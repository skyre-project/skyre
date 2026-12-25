// name: LoginMenu::OnLinkToSteamFailed  // src: GUESS (confidence: medium) (shows the login screen with the text FAILED_TO_LINK_TO_STEAM, or logs a player with an account in)
// Ends the try to log in through Steam. A player who has a name is logged in with it; otherwise the menu, if it is waiting for the
// answer, shows the login screen with an error text.
#include "bethesda_member_request.h"
#include "game_movie_value.h"
#include "global_names.h"  // global names

namespace {
struct LoginMenu {
    char unk00[0x68];                   // 00
    gfx::PlayerValue root;              // 68
    char unk80[0x7A];                   // 80
    bool isLinkingToSteam;              // fa
};
static_assert(offsetof(LoginMenu, root) == 0x68 && offsetof(LoginMenu, isLinkingToSteam) == 0xFA, "layout");

struct Account {
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void GetNames(const char** name, void* otherName);  // slot 18
};
constexpr unsigned kLoginRequest = 0x68;
}

extern "C" LoginMenu* DAT_1432049b8;  // the menu that waits for the answer
extern "C" bethesda::Requester* DAT_1432049c0;
extern "C" long long BSPlatform_BSBethesdaPlatform_Account_RetrieveExternalAccount(BethesdaPlatform* platform, bethesda::Callback* callback);  // 141253a80
extern "C" long long BNETRequester_StartRequest_f3ee0(bethesda::Requester* self, unsigned requestId, const bethesda::PlatformRequest* request, const char* name);  // 1405f3ee0
extern "C" gfx::PlayerValue* GFxValue_ctor_75550(gfx::PlayerValue* self);  // 140575550: GFxValue::GFxValue
extern "C" void GFxValue_Release(gfx::PlayerValue* self);  // 140575960: GFxValue::~GFxValue
extern "C" gfx::PlayerValue* GFxValue_assign(gfx::PlayerValue* self, const gfx::PlayerValue* other);  // 1405759c0: GFxValue::operator=
extern "C" void EHVectorConstructorIterator(void* items, size_t itemSize, size_t count, gfx::PlayerValue* (*construct)(gfx::PlayerValue*), void (*destroy)(gfx::PlayerValue*));  // 1415a7fc4
extern "C" void CRT_EHVectorDestructorIterator(void* items, size_t itemSize, size_t count, void (*destroy)(gfx::PlayerValue*));  // 1415a7e5c

namespace {
struct LoginScreenArguments {
    gfx::PlayerValue values[2];  // 00
    __forceinline LoginScreenArguments() { EHVectorConstructorIterator(values, sizeof(values[0]), 2, GFxValue_ctor_75550, GFxValue_Release); }
    __forceinline ~LoginScreenArguments() { CRT_EHVectorDestructorIterator(values, sizeof(values[0]), 2, GFxValue_Release); }
};
}

extern "C" void sub_140573e80(void*) {
    if (!g_pMenu)
        return;
    const char* playerName;
    char otherName[8];
    Account* account = (Account*)BSWin32SystemUtility_func();
    account->GetNames(&playerName, otherName);
    if (playerName && *playerName) {
        bethesda::PlatformRequest login;
        login.function = BSPlatform_BSBethesdaPlatform_Account_RetrieveExternalAccount;
        login.adjustment = 0;
        BNETRequester_StartRequest_f3ee0(g_pRequester, kLoginRequest, &login, nullptr);
    } else if (g_pMenu->isLinkingToSteam) {
        LoginScreenArguments arguments;
        GFxValue_assign(&arguments.values[1], &static_cast<const gfx::PlayerValue&>(movie::Value("FAILED_TO_LINK_TO_STEAM")));
        movie::Invoke(g_pMenu->root, "ShowLoginScreen", arguments.values, 2);
    }
    g_pMenu = nullptr;
}
