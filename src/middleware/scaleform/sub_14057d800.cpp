// name: LoginMenu_OnCreateQuickAccountResult  // src: GUESS (confidence: medium) (the login menu hands it to the Bethesda.net request that creates a quick account, sub_1412538c0, after it shows "$Creating quick account...")
// sub_14057d800: The answer to the creation of a quick account: with success (0) the login goes on when the system says it may;
// with 0x59 the legal documents are fetched as well; with 0x61 the login screen comes back; any other code shows the new account
// page again with the name the player gave and the text of the error. Nothing happens if the login movie is gone.
#include "game_movie_value.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {

struct SystemUtility {  // BSWin32SystemUtility as this function uses it; src: SHAPE
    char unk000[0x100];                 // 000
    void (*onFinished)();               // 100  called when the system is done; src: GUESS (medium)
};
static_assert(offsetof(SystemUtility, onFinished) == 0x100, "BSWin32SystemUtility layout");

struct String {  // BSString; src: SHAPE
    const char* data;                   // 00
    unsigned short size;                // 08
    unsigned short capacity;            // 0A
};

constexpr unsigned kSuccess = 0;
constexpr unsigned kLegalDocumentsNeeded = 0x59;  // src: GUESS (medium) (the code makes it fetch the legal documents)
constexpr unsigned kBackToLogin = 0x61;  // src: GUESS (medium)

struct alignas(16) NewAccountPageArguments {  // GFxValue[2] built with the vector constructor; retail keeps it on a 16-byte boundary
    gfx::PlayerValue values[2];
    __forceinline NewAccountPageArguments();
    __forceinline ~NewAccountPageArguments();
};

}  // namespace

extern "C" gfx::PlayerValue DAT_143204d20;  // the root of the login movie
extern "C" bool DAT_143204d08;  // the legal documents are being fetched; src: GUESS (low)
extern "C" bool DAT_143204d0b;
extern "C" String DAT_143204d60;  // the name the player gave for the quick account
extern "C" const char* DAT_1420b4250;  // the argument of ShowLoginScreen (a setting)
extern "C" const char DAT_141b58020[];  // ""

extern "C" SystemUtility* BSWin32SystemUtility_func();  // 141598ef0: BSWin32SystemUtility::GetSingleton
extern "C" void BSSystemUtility_CallVirtualSlot17(SystemUtility* utility);  // 141599430: starts what calls onFinished at its end
extern "C" void BNetAccountMenu_BeginLogin();  // 14057d680: goes on with the login
extern "C" void LoginMenu_StartLegalDocuments();  // 14057cf30: LoginMenu::StartLegalDocuments
extern "C" unsigned GetShownMenuErrorCode(unsigned code);  // 140992350: the code shown for a result
extern "C" const char* BSPlatform_BSBethesdaPlatform_GetBNetResultString(unsigned code);  // 1412580f0: the name of a result code
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* objectInterface, gfx::PlayerValue* value, void* object);  // 140cf6830: ObjectInterface::ObjectAddRef
extern "C" gfx::PlayerValue* GFxValue_ctor_75550(gfx::PlayerValue* self);  // 140575550: GFxValue::GFxValue
extern "C" void GFxValue_Release(gfx::PlayerValue* self);  // 140575960: GFxValue::~GFxValue
extern "C" gfx::PlayerValue* GFxValue_assign(gfx::PlayerValue* self, const gfx::PlayerValue* other);  // 1405759c0: GFxValue::operator=
extern "C" void EHVectorConstructorIterator(void* items, size_t itemSize, size_t count, gfx::PlayerValue* (*construct)(gfx::PlayerValue*), void (*destroy)(gfx::PlayerValue*));  // 1415a7fc4
extern "C" void CRT_EHVectorDestructorIterator(void* items, size_t itemSize, size_t count, void (*destroy)(gfx::PlayerValue*));  // 1415a7e5c

NewAccountPageArguments::NewAccountPageArguments() { EHVectorConstructorIterator(values, sizeof(values[0]), 2, GFxValue_ctor_75550, GFxValue_Release); }
NewAccountPageArguments::~NewAccountPageArguments() { CRT_EHVectorDestructorIterator(values, sizeof(values[0]), 2, GFxValue_Release); }

namespace {

// GFxValue::operator=, inlined here
__forceinline void Assign(gfx::PlayerValue& value, const gfx::PlayerValue& other) {
    if (value.IsManaged()) {
        GFxValue_ObjectInterface_ObjectRelease(value.objectInterface, &value, value.object);
        value.objectInterface = nullptr;
    }
    value.type = other.type;
    value.object = other.object;
    if (value.IsManaged()) {
        value.objectInterface = other.objectInterface;
        GFxValue_ObjectInterface_ObjectAddRef(value.objectInterface, &value, value.object);
    }
}

__forceinline void ContinueWhenSystemIsDone() {
    BSWin32SystemUtility_func()->onFinished = BNetAccountMenu_BeginLogin;
    BSSystemUtility_CallVirtualSlot17(BSWin32SystemUtility_func());
}

}  // namespace

extern "C" void sub_14057d800(unsigned result /* src: GUESS (high) */) {
    if (g_LoginMenu_ResetGlobals_pGFxValue.Kind() < gfx::PlayerValue::kBoolean)
        return;  // undefined or null: no movie
    if (result == kSuccess) {
        ContinueWhenSystemIsDone();
    } else if (result == kBackToLogin) {
        g_BNetAccountMenu_OnLoginAnswer_flag_2 = false;
        movie::Invoke(g_LoginMenu_ResetGlobals_pGFxValue, "HideSpinner");
        const movie::Value screen(g_ContentMenu_ShowLoginPage_ptr);
        movie::Invoke(g_LoginMenu_ResetGlobals_pGFxValue, "ShowLoginScreen", &screen, 1);
    } else if (result == kLegalDocumentsNeeded) {
        g_BNetAccountMenu_ShowEULA_flag = true;
        ContinueWhenSystemIsDone();
        LoginMenu_StartLegalDocuments();
    } else {
        movie::Invoke(g_LoginMenu_ResetGlobals_pGFxValue, "HideSpinner");
        const unsigned shownCode = GetShownMenuErrorCode(result);
        NewAccountPageArguments arguments;
        {
            const movie::Value name(g_LoginMenu_ResetGlobals_pBSStr_2.data ? g_LoginMenu_ResetGlobals_pBSStr_2.data : str_Empty_19);
            Assign(arguments.values[0], name);
        }
        GFxValue_assign(&arguments.values[1], &static_cast<const gfx::PlayerValue&>(movie::Value(BSPlatform_BSBethesdaPlatform_GetBNetResultString(shownCode))));
        movie::Invoke(g_LoginMenu_ResetGlobals_pGFxValue, "ShowNewAccountPage", arguments.values, 2);
    }
}
