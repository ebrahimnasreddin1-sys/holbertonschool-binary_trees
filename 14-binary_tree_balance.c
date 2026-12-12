#include <stddef.h>
#include "binary_trees.h"

/**
 * binary_tree_balance - measures the balance factor
 * @tree: root node
 * Return: balance factor
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return ((int)binary_tree_height(tree->left)
		- (int)binary_tree_height(tree->right));
}
