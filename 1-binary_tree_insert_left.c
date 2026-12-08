#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_insert_left - inserts a left child
 * @parent: parent node
 * @value: new node value
 * Return: new node or NULL
 */
binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
{
	binary_tree_t *node;

	if (parent == NULL)
		return (NULL);

	node = binary_tree_node(parent, value);
	if (node == NULL)
		return (NULL);

	node->left = parent->left;

	if (parent->left != NULL)
		parent->left->parent = node;

	parent->left = node;

	return (node);
}
