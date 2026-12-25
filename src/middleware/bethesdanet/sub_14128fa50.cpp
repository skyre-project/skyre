// name: BSPlatform::GetAccountText  // src: GUESS (confidence: low) (finds the object of an account and returns a text of it)
// Returns a text of the account, or an empty one if the account is not known.
#include "bs_game_types.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names

extern "C" msvc::SharedPointer* bnet_UserRegistry_Find(msvc::SharedPointer* result, unsigned long long account);  // 1413050d0: finds the object
extern "C" const char* bnet_User_GetText_Locked_051c0(void* self);  // 1413051c0

extern "C" const char* sub_14128fa50(unsigned long long account) {
    msvc::SharedPointer found;
    bnet_UserRegistry_Find(&found, account);
    const char* text = found.object ? bnet_User_GetText_Locked_051c0(found.object) : str_Empty_19;
    if (found.count)
        found.count->Release();
    return text;
}
