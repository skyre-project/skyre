// ContentMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ContentMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ContentMenu.cpp.
#include "game_movie_value.h"
#include "bs_string_raw.h"
#include "types/ContentMenu.h"
#include "global_names.h"  // global names
extern "C" void* BSString_Append_497e0(void* string, const char* text);  // 1401497e0
extern "C" void sub_1405f3ce0(void* requester);
extern "C" void BNetLogin_LogOut();  // 14060f790
extern "C" unsigned int GetShownMenuErrorCode(unsigned int error);  // 140992350
extern "C" bool IsLoginError(int error);  // 140992430
extern "C" const char* BSPlatform_BSBethesdaPlatform_GetBNetResultString(unsigned int error);  // 1412580f0
extern "C" void* DAT_1432049c0;
// the requester of Bethesda.net
namespace {
// src: GUESS (confidence: medium) (the only pair of codes that gets a text of its own)
constexpr unsigned int kError_NoAccountLink = 0x61;
constexpr int kDetail_Steam = 0x68;

struct ErrorName : BSStringRaw {
    // retail hands a missing name on as it is
    __forceinline explicit ErrorName(const char* text) {
        data = nullptr;
        length = 0;
        capacity = 0;
        BSString_Set_0d710(this, text, 0);
    }
    __forceinline ~ErrorName() { Free(); }
};
}

// sub_140573950  name: ContentMenu::OnLoginFailed  // src: GUESS (confidence: high) (slot 0 of ContentMenu; tells the movie "ShowLoginScreen_AfterFailure" with the name of the error)
// sub_140573950: the login to Bethesda.net has failed: the Creations menu goes back to its login screen and shows the error.
void ContentMenu::OnLoginFailed(unsigned int error /* src: GUESS (high) */, int detail /* src: GUESS (medium) */) {
    SKD_FN(140573950);
    ErrorName errorName(BSPlatform_BSBethesdaPlatform_GetBNetResultString(error));  // src: GUESS (high)
    if (error == kError_NoAccountLink && detail == kDetail_Steam) {
        BSString_Append_497e0(&errorName, "_STEAM");
    } else {
        error = GetShownMenuErrorCode(error);
        BSString_Set_0d710(&errorName, BSPlatform_BSBethesdaPlatform_GetBNetResultString(error), 0);
    }

    const auto& loginHandler = *(const gfx::PlayerValue*)&this->eventHandler;  // src: GUESS (medium)
    const auto& loginScreen = *(const gfx::PlayerValue*)&this->loginScreen;  // src: GUESS (medium)
    movie::Invoke(loginHandler, "BackToLogin");
    movie::Value shownError(BSStringRaw::OrEmpty(errorName.data));  // src: GUESS (high)
    movie::Invoke(loginScreen, "ShowLoginScreen_AfterFailure", &shownError, 1);
    this->unkFD = 0;
    sub_1405f3ce0(g_pRequester);
    if (!IsLoginError(error))
        BNetLogin_LogOut();
}
