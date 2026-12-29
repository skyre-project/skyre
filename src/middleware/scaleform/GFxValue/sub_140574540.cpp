// name: LoginMenu::OnLoginAnswer  // src: GUESS (confidence: low) (reads the error of an answer and goes on to the main screen, the documents or the e-mail screen)
// Goes on after the answer to a login: the player is in, has to accept documents first, or has to enter an e-mail address.
#include <stddef.h>
#include "shared_result.h"
#include "global_names.h"

namespace {
enum Error : int {
    kNoError = 0,
    kDocumentsToAccept = 0x59,
    kEmailNeeded = 0x5D,
};
struct Answer {
    char unk00[0x18];                   // 00
    Error error;                        // 18
};
struct LoginMenu {
    char unk00[0xF8];                   // 00
    bool isLoggedIn;                    // f8
    char unkf9[2];                      // f9
    bool isEmailScreen;                 // fb
    bool unkfc;                         // fc
};
static_assert(offsetof(LoginMenu, isLoggedIn) == 0xF8 && offsetof(LoginMenu, unkfc) == 0xFC, "layout");
}

extern "C" const char* DAT_1420bb348;
extern "C" void ContentMenu_OnLoginSuccess(LoginMenu* self);  // 1405738d0: goes on after the login
extern "C" void ContentMenu_ShowEULA(LoginMenu* self, bool isRequested);  // 140572190: shows the documents
extern "C" void ContentMenu_SetDefaultEmail(LoginMenu* self, const char* email);  // 140573d40: shows the screen for the e-mail address

extern "C" void sub_140574540(LoginMenu* self, SharedResult<Answer>* answer, bool* isError) {
    switch ((*answer)->error) {
    case kNoError:
        self->isLoggedIn = true;
        ContentMenu_OnLoginSuccess(self);
        break;
    case kDocumentsToAccept:
        self->isEmailScreen = false;
        self->unkfc = false;
        ContentMenu_ShowEULA(self, false);
        *isError = false;
        break;
    case kEmailNeeded:
        self->isEmailScreen = true;
        self->isLoggedIn = false;
        ContentMenu_SetDefaultEmail(self, sDeveloperEmail_Bethesda_net);
        *isError = false;
        break;
    }
    answer->~SharedResult();
}
