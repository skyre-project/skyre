// name: hkpCompressedMeshShapeBuilder::MappingTree::getKeys  // src: HAVOK_SDK (the same arguments and work; high confidence)
// Writes the shape key of each source triangle into a list. A node with two children has them searched as well.
#include "havok_mesh_builder.h"

extern "C" void sub_1410e9810(const havok::MappingTree* self, clib::hkArrayOf<unsigned int>* keys, int keysBase) {
    for (const havok::MappingTree* node = self;; node = node->right) {
        for (int i = 0; i < node->triangles.size; ++i) {
            const havok::TriangleMapping& mapping = node->triangles.items[i];
            keys->items[keysBase + mapping.originalIndex] = mapping.key;
        }
        if (!node->left || !node->right) return;
        sub_1410e9810(node->left, keys, keysBase);
    }
}
