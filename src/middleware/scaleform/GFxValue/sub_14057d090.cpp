// name: LoginMenu::OnLegalDocumentAccepted  // src: GUESS (confidence: medium) (the answer to the acceptance of a document; goes on when all documents are accepted)
// Ticks off a document that the player has accepted. After the last one the menu logs the player in, or closes itself if the player
// has no name yet.
#include "bethesda_requests.h"
#include "bs_game_types.h"
#include "types/InterfaceStrings.h"
#include "types/UIMessageQueue.h"
#include "global_names.h"  // global names

namespace {
struct LegalDocument {
    int id;                             // 00
    char unk04[0x3C];                   // 04
};
static_assert(sizeof(LegalDocument) == 0x40, "layout");

struct Account {
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void GetNames(const char** name, void* otherName);  // slot 18
};
constexpr int kHide = 3;  // UI_MESSAGE_TYPE
}

extern "C" bool DAT_143204d0c;  // has the player typed a name and a password?
extern "C" const char* DAT_143204d60;  // the name
extern "C" const char* DAT_143204d70;  // the password
extern "C" BSTArray<LegalDocument> DAT_143204da0;  // the documents
extern "C" BSTArray<bool> DAT_143204db8;  // which of them the player has accepted
extern "C" void (*DAT_143204dd0)(int result);  // who is told that the menu closes
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" char DAT_1418eef38[];  // vtable of the callback
extern "C" void BNetAccountMenu_OnLoginAnswer(int event, void* data);  // 14057c510
extern "C" bool IsLoginError(unsigned error);  // 140992430: is it an error of the login?
extern "C" void BNetAccountMenu_OnLoginFailedByType(unsigned error);  // 14057c1b0: shows the login screen again
extern "C" void BNetAccountMenu_OnLoginError(unsigned error);  // 14057bcb0: shows that the request has failed
extern "C" void BNetAccountMenu_LogIn(const char* name, const char* password);  // 14057c360: logs in
extern "C" void BNetLogin_Start(bethesda::Callback* callback, void* context);  // 14060f560: asks the platform for a login

extern "C" void sub_14057d090(unsigned error, long long /*operation*/, int documentId) {
    if (error) {
        if (IsLoginError(error))
            BNetAccountMenu_OnLoginFailedByType(error);
        else
            BNetAccountMenu_OnLoginError(error);
        return;
    }
    for (unsigned i = 0; i < g_StaticInit_ScopedSetup_BSTArrayHeapAllocator.size; ++i) {
        if (g_StaticInit_ScopedSetup_BSTArrayHeapAllocator.data[i].id == documentId) {
            g_LoginMenu_StartLegalDocuments_BSTArrayHeapAllocator.data[i] = true;
            break;
        }
    }
    for (unsigned i = 0; i < g_LoginMenu_StartLegalDocuments_BSTArrayHeapAllocator.size; ++i) {
        if (!g_LoginMenu_StartLegalDocuments_BSTArrayHeapAllocator.data[i])
            return;
    }
    const char* playerName;
    char otherName[8];
    Account* account = (Account*)BSWin32SystemUtility_func();
    account->GetNames(&playerName, otherName);
    if (!playerName || !*playerName) {
        if (g_MenuManager_OpenMenuWithCallback_ptr)
            g_MenuManager_OpenMenuWithCallback_ptr(0);
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->loginMenu, kHide, nullptr);
    } else if (g_BNetAccountMenu_OnLoginAnswer_flag_3) {
        BNetAccountMenu_LogIn(TextOf(g_LoginMenu_ResetGlobals_pBSStr_2), TextOf(g_LoginMenu_ResetGlobals_pBSStr_3));
    } else {
        bethesda::Callback callback(std_Func_impl_no_alloc_void_cdecl_void_ptr64_BSPlatform_BNetResult_void_void_ptr64_BSPlatform_BNetResult_vftab, BNetAccountMenu_OnLoginAnswer);
        BNetLogin_Start(&callback, nullptr);
    }
}
