// name: std::map::find  // src: GUESS (confidence: high) (lower_bound, then the head node if the key found is greater)
// Finds an entry of the global map DAT_14369ae40 by its name; the map's end if there is none.
#include "msvc_tree.h"
#include "global_names.h"  // global names

extern "C" msvc::Tree DAT_14369ae40;
extern "C" msvc::TreeNode** std_Tree_lower_bound(void* map, msvc::TreeNode** result, const msvc::String* key);  // 140124460: lower_bound

extern "C" msvc::TreeNode** sub_140123fa0(void* map, msvc::TreeNode** result, const msvc::String* key) {
    msvc::TreeNode* node;
    std_Tree_lower_bound(map, &node, key);
    msvc::TreeNode* end = g_pMapNode.head;
    *result = node != end && !msvc::IsLess(*key, node->key) ? node : end;
    return result;
}
