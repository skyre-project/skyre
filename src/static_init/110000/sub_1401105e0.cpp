// name: std::map::find  // src: GUESS (confidence: high) (lower_bound, then the head node if the key found is greater)
// Finds an entry of the global map DAT_14369ad10 by its name; the map's end if there is none.
#include "msvc_tree.h"
#include "global_names.h"  // global names

extern "C" msvc::Tree DAT_14369ad10;
extern "C" msvc::TreeNode** std_map_lower_bound(void* map, msvc::TreeNode** result, const msvc::String* key);  // 140110ae0: lower_bound

extern "C" msvc::TreeNode** sub_1401105e0(void* map, msvc::TreeNode** result, const msvc::String* key) {
    msvc::TreeNode* node;
    std_map_lower_bound(map, &node, key);
    msvc::TreeNode* end = g_pNode_2.head;
    *result = node != end && !msvc::IsLess(*key, node->key) ? node : end;
    return result;
}
