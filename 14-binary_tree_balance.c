#include <stddef.h>
#include "binary_trees.h"

/**
 * get_height - measures the height of a tree
 * @tree: root node
 * Return: height
 */
static int get_height(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (-1);

	left = get_height(tree->left);
	right = get_height(tree->right);

	if (left > right)
		return (left + 1);

	return (right + 1);
}

/**
 * binary_tree_balance - measures the balance factor
 * @tree: root node
 * Return: balance factor
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (get_height(tree->left) - get_height(tree->right));
}
