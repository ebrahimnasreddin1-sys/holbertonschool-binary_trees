#include <stddef.h>
#include "binary_trees.h"

/**
 * tree_height - measures the height of a tree
 * @tree: root node
 * Return: height
 */
static int tree_height(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (-1);

	left = tree_height(tree->left);
	right = tree_height(tree->right);

	return ((left > right ? left : right) + 1);
}

/**
 * check_perfect - checks if a tree is perfect
 * @tree: root node
 * @height: expected leaf height
 * @level: current level
 * Return: 1 if perfect, otherwise 0
 */
static int check_perfect(const binary_tree_t *tree, int height, int level)
{
	if (tree == NULL)
		return (1);

	if (tree->left == NULL && tree->right == NULL)
		return (height == level);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (check_perfect(tree->left, height, level + 1)
		&& check_perfect(tree->right, height, level + 1));
}

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: root node
 * Return: 1 if perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (check_perfect(tree, tree_height(tree), 0));
}
