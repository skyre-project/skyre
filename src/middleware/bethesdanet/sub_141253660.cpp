// name: BSPlatform::BSBethesdaPlatform::IsLoginErrorRecoverable  // src: GUESS (confidence: low) (compares the error of the account with four codes)
// Whether the last error of the account is one of four that the game treats in its own way.
#include "bs_bethesda_platform.h"

struct AccountState {
    long long error;  // 00
};
extern "C" const AccountState* GetGlobal_a3860();  // 1412a3860
extern "C" int sub_14128fd20(long long error);  // the number of an error in the library's list

extern "C" bool sub_141253660(const BethesdaPlatform* self) {
    if (!self->isEnabled)
        return false;
    switch (sub_14128fd20(GetGlobal_a3860()->error)) {
    case 30:
    case 176:
    case 218:
    case 227:
        return true;
    default:
        return false;
    }
}
