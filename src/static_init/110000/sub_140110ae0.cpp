// name: std::map::lower_bound  // src: GUESS (confidence: high) (binary search down a red-black tree keyed by std::string)
// Finds the first entry of the global map DAT_14369ad10 whose key is not less than `key`; returns it through `result`.
#include "msvc_tree.h"
#include "global_names.h"  // global names

extern "C" msvc::Tree DAT_14369ad10;

extern "C" msvc::TreeNode** sub_140110ae0(void* /*map*/, msvc::TreeNode** result, const msvc::String* key) {
    *result = msvc::LowerBound(g_pNode_2, *key);
    return result;
}
