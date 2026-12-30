// LoginMenu__loginMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoginMenu__loginMenu.h
#include "types/Struct_1401bb0c0.h"
#include <stdint.h>
#include <stddef.h>
#include "types/IMenu.h"
#include "types/LoginMenu__loginMenu.h"
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct ControlMap;

// Opaque_14057b4a0_params__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14057b4a0_params__p;
namespace {
struct BSStr {
    void* data;
    uint64_t meta;
};
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
struct IUIMessageData;
struct UIMessageQueue;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void UIMessageQueue_AddMessage(UIMessageQueue* self, void* src, int type, IUIMessageData* data);  // 1401b47f0
extern "C" void BNetAccountMenu_OnLoginError(unsigned error);  // 14057bcb0
extern "C" void BNetAccountMenu_LogIn(void* user, void* pass);  // 14057c360
extern "C" void BNetAccountMenu_ShowSpinner(long long text);  // 14057ce90
extern "C" unsigned char LoginMenu_StartLegalDocuments();  // 14057cf30
extern "C" void LoginMenu_OnLegalDocumentAccepted(unsigned int error, void* a2, int documentId);  // 14057d090
extern "C" void LoginMenu_OnCreateQuickAccountResult(void* result);  // 14057d800
extern "C" void BNetAccountMenu_InitState(void* a1, void* a2);  // 14057dc60
extern "C" long long BNetAccountMenu_OnKeyboardText(void* a1, char* src);  // 14057e680
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" uint8_t ControlMap_SetTextEntryMode(ControlMap* obj, bool inc);  // 140cefd60
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" unsigned long long BSInputDeviceManager_QVkeyboard(char* a);  // 140cf98b0
extern "C" long long BSPlatform_BSBethesdaPlatform_Account_QuickCreate(char* a1, char* accountName, char* a3);  // 1412538c0
extern "C" long long BSPlatform_BSBethesdaPlatform_AcceptLegalDocument(char* self, unsigned int document, char* onResult);  // 141253e00
extern "C" char* BSPlatform_BSBNetAccountInfo_ctor(char* self);  // 14125be30
extern "C" void QuickAccountReq_AddLegalDocument(void* self, unsigned int a2);  // 14125bef0
extern "C" char vtbl_1418efa58[];
extern "C" char vtbl_1418efac8[];
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" ControlMap* DAT_1431a5690;
extern "C" char* DAT_1431e0138;
extern "C" char* DAT_143204b30;
extern "C" BSStr DAT_143204d60;
extern "C" char* DAT_143204da0;
extern "C" unsigned int DAT_143204db0;
extern "C" void (*DAT_143204dd0)(unsigned int);
namespace {
struct structGFxValue {
    void* pObjectInterface;
    uint32_t Type;
    uint32_t pad0C;
    uint64_t Value;
    uint64_t DataAux;
};

struct GFxParams {
    structGFxValue* pRetVal;
    void* pMovie;
    void* pThis;
    void* pArgsWithThisRef;
    structGFxValue* pArgs;
    uint32_t ArgCount;
    uint32_t pad2C;
    int32_t FunctionId;
    uint32_t pad34;
};

struct Case1Data {
    uint64_t f0;
    void* fn;
    uint64_t f10;
    uint64_t f18;
    uint32_t f20;
    uint8_t f24;
    uint8_t f25;
};

struct FuncObj {
    void* vtbl;
    void* fn;
    uint64_t pad[5];
    void* self;
};

struct QuickAccountObj {
    BSStr str0;
    BSStr str1;
    uint8_t flag;
    uint8_t pad21[7];
    void* arr_data;
    void* arr_alloc;
    uint32_t arr_cap;
    uint32_t arr_size;

    __forceinline QuickAccountObj() {
        BSPlatform_BSBNetAccountInfo_ctor((char*)this);
    }

    __forceinline ~QuickAccountObj() {
        if (arr_data) {
            BSTArrayHeapAllocator_Deallocate(&arr_data);
            arr_cap = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
        FreeBlockAndNull(&str1.data);
        FreeBlockAndNull(&str0.data);
    }
};
}
extern "C" void crt_global_delete(void* block, unsigned int size) throw(...);  // 141177a80
extern "C" void GRefCountImplCore_dtor_f3100(void** a) throw(...);  // 140cf3100
extern "C" void LoginMenu_ResetState() throw(...);  // 14057c860
extern "C" char DAT_1418ef3c0[];
extern "C" char DAT_1418ef410[];
extern "C" char DAT_1418ef260[];
extern "C" char DAT_1418ef430[];
extern "C" char DAT_1418ef440[];
extern "C" void* DAT_143204d18;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" LoginMenu__loginMenu* LoginMenu_loginMenu_dtor_7b830(void** self, char flags);  // 14057b830

// sub_14057b4a0  name: LoginMenu::loginMenu::Call  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of GFxFunctionHandler; 3 of 3 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14057b4a0: Scaleform function handler dispatch for BNet quick-account and login operations
void LoginMenu__loginMenu::HandleGFxFunction(Opaque_14057b4a0_params__p* params__p) {
    SKD_FN(14057b4a0);
    LoginMenu__loginMenu* unused /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: unused -> LoginMenu__loginMenu)
    GFxParams* params /* src: GUESS (high) */ = (GFxParams*)params__p;
    switch (params->FunctionId) {
    case 0: {
        char* args = (char*)params->pArgs;
        BNetAccountMenu_InitState(args, args + 0x18);
        break;
    }
    case 1: {
        ControlMap_SetTextEntryMode(ControlMap_pInstance, true);
        Case1Data d;
        d.f0 = 0;
        d.f18 = 0;
        d.f10 = 0;
        *(uint16_t*)&d.f24 = 0;
        uint32_t count = params->ArgCount;
        if (count >= 1) {
            structGFxValue* args = params->pArgs;
            uint32_t t = args[0].Type;
            if ((t & 0x8F) == 4) {
                if (((t >> 6) & 1) != 0)
                    d.f0 = *(uint64_t*)args[0].Value;
                else
                    d.f0 = args[0].Value;
            }
        }
        if (count >= 2) {
            structGFxValue* args = params->pArgs;
            if ((args[1].Type & 0x8F) == 2) {
                d.f25 = *(uint8_t*)&args[1].Value;
            }
        }
        d.f20 = 0x40;
        d.fn = (void*)&BNetAccountMenu_OnKeyboardText;
        unsigned long long obj = BSInputDeviceManager_QVkeyboard(g_Main_ctor_ptr);
        (*(void (**)(unsigned long long, Case1Data*))(*(uint64_t*)obj + 0x58))(obj, &d);
        break;
    }
    case 2: {
        ControlMap_SetTextEntryMode(ControlMap_pInstance, false);
        break;
    }
    case 3: {
        structGFxValue* args = params->pArgs;
        void* rhs;  // src: GUESS (low)
        if (((args[1].Type >> 6) & 1) != 0)
            rhs = *(void**)args[1].Value;
        else
            rhs = (void*)args[1].Value;
        void* lhs;  // src: GUESS (low)
        if (((args[0].Type >> 6) & 1) != 0)
            lhs = *(void**)args[0].Value;
        else
            lhs = (void*)args[0].Value;
        BNetAccountMenu_LogIn(lhs, rhs);
        break;
    }
    case 4: {
        LoginMenu_StartLegalDocuments();
        break;
    }
    case 5: {
        structGFxValue* args = params->pArgs;
        FuncObj fn;
        fn.vtbl = vtbl_1418efa58;
        fn.fn = (void*)&LoginMenu_OnLegalDocumentAccepted;
        fn.self = &fn;
        unsigned int val = (unsigned int)(int)*(double*)&args[0].Value;
        if (BSPlatform_BSBethesdaPlatform_AcceptLegalDocument(g_pBSPlatform_BSBethesdaPlatform, val, (char*)&fn) == -1) {
            BNetAccountMenu_OnLoginError(2);
        }
        break;
    }
    case 6: {
        structGFxValue* args = params->pArgs;
        uint8_t flag = *(uint8_t*)&args[1].Value;
        BNetAccountMenu_ShowSpinner((long long)"$Creating quick account...");
        QuickAccountObj qa;
        const char** pStr = (const char**)&args[0].Value;
        const char* accountName = (((args[0].Type >> 6) & 1) != 0) ? *(const char**)*pStr : *pStr;
        BSString_Set_0d710(&g_LoginMenu_ResetGlobals_pBSStr_2, accountName, 0);
        if (((args[0].Type >> 6) & 1) != 0)
            pStr = (const char**)*pStr;
        BSString_Set_0d710(&qa.str0, *pStr, 0);
        qa.flag = flag;
        for (unsigned int i = 0; i < g_LoginMenu_loginMenu_Call_BSTArrayBase; ++i) {
            QuickAccountReq_AddLegalDocument(&qa, *(unsigned int*)(g_StaticInit_ScopedSetup_BSTArrayHeapAllocator + ((size_t)i << 6)));
        }
        FuncObj fn;
        fn.vtbl = vtbl_1418efac8;
        fn.fn = (void*)&LoginMenu_OnCreateQuickAccountResult;
        fn.self = &fn;
        if (BSPlatform_BSBethesdaPlatform_Account_QuickCreate(g_pBSPlatform_BSBethesdaPlatform, (char*)&qa, (char*)&fn) == -1) {
            BNetAccountMenu_OnLoginError(2);
        }
        break;
    }
    case 9: {
        structGFxValue* ret = params->pRetVal;
        if (((ret->Type >> 6) & 1) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(ret->pObjectInterface, (char*)ret, (int*)ret->Value);
            ret->pObjectInterface = nullptr;
        }
        ret->Type = 2;
        *(uint8_t*)&ret->Value = 1;
        if (g_MenuManager_OpenMenuWithCallback_ptr) {
            g_MenuManager_OpenMenuWithCallback_ptr(0x33);
        }
        UIMessageQueue_AddMessage(g_pUIMessageQueue, &g_pInterfaceStrings->loginMenu, 3, nullptr);
        break;
    }
    case 10: {
        structGFxValue* args = params->pArgs;
        Struct_1401bb0c0* target;  // src: GUESS (low)
        if (((args[0].Type >> 6) & 1) != 0)
            target = (Struct_1401bb0c0*)*(void**)args[0].Value;
        else
            target = (Struct_1401bb0c0*)args[0].Value;
        UIUtils_PlayMenuSound_920a0(target);
        break;
    }
    default:
        break;
    }
}

namespace {
// the teardown scope: when it ends, the GFx sub-object is released and the menu base is destructed
struct DtorScope_14057b830 {
    LoginMenu__loginMenu* self;
    ~DtorScope_14057b830() {
        GRefCountImplCore_dtor_f3100(&self->__vftable_GFxFunctionHandler_);
        self->Destruct();
    }
};
}

// sub_14057b830  name: LoginMenu::loginMenu::~loginMenu  // src: EXE (RTTI LoginMenu::loginMenu; stores vtbl_1418ef3c0 as its own vptr)
// LoginMenu::loginMenu scaleform-object dtor (deleting-flag variant), sub_14057b830
// body: MUDCRAB (unmapped/support/FurnitureCameraState_57b830.cpp)
LoginMenu__loginMenu* LoginMenu__loginMenu::Destruct_14057b830(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14057b830);
    {
        DtorScope_14057b830 scope = {this};
        (*(void**)this) = LoginMenu_loginMenu_vftable;
        this->__vftable_GFxFunctionHandler_ = LoginMenu_loginMenu_vftable_GFxFunctionHandler;
        void* movie = this->uiMovie;  // src: GUESS (medium)
        if (movie && (*(unsigned char (**)(void*, const char*))(*(char**)movie + 0x50))(movie, str_RootCodeObj)) {
            (*(void (**)(void*, const char*, void*, void*, int))(*(char**)this->uiMovie + 0xB8))(
                this->uiMovie, str_RootReleaseCodeObject, 0, 0, 0);
        }
        if (g_LoginMenu_loginMenu_dtor_7b830_ptr) {
            (*(void (**)(void*))(*(char**)g_LoginMenu_loginMenu_dtor_7b830_ptr + 0x228))(g_LoginMenu_loginMenu_dtor_7b830_ptr);
        }
        g_LoginMenu_loginMenu_dtor_7b830_ptr = 0;
        LoginMenu_ResetState();
        this->__vftable_GFxFunctionHandler_ = GFxFunctionHandler_vftable;
    }
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, this);
        } else {
            crt_global_delete(this, 0x48);
        }
    }
    return this;
}

// sub_14057def0  name: LoginMenu::loginMenu::~loginMenu  // src: EXE (RTTI LoginMenu::loginMenu; stores vtbl_1418ef3c0 as its own vptr)
// LoginMenu::loginMenu teardown: reset vtables, release CodeObj/handler, chain to base dtor.
void LoginMenu__loginMenu::Destruct_14057def0() {
    SKD_FN(14057def0);
    *((void**)this) = LoginMenu_loginMenu_vftable;
    ((void**)this)[6] = LoginMenu_loginMenu_vftable_GFxFunctionHandler;
    // Sub-object at slot 2 is released only if its check call succeeds.
    void* childObj = ((void**)this)[2];  // src: GUESS (medium)
    if (childObj && (*(unsigned char (**)(void*, const char*))(*(char**)childObj + 0x50))(childObj, str_RootCodeObj)) {
        (*(void (**)(void*, const char*, void*, void*, int))(*(char**)((void**)this)[2] + 0xB8))(
            ((void**)this)[2], str_RootReleaseCodeObject, nullptr, nullptr, 0);
    }
    if (g_LoginMenu_loginMenu_dtor_7b830_ptr) {
        (*(void (**)(void*))(*(char**)g_LoginMenu_loginMenu_dtor_7b830_ptr + 0x228))(g_LoginMenu_loginMenu_dtor_7b830_ptr);
    }
    g_LoginMenu_loginMenu_dtor_7b830_ptr = 0;
    LoginMenu_ResetState();
    ((void**)this)[6] = GFxFunctionHandler_vftable;
    ((void (*)(void** subObj /* src: GUESS (low) */))GRefCountImplCore_dtor_f3100)((void**)this + 6);
    return this->Destruct();
}

// sub_14057b484  name: LoginMenu::loginMenu::~loginMenu`adjustor{48}'  // src: COMMONLIB (slot 0x0 of GRefCountImplCore: virtual ~GRefCountImplCore() = default; class LoginMenu::loginMenu by the exe's RTTI, vtbl_1418ef410+0x0)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_14057b484: adjuster thunk (-0x30) to sub_14057b830
LoginMenu__loginMenu* LoginMenu__loginMenu::Destruct_14057b484(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14057b484);
    void** subobject = (void**)this;
    return LoginMenu_loginMenu_dtor_7b830(subobject - 6, deleteFlags);
}
