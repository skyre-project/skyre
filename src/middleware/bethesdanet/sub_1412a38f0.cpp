#include "global_names.h"
// name: BSPlatform::BSBNetAccountManager::DestroyUser  // src: GUESS (confidence: medium) (pass global DAT_1433516e0 to bnet::Account::DestroyUser, clear the global, return the call result)
// sub_1412a38f0: pass global DAT_1433516e0 to sub_141291070, clear the global, return the call result.
extern "C" long long sub_141291070(void* p);
extern "C" void* DAT_1433516e0;

extern "C" long long sub_1412a38f0() {
    long long result = sub_141291070(g_BSPlatform_BNetUser);
    g_BSPlatform_BNetUser = 0;
    return result;
}
