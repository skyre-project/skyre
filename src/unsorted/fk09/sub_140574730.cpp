// name: CreationClubMenu::OnAccountCreateResult  // src: GUESS (confidence: low) (switches on a result code, drives GFx Invoke calls on the movie at a1+0x68, and sets a1 flags; class)
// The menu's reaction to the answer of the Bethesda.net service. Most errors lead to the page for a new account; two codes have a
// page of their own.
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names
struct GFxValue;

namespace {

// GFxValue
struct Value {
    void* objectInterface;              // 00  null, or who counts the references
    unsigned type;                      // 08
    const void* value;                  // 10

    static constexpr unsigned kString = 4;
    static constexpr unsigned kManaged = 0x40;
    static constexpr unsigned kTypeMask = 0x8F;
    static constexpr unsigned kDisplayObject = 8;

    bool IsManaged() const { return type & kManaged; }
    bool IsDisplayObject() const { return (type & kTypeMask) == kDisplayObject; }
};

struct Result {
    const void* vtbl;                   // 00
    const char* message;                // 08
    long long unk10;
    unsigned code;  // 18
};

struct SharedResult {
    Result* object;
    msvc::RefCount* count;
    __forceinline ~SharedResult() {
        if (count)
            count->Release();
    }
};

enum ResultCode : unsigned {
    kSuccess = 0,
    kUnk59 = 0x59,
    kMustLogIn = 0x61,
};

struct Menu {
    char unk0[0x68];
    Value root;  // 68  the movie's root
    char unk80[0x79];
    bool unkF9;  // F9
    char unkFA;
    bool unkFB;  // FB
};

struct SystemUtility {
    char unk0[0x100];
    void (*onFinished)(Menu* menu);  // 100
};

}  // namespace

extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void* objectInterface, void* object, long long result, const char* name, void* arguments, unsigned int numArguments, char isDisplayObject);  // 140cf6160: GFxValue::ObjectInterface::Invoke
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* objectInterface, void* value, void* object);  // 140cf6830: GFxValue::ObjectInterface::ObjectAddRef
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* objectInterface, void* value, void* object);  // 140cf6890: GFxValue::ObjectInterface::ObjectRelease
extern "C" long long* GFxValue_assign(void* left, void* right);  // 1405759c0: GFxValue::operator=
extern "C" void* GFxValue_ctor_75550(void* self);  // 140575550: GFxValue::GFxValue
extern "C" unsigned int GFxValue_Release(GFxValue* self);  // 140575960: GFxValue::~GFxValue
extern "C" void EHVectorConstructorIterator(void* items, size_t size, size_t count, void* (*construct)(Value*), unsigned (*destroy)(Value*));  // 1415a7fc4
extern "C" void CRT_EHVectorDestructorIterator(void* items, size_t size, size_t count, unsigned (*destroy)(Value*));  // 1415a7e5c
extern "C" SystemUtility* BSWin32SystemUtility_func();  // 141598ef0
extern "C" void BSSystemUtility_CallVirtualSlot17(void* utility);  // 141599430: starts what calls onFinished at its end
extern "C" void LoginMenu_OnLinkToSteamFailed(Menu* menu);  // 140573e80
extern "C" void ModManagerMenu_ShowEULA(void* menu);  // 140572460
extern "C" void* BSPlatform_BSBethesdaPlatform_GetBNetResultString(int code);  // 1412580f0: the name of a result code

extern "C" const char DAT_141b58020[];  // ""
extern "C" Menu* DAT_1432049b8;  // the menu that waits for onFinished
extern "C" const char* DAT_1420b4250;  // a setting

static __forceinline void Invoke(const Menu* menu, const char* name, const Value* arguments = nullptr, unsigned numArguments = 0) {
    GFxValue_ObjectInterface_Invoke(menu->root.objectInterface, (void*)menu->root.value, (long long)(nullptr), name, (void*)arguments, numArguments, menu->root.IsDisplayObject());
}

static __forceinline void Release(Value* value) {
    if (value->IsManaged())
        GFxValue_ObjectInterface_ObjectRelease(value->objectInterface, value, (void*)value->value);
}

// The value that is replaced was just constructed. Retail checks both for an object that needs counting.
static __forceinline void SetString(Value* target, const char* text) {
    Value string = {nullptr, Value::kString, text};
    if (target->IsManaged()) {
        Release(target);
        target->objectInterface = nullptr;
    }
    target->type = string.type;
    target->value = string.value;
}

static __forceinline void FinishThroughSystem(Menu* menu) {
    g_pMenu = menu;
    BSWin32SystemUtility_func()->onFinished = LoginMenu_OnLinkToSteamFailed;
    BSSystemUtility_CallVirtualSlot17(BSWin32SystemUtility_func());
}

static __forceinline void ShowLoginScreen(const Menu* menu) {
    Value argument = {nullptr, Value::kString, g_ContentMenu_ShowLoginPage_ptr};
    Invoke(menu, "ShowLoginScreen", &argument, 1);
    Release(&argument);
}

static __forceinline void ShowNewAccountPage(const Menu* menu, const Result* result) {
    Value arguments[2];
    EHVectorConstructorIterator(arguments, sizeof(Value), 2, (void* (*)(Value*))GFxValue_ctor_75550, (unsigned int (*)(Value*))GFxValue_Release);
    SetString(&arguments[0], result->message ? result->message : str_Empty_19);
    Value codeName = {nullptr, Value::kString, BSPlatform_BSBethesdaPlatform_GetBNetResultString(result->code)};
    GFxValue_assign(&arguments[1], &codeName);
    Release(&codeName);
    Invoke(menu, "ShowNewAccountPage", arguments, 2);
    CRT_EHVectorDestructorIterator(arguments, sizeof(Value), 2, (unsigned int (*)(Value*))GFxValue_Release);
}

extern "C" void sub_140574730(Menu* self, SharedResult result, bool* unk) {
    switch (result.object->code) {
    case kSuccess:
        FinishThroughSystem(self);
        break;
    case kMustLogIn:
        self->unkFB = false;
        *unk = false;
        Invoke(self, "HideSpinner");
        ShowLoginScreen(self);
        break;
    case kUnk59:
        self->unkF9 = true;
        *unk = false;
        FinishThroughSystem(self);
        ModManagerMenu_ShowEULA(self);
        break;
    default:
        Invoke(self, "HideSpinner");
        ShowNewAccountPage(self, result.object);
        break;
    }
}
