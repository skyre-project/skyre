// name: BSPlatform::BSBethesdaPlatform::GetUserText  // src: GUESS (confidence: low) (copies a text of the signed-in user, or says why it cannot)
// Gives a text of the signed-in user, empty if there is none.
#include <string.h>
#include "bs_string_clear.h"

struct Session;
struct BethesdaPlatform {  // BSPlatform::BSBethesdaPlatform
    char unk00[9];                      // 00
    bool isEnabled;                     // 09
    char unk0a[0x2E];                   // 0a
    Session* session;                   // 38
};
static_assert(offsetof(BethesdaPlatform, session) == 0x38, "BSBethesdaPlatform layout");
enum class PlatformResult : int { kOk = 0,
                                  kNoSession = 3,
                                  kDisabled = 4,
                                  kNotSignedIn = 5 };
extern "C" bool sub_1412a3830(Session* session);  // signed in
extern "C" const char* BSPlatform_GetAccountText_On(Session* session);  // 1412a3920

extern "C" PlatformResult sub_141253270(BethesdaPlatform* self, BSString* result) {
    SetEmptyText(result);
    if (!self->isEnabled)
        return PlatformResult::kDisabled;
    if (!self->session)
        return PlatformResult::kNoSession;
    if (!sub_1412a3830(self->session))
        return PlatformResult::kNotSignedIn;
    const char* text = BSPlatform_GetAccountText_On(self->session);
    if (text && strlen(text) != 0)
        BSString_Set_0d710(result, text, 0);
    return PlatformResult::kOk;
}
