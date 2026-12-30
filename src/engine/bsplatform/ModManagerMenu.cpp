// ModManagerMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ModManagerMenu.h
#include "types/MenuControls.h"
#include "polymorphic_object.h"
#include "types/GRefCountImplCore.h"
#include "types/NiTimeController.h"
#include "types/MenuCursorState.h"
#include "types/UIMessage.h"
#include "types/MemoryManager.h"
#include "types/UIMessageQueue.h"
#include "types/IMenu.h"
#include "types/ModManagerMenu.h"
#include <windows.h>
#include "types/TESFile.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/ButtonEvent.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_1401bb0c0.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "types/BSScaleformManager.h"

namespace {
// Struct_1405b01f0_box_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405b01f0_box_2 {
    unsigned char _pad_0[0x10];
    unsigned char bodyText[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long buttonTexts;                    // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b01f0_box_2) == 0x28, "Struct_1405b01f0_box_2 layout");
}

namespace {
// Struct_1405b7c80_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405b7c80_self_2 {
    unsigned char _pad_0[0x30];
    unsigned char menuEventHandler[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b7c80_self_2) == 0x38, "Struct_1405b7c80_self_2 layout");
}

namespace {
// Struct_1405af230_payload: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405af230_payload {
    unsigned char _pad_0[0x10];
    unsigned char useTransparentBackground;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405af230_payload) == 0x11, "Struct_1405af230_payload layout");
}

namespace {
// Struct_1405b01f0_box: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405b01f0_box {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
    void* callback;                        // 40  src: GUESS (low)
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1405b01f0_box) == 0x50, "Struct_1405b01f0_box layout");
}

namespace {
// Struct_1405b7c80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405b7c80_self {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405b7c80_self) == 0x38, "Struct_1405b7c80_self layout");
}
struct MenuControls;

// Opaque_1405b01f0_s1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405b01f0_s1;

// Opaque_1405b01f0_s2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405b01f0_s2;
extern "C" float DAT_141b5be14;
namespace {
struct BSStr;
struct SrcObj;
struct VObj;
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" char* TESDataHandler_GetListFile(char* self, const char* name);  // 1401bd730
extern "C" unsigned int TESFile_SetChecked(char* a, char* b);  // 1401ce4e0
extern "C" long long ContentMenu_InitLogin(void* a1, long long* moviePtr, long long* a3, long long* a4, long long* a5);  // 14056fe00
extern "C" void ContentMenu_LoadImageForObject(char* menu, void* movie);  // 140570af0
extern "C" char ContentMenu_CancelImageForObject(char* menu, char* pargs);  // 140571400
extern "C" char ContentMenu_ReleaseImageOfObject(char* menu, char* movieObject);  // 140571640
extern "C" void ContentMenu_DropImageResponses(char* menu);  // 1405716f0
extern "C" void ContentMenu_RefreshLibraryList(char* menu);  // 140571af0
extern "C" long long ContentMenu_AcceptLegalDocument(long long a1, int a2);  // 140572020
extern "C" void ContentMenu_CreateQuickAccount(char* a1, void* a2, unsigned char a3, unsigned char a4);  // 140572070
extern "C" void ModManagerMenu_ShowEULA(char* menu);  // 140572460
extern "C" void ContentMenu_LogIn(char* menu, void* userName, void* argument);  // 140572570
extern "C" void** MessageBoxData_ctor_821b0(void** self) noexcept;  // 1405821b0
extern "C" void ModManagerMenu_OnFollowSyncingRequested(void* self);  // 1405b29b0
extern "C" void ModManagerMenu_RequestUnfollow(void* entry);  // 1405b2b40
extern "C" long long sub_1405b2cd0(long long* movieObject);
extern "C" long long ModManagerMenu_DownloadObject(char* a1);  // 1405b3080
extern "C" __int64 ModManagerMenu_ToggleInstall(char* a1);  // 1405b32e0
extern "C" bool ModManager_InstallFromFileList(void* stream);  // 1405b3840
extern "C" void ModManager_UninstallFromFileList(void* recs, bool a2);  // 1405b3bc0
extern "C" unsigned int sub_1405b3ff0(char* movieObject, char saveOrder);
extern "C" unsigned char ModManagerMenu_ConfirmDelete(long long* movieObject);  // 1405b40a0
extern "C" unsigned char sub_1405b4220(char* mod);
extern "C" long long ModManager_SaveLoadOrder(char flag);  // 1405b4af0
extern "C" char ModManagerMenu_CloseWhenIdle();  // 1405b51e0
extern "C" long long ModManagerMenu_ApplyQueuedChanges();  // 1405b55b0
extern "C" void ModManagerMenu_SetPendingName(void* a1, const char* src);  // 1405b70a0
extern "C" void GFxValue_SetNull(char* self, char a2);  // 1405b8130
extern "C" bool ContainsKeyLocked(void* self, unsigned int key);  // 1405f3cf0
extern "C" long long BNETRequester_StartRequest_f4ee0(void* self, unsigned requestCode, void* srcName, bool flag);  // 1405f4ee0
extern "C" unsigned char BNETRequester_CompleteRequest(char* self, unsigned int a2, void* a3);  // 1405f6bc0
extern "C" void ModManager_GetDownloadPath(SrcObj* a1, void* a2, void* a3);  // 1406476e0
extern "C" unsigned short sub_14095b040(char forModMenu);
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long self);  // 140962a90
extern "C" void UIUtils_PlayMenuSound_920a0(Struct_1401bb0c0* arg);  // 1409920a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
struct ControlMap;
struct GFxValue;
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" uint8_t ControlMap_SetTextEntryMode(ControlMap* obj, bool inc);  // 140cefd60
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* unused, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, GFxValue* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" unsigned long long BSInputDeviceManager_QVkeyboard(char* a);  // 140cf98b0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* vtbl_1418f49c0[];
extern "C" void* vtbl_1418f49f0[];
extern "C" const char* DAT_1420abc78;
extern "C" const char* DAT_1420abc90;
extern "C" const char* DAT_1420abca8;
extern "C" const char* DAT_1420ae7f8;
extern "C" const char* DAT_1420ae858;
extern "C" const char* DAT_1420ae900;
extern "C" const char* DAT_1420ae918;
extern "C" void* DAT_1420b4760;
extern "C" char* DAT_14219ded8;
extern "C" ControlMap* DAT_1431a5690;
extern "C" char* DAT_1432049c0;
extern "C" char* DAT_143204b30;
extern "C" unsigned int DAT_143211190;
extern "C" char* DAT_1432111a8;
extern "C" void* DAT_1432111b0;
extern "C" unsigned int DAT_1432111b8;
extern "C" void* DAT_1432111c0;
extern "C" void* DAT_1432111c8;
extern "C" unsigned int DAT_1432111d0;
extern "C" void* DAT_1432111d8;
extern "C" char DAT_143211220[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct GFxVal {
    void* obj;
    unsigned int type;
    unsigned int pad;
    void* val;

    __forceinline GFxVal() : obj(nullptr), type(0), val(nullptr) {}
    __forceinline GFxVal(bool b) : obj(nullptr), type(2) {
        *(unsigned char*)&val = b ? 1 : 0;
    }
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (GFxValue*)this, (int*)val);
        }
    }
};

struct HandleGuard {
    void* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        BSFixedString_Release((clib::BSFixedString*)&p);
    }
};

struct MsgBoxSmall {
    char pad[0x50];
    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline MsgBoxSmall() {
        MessageBoxData_ctor_821b0((void**)this);
    }
};

struct MsgBoxMM {
    char pad[0x50];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline MsgBoxMM() {
        MessageBoxData_ctor_821b0((void**)this);
    }
};

struct CloseConfirmCB {
    void** vt;
    unsigned int rc;
    unsigned int pad;
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline CloseConfirmCB() : vt(vtbl_1418f49f0), rc(0) {}
};

struct DeleteAllConfirmCB {
    void** vt;
    unsigned int rc;
    unsigned int pad;
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline DeleteAllConfirmCB() : vt(vtbl_1418f49c0), rc(0) {}
};

struct RefObj {
    void** vt;
    volatile long rc1;
    volatile long rc2;
};

struct ArrElement {
    void* p0;
    RefObj* p1;
};

struct ArrAlloc {
    ArrElement* data;
    unsigned long long cap;
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrSize {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrSize() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrSize() { BSTArrayBase_dtor_e0ca0(this); }
};

struct ModArray : ArrAlloc, ArrSize {
    __forceinline void Clear() {
        ArrElement* d = data;
        if (d) {
            unsigned int n = size;
            if (n) {
                RefObj** p = &d->p1;
                unsigned long long cnt = n;
                do {
                    RefObj* obj = *p;
                    if (obj) {
                        if (_InterlockedExchangeAdd(&obj->rc1, -1) == 1) {
                            (*(void (**)(RefObj*))obj->vt)(obj);
                            if (_InterlockedExchangeAdd(&obj->rc2, -1) == 1) {
                                (*(void (**)(RefObj*))((char*)obj->vt + 8))(obj);
                            }
                        }
                    }
                    p += 2;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate((void**)this);
            size = 0;
        }
    }
    __forceinline ~ModArray() {
        Clear();
    }
};

struct VKeyboardParams {
    uint64_t f0;
    void (*cb)(void*, const char*);
    uint64_t f10;
    uint64_t f18;
    uint32_t f20;
    uint16_t f24;
};

struct CallParams {
    char* movie;
    void* retVal;
    void* thisPtr;
    void* argsWithThisRef;
    GFxVal* args;
    unsigned int argCount;
    unsigned int pad2C;
    int funcId;
};

}
extern "C" const char* DAT_1432111f8;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" unsigned char DAT_1420b4238;
extern "C" unsigned char DAT_143230522;
extern "C" unsigned char DAT_14321131d;
extern "C" char DAT_141b58020[];
extern "C" char DAT_1418ef230[];
extern "C" char DAT_1418f4c58[];
extern "C" void ImageLoader_DeleteRemovedEntries_AtOffset_0x160(char* vkbState /* src: GUESS (low) */);  // 1405709b0
extern "C" bool ContentMenu_TestFlags(char* vkbState /* src: GUESS (low) */, char* flag /* src: GUESS (low) */);  // 140570280
extern "C" void ModManager_ClearStateFlags(char* vkbState /* src: GUESS (low) */, char* flag /* src: GUESS (low) */);  // 140570270
extern "C" void ContentMenu_Reset(char* vkbState /* src: GUESS (low) */);  // 140570200
extern "C" void ModManagerMenu_ProcessInitDataEvents();  // 1405b6be0
extern "C" void ModManagerMenu_OnLoginDone();  // 1405b1560
extern "C" void ContentMenu_StartLogin(char* vkbState /* src: GUESS (low) */, char* handlers /* src: GUESS (low) */);  // 14056ffd0
extern "C" void ModManagerMenu_Close();  // 1405b5240
extern "C" void ModManagerMenu_StartLibrary();  // 1405b17e0
extern "C" void GFxValue_ctor_75550(void* p);  // 140575550
extern "C" void GFxValue_Release(void* p);  // 140575960
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char DAT_1418f4c38[];
namespace {
struct Var {
    void* v;
    int type;
    double d;
};

struct VarArr {
    Var e[2];
    __forceinline VarArr() { EHVectorConstructorIterator(e, 0x18, 2, GFxValue_ctor_75550, GFxValue_Release); }
    __forceinline ~VarArr() { CRT_EHVectorDestructorIterator(e, 0x18, 2, GFxValue_Release); }
};
}
extern "C" char DAT_1418f4630[];
extern "C" char DAT_1418f4680[];
extern "C" char DAT_1418f46c8[];
extern "C" char DAT_1418ef260[];
extern "C" char DAT_1418f02e0[];
extern "C" MenuControls* DAT_1431dfd78;
extern "C" void* DAT_143210e30;
extern "C" void* DAT_143210e38;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_1405f3ce0();
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void UIMessageQueue_AddScaleformEvent(void* a, void* b);  // 14116eca0
extern "C" void* BSInputEventPool_AddMouseEvent(void* a, int b, int c, float d, float e, float f, int g);  // 141172c40
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
struct MenuEventHandler;
namespace {
}
extern "C" void MenuControls_RegisterHandler(MenuControls* mgr, MenuEventHandler* p);  // 14095f4b0
extern "C" void ModManagerMenu_BindCodeObject(char* self);  // 1405af290
extern "C" char DAT_1418ef390[];
extern "C" char DAT_1418f4a30[];
extern "C" BSScaleformManager* DAT_14369b060;
namespace {
struct RefCtrl {
    virtual void destroy() = 0;
    virtual void dealloc() = 0;
    volatile long uses;
    volatile long weaks;
};

struct Msg {
    unsigned type;
    unsigned pad04[5];
    unsigned field18;
};

struct SharedPtrArg {
    Msg* ptr;
    RefCtrl* ctrl;

    __forceinline SharedPtrArg() : ptr(nullptr), ctrl(nullptr) {}

    __forceinline SharedPtrArg(const SharedPtrArg& o) : ptr(o.ptr), ctrl(o.ctrl) {
        if (ctrl)
            _InterlockedIncrement(&ctrl->uses);
    }

    __forceinline SharedPtrArg(SharedPtrArg&& o) noexcept : ptr(o.ptr), ctrl(o.ctrl) {
        o.ptr = nullptr;
        o.ctrl = nullptr;
    }

    __forceinline SharedPtrArg& operator=(SharedPtrArg&& o) noexcept {
        Msg* p = o.ptr;
        RefCtrl* c = o.ctrl;
        o.ptr = nullptr;
        o.ctrl = nullptr;
        ptr = p;
        RefCtrl* old = ctrl;
        ctrl = c;
        if (old) {
            if (_InterlockedExchangeAdd(&old->uses, -1) == 1) {
                old->destroy();
                if (_InterlockedExchangeAdd(&old->weaks, -1) == 1)
                    old->dealloc();
            }
        }
        return *this;
    }

    __forceinline ~SharedPtrArg() {
        RefCtrl* c = ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(&c->uses, -1) == 1) {
                c->destroy();
                if (_InterlockedExchangeAdd(&c->weaks, -1) == 1)
                    c->dealloc();
            }
        }
    }
};
}
extern "C" char DAT_1432112a0[];
extern "C" unsigned DAT_143211378;
extern "C" SharedPtrArg* SharedPointerQueue_PopFront(void* q, SharedPtrArg* out);  // 1405f3d60
extern "C" bool BethesdaNetClient_HandleEvent(char* self, SharedPtrArg event, bool* keepEvent);  // 1405703d0
extern "C" void ContentMenu_OnLoginError(void* a1, unsigned int code);  // 1405727a0
extern "C" void UpdateGFxEntryDetails(SharedPtrArg a1, bool* a2);  // 1405b5a10
extern "C" void ModManagerMenu_OnDetails(void* request, void* succeeded);  // 1405b5ff0

// sub_1405af230  name: ModManagerMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// sub_1405af230: if a2->type==1 and a2->ptr->flag, store flag at a1+0x50 and call a1->obj->vf[0x158](obj, DAT_141b5be14); then tail-call sub_14116ede0(a1,a2).
long long ModManagerMenu::ProcessMessage(UIMessage* message /* src: GUESS (medium) */) {
    SKD_FN(1405af230);
    if (message->type == 1) {  // message type 1 = handled here
        Struct_1405af230_payload* payload = (Struct_1405af230_payload*)*(char**)&message->data;  // src: GUESS (medium)
        if (payload) {
            unsigned char flag = payload->useTransparentBackground;  // src: GUESS (medium)
            *(unsigned char*)&this->useTransparentBackground = flag;
            if (flag) {
                NiTimeController* target = (NiTimeController*)this->uiMovie;  // src: GUESS (low)
                if (target)
                    // vtable slot 43 (0x158): notify target with DAT_141b5be14
                    target->ComputeScaledTime(kFloat_0p5_copy3);
            }
        }
    }
    return this->IMenu::ProcessMessage(message);
}

// sub_1405b01f0  name: ModManagerMenu::Call  // src: COMMONLIB (vtable slot 0x1: void Call(Params& a_params) override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1405b01f0: ModManager GFxFunctionHandler::Call dispatch (39 cases)
void ModManagerMenu::Call(void* params__p) {
    SKD_FN(1405b01f0);
    CallParams* params /* src: GUESS (high) */ = (CallParams*)params__p;
    switch (params->funcId) {
    case 0: {
        GFxVal* args = params->args;
        GFxVal* thirdInput = args + 2;
        GFxVal* secondInput = args + 1;
        GFxVal* storedFirst = (GFxVal*)&g_ModManagerMenu_Call_pGFxVal;
        if (storedFirst != args) {
            if ((g_ModManagerMenu_Call_int_2 >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(g_ModManagerMenu_Call_pGFxVal, (GFxValue*)storedFirst, (int*)g_ModManagerMenu_Call_ptr);
                g_ModManagerMenu_Call_pGFxVal = nullptr;
            }
            g_ModManagerMenu_Call_int_2 = args->type;
            g_ModManagerMenu_Call_ptr = args->val;
            if ((args->type >> 6) & 1) {
                g_ModManagerMenu_Call_pGFxVal = args->obj;
                GFxValue_ObjectInterface_ObjectAddRef(g_ModManagerMenu_Call_pGFxVal, (char*)storedFirst, (int*)g_ModManagerMenu_Call_ptr);
            }
        }
        GFxVal* storedSecond = (GFxVal*)&g_ModManagerMenu_Call_pGFxVal_2;
        if (storedSecond != secondInput) {
            if ((g_ModManagerMenu_Call_int_3 >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(g_ModManagerMenu_Call_pGFxVal_2, (GFxValue*)storedSecond, (int*)g_ModManagerMenu_Call_ptr_2);
                g_ModManagerMenu_Call_pGFxVal_2 = nullptr;
            }
            g_ModManagerMenu_Call_int_3 = secondInput->type;
            g_ModManagerMenu_Call_ptr_2 = secondInput->val;
            if ((secondInput->type >> 6) & 1) {
                g_ModManagerMenu_Call_pGFxVal_2 = secondInput->obj;
                GFxValue_ObjectInterface_ObjectAddRef(g_ModManagerMenu_Call_pGFxVal_2, (char*)storedSecond, (int*)g_ModManagerMenu_Call_ptr_2);
            }
        }
        g_ModManagerMenu_Call_int = 0;
        GRefCountImplCore* p = (GRefCountImplCore*)g_pMovieView;
        if (p) {
            RefCountImpl_AddRef((char*)p);
            p = (GRefCountImplCore*)g_pMovieView;
        }
        long long tmp = (long long)p;
        ContentMenu_InitLogin(g_ContentMenu, &tmp, (long long*)args, (long long*)secondInput, (long long*)thirdInput);
        break;
    }
    case 1:
        ModManagerMenu_OnFollowSyncingRequested(params->args);
        break;
    case 2:
        ModManagerMenu_RequestUnfollow(params->args);
        break;
    case 4:
        sub_1405b2cd0((long long*)params->args);
        break;
    case 5:
        ModManagerMenu_DownloadObject((char*)params->args);
        break;
    case 6:
        ModManagerMenu_ToggleInstall((char*)params->args);
        break;
    case 7:
        ModManagerMenu_ConfirmDelete((long long*)params->args);
        break;
    case 8:
        sub_1405b4220((char*)params->args);
        break;
    case 9: {
        Struct_1405b01f0_box* box = (Struct_1405b01f0_box*)new MsgBoxSmall();
        const char* msg = sCantInstallModDependency;
        BSString_Set_0d710((BSStr*)((Struct_1405b01f0_box_2*)box)->bodyText, msg, 0);
        BSTArray_AppendStringSlot(&((Struct_1405b01f0_box_2*)box)->buttonTexts, (void*)sOk);
        box->unk38 = 0x19;
        box->unk48 = 0xA;
        MessageBoxMenu_QueueMessage((long long)box);
        break;
    }
    case 10: {
        Struct_1405b01f0_box* box = (Struct_1405b01f0_box*)new MsgBoxSmall();
        const char* msg = sCantInstallModInvalid;
        BSString_Set_0d710((BSStr*)((Struct_1405b01f0_box_2*)box)->bodyText, msg, 0);
        BSTArray_AppendStringSlot(&((Struct_1405b01f0_box_2*)box)->buttonTexts, (void*)sOk);
        box->unk38 = 0x19;
        box->unk48 = 0xA;
        MessageBoxMenu_QueueMessage((long long)box);
        break;
    }
    case 11: {
        GFxVal* args = params->args;
        HandleGuard h;
        ModManager_GetDownloadPath((SrcObj*)args, g_pszMods, &h.p);
        if (ModManager_InstallFromFileList(h.p)) {
            GFxVal vUninst;
            GFxValue_ObjectInterface_SetMember((void**)args->obj, (char*)args->val, "uninstallQueued", &vUninst, (args->type & 0x8F) == 8);
            {
                GFxVal vInst(true);
                GFxValue_ObjectInterface_SetMember((void**)args->obj, (char*)args->val, "installQueued", &vInst, (args->type & 0x8F) == 8);
            }
            GFxValue_ObjectInterface_Invoke((void**)g_ModManagerMenu_Call_pGFxVal, (char*)g_ModManagerMenu_Call_ptr, 0, "onDataObjectChange", (char*)args, 1, (g_ModManagerMenu_Call_int_2 & 0x8F) == 8);
        }
        goto refresh_ui;
    }
    case 12:
        ModManager_UninstallFromFileList(params->args, true);
    refresh_ui:
        ContentMenu_RefreshLibraryList(g_ContentMenu);
        break;
    case 13: {
        GFxVal* args = params->args;
        GFxVal vFile;
        GFxValue_ObjectInterface_GetMember((void**)args->obj, (VObj*)args->val, "filename", (char*)&vFile, (args->type & 0x8F) == 8);
        const char* str = ((vFile.type >> 6) & 1) ? *(const char**)vFile.val : (const char*)vFile.val;
        TESFile* file = (TESFile*)TESDataHandler_GetListFile(g_pTESDataHandler, str);
        if (file) {
            TESFile_SetChecked((char*)file, (char*)1);
        }
        ModManager_SaveLoadOrder(1);
        break;
    }
    case 14:
        sub_1405b3ff0((char*)params->args, 1);
        break;
    case 16:
        ModManager_SaveLoadOrder(1);
        break;
    case 18: {
        ControlMap_SetTextEntryMode(ControlMap_pInstance, true);
        VKeyboardParams vk;
        vk.f0 = 0;
        vk.f18 = 0;
        vk.f10 = 0;
        vk.f24 = 0;
        unsigned int cnt = params->argCount;
        if (cnt >= 1) {
            GFxVal* args = params->args;
            unsigned int t = args->type;
            if ((t & 0x8F) == 4) {
                if ((t >> 6) & 1)
                    vk.f0 = *(uint64_t*)args->val;
                else
                    vk.f0 = (uint64_t)args->val;
            }
        }
        if (cnt >= 2) {
            GFxVal* args = params->args;
            if ((args[1].type & 0x8F) == 2) {
                *((uint8_t*)&vk.f24 + 1) = *(uint8_t*)&args[1].val;
            }
        }
        vk.f20 = 0x40;
        vk.cb = ModManagerMenu_SetPendingName;
        char** mgr = (char**)BSInputDeviceManager_QVkeyboard(g_Main_ctor_ptr);
        (*(void (**)(void*, VKeyboardParams*))(*mgr + 0x58))(mgr, &vk);
        break;
    }
    case 19:
        ControlMap_SetTextEntryMode(ControlMap_pInstance, false);
        break;
    case 20: {
        GFxVal* args = params->args;
        Opaque_1405b01f0_s2* secondText = (Opaque_1405b01f0_s2*)(((args[1].type >> 6) & 1) ? *(void**)args[1].val : args[1].val);
        Opaque_1405b01f0_s1* firstText = (Opaque_1405b01f0_s1*)(((args[0].type >> 6) & 1) ? *(void**)args[0].val : args[0].val);
        ContentMenu_LogIn(g_ContentMenu, firstText, secondText);
        break;
    }
    case 21:
        ModManagerMenu_ShowEULA(g_ContentMenu);
        break;
    case 22:
        ContentMenu_AcceptLegalDocument((long long)g_ContentMenu, *(double*)&params->args->val);
        break;
    case 23: {
        GFxVal* args = params->args;
        ContentMenu_CreateQuickAccount(g_ContentMenu, args, *(unsigned char*)&args[1].val, *(unsigned char*)&args[2].val);
        break;
    }
    case 25: {
        GFxVal* args = params->args;
        GFxVal vId;
        if (GFxValue_ObjectInterface_GetMember((void**)args->obj, (VObj*)args->val, "contentId", (char*)&vId, (args->type & 0x8F) == 8)) {
            void* str = ((vId.type >> 6) & 1) ? *(void**)vId.val : vId.val;
            BNETRequester_StartRequest_f4ee0(g_pRequester, 0xB, str, false);
        }
        break;
    }
    case 26: {
        Struct_1405b01f0_box* box = (Struct_1405b01f0_box*)new MsgBoxMM();
        BSString_Set_0d710((BSStr*)((Struct_1405b01f0_box_2*)box)->bodyText, sDeleteAllModsConfirm, 0);
        BSTArray_AppendStringSlot(&((Struct_1405b01f0_box_2*)box)->buttonTexts, (void*)sNo);
        BSTArray_AppendStringSlot(&((Struct_1405b01f0_box_2*)box)->buttonTexts, (void*)sYes);
        box->unk38 = 0x19;
        DeleteAllConfirmCB* cb = new DeleteAllConfirmCB();
        DeleteAllConfirmCB* old = (DeleteAllConfirmCB*)box->callback;
        if (cb != old) {
            if (cb)
                _InterlockedIncrement((volatile long*)&cb->rc);
            box->callback = cb;
            if (old && _InterlockedExchangeAdd((volatile long*)&old->rc, -1) == 1)
                ((PolymorphicObject*)old)->DeletingDtor(1);
        }
        box->unk48 = 0xA;
        MessageBoxMenu_QueueMessage((long long)box);
        break;
    }
    case 27:
        ModManagerMenu_ApplyQueuedChanges();
        break;
    case 28:
        if (ContainsKeyLocked(g_pRequester, 7)) {
            Struct_1405b01f0_box* box = (Struct_1405b01f0_box*)new MsgBoxMM();
            BSString_Set_0d710((BSStr*)((Struct_1405b01f0_box_2*)box)->bodyText, sCloseModManager_Confirm, 0);
            BSTArray_AppendStringSlot(&((Struct_1405b01f0_box_2*)box)->buttonTexts, (void*)sNo);
            BSTArray_AppendStringSlot(&((Struct_1405b01f0_box_2*)box)->buttonTexts, (void*)sYes);
            box->unk38 = 0x19;
            CloseConfirmCB* cb = new CloseConfirmCB();
            CloseConfirmCB* old = (CloseConfirmCB*)box->callback;
            if (cb != old) {
                if (cb)
                    _InterlockedIncrement((volatile long*)&cb->rc);
                box->callback = cb;
                if (old && _InterlockedExchangeAdd((volatile long*)&old->rc, -1) == 1)
                    ((PolymorphicObject*)old)->DeletingDtor(1);
            }
            box->unk48 = 0xA;
            MessageBoxMenu_QueueMessage((long long)box);
        } else {
            GFxValue_ObjectInterface_Invoke((void**)g_ModManagerMenu_Call_pGFxVal, (char*)g_ModManagerMenu_Call_ptr, 0, "onConfirmCloseManager", nullptr, 0, (g_ModManagerMenu_Call_int_2 & 0x8F) == 8);
        }
        break;
    case 29: {
        char res = ModManagerMenu_CloseWhenIdle();
        GFxValue_SetNull(params->movie, res);
        sub_14095b040(0);
        break;
    }
    case 30:
        ContentMenu_LoadImageForObject(g_ContentMenu, params->args);
        break;
    case 31:
        ContentMenu_CancelImageForObject(g_ContentMenu, (char*)params->args);
        break;
    case 32:
        ContentMenu_ReleaseImageOfObject(g_ContentMenu, (char*)params->args);
        break;
    case 33:
        ModManager_SaveLoadOrder(0);
        break;
    case 34:
        GFxValue_SetNull(params->movie, *(unsigned char*)(((char*)this) + 0x10));
        break;
    case 37: {
        GFxVal* args = params->args;
        Struct_1401bb0c0* s = (Struct_1401bb0c0*)(((args->type >> 6) & 1) ? *(void**)args->val : args->val);
        UIUtils_PlayMenuSound_920a0(s);
        break;
    }
    case 38: {
        ModArray arr;
        BNETRequester_CompleteRequest(g_pRequester, 0xB, &arr);
        arr.Clear();
        ContentMenu_DropImageResponses(g_ContentMenu);
        break;
    }
    default:
        break;
    }
}

// sub_1405b0cc0  name: ModManagerMenu::AdvanceMovie  // src: COMMONLIB (vtable slot 0x5: void AdvanceMovie(float a_interval, std::uint32_t a_currentTime) override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1405b0cc0: VKB text-entry state update; conditionally dispatches onVKBTextEntered and related hooks.
char ModManagerMenu::AdvanceMovie_1405b0cc0(float interval, unsigned int currentTime) {
    SKD_FN(1405b0cc0);
    IMenu* self = this;
    self->IMenu::AdvanceMovie(interval, currentTime);
    ImageLoader_DeleteRemovedEntries_AtOffset_0x160(g_ContentMenu);
    if (ContentMenu_TestFlags(g_ContentMenu, (char*)16)) {
        unsigned int pendingCount = g_ModManagerMenu_Call_int;  // src: GUESS (medium) (decremented while nonzero)
        if (pendingCount) {
            g_ModManagerMenu_Call_int = pendingCount - 1;
        } else {
            ModManager_ClearStateFlags(g_ContentMenu, (char*)(size_t)(pendingCount + 16));
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->modManagerMenu, 3, 0);
            ContentMenu_Reset(g_ContentMenu);
        }
    }
    unsigned char result = g_ModManagerMenu_Call_int_2 & 0x8f;  // src: GUESS (low) (masked UI state flags)
    if (result == 8) {
        ModManagerMenu_ProcessInitDataEvents();
        if (ContentMenu_TestFlags(g_ContentMenu, (char*)1) && !ContentMenu_TestFlags(g_ContentMenu, (char*)16) && g_pTESDataHandler && (!g_ModManagerMenu_AdvanceMovie_flag || g_MainInitializeAfterDataLoad_flag)) {
            void* handlerTable[9];  // src: GUESS (low) (table of hook pointers passed to sub_14056ffd0)
            handlerTable[0] = std_void_BSPlatform_BNetResult_vftable;
            handlerTable[1] = (void*)ModManagerMenu_OnLoginDone;
            handlerTable[7] = handlerTable;
            ContentMenu_StartLogin(g_ContentMenu, (char*)handlerTable);
        }
        if (ContentMenu_TestFlags(g_ContentMenu, (char*)4) && g_MainInitializeAfterDataLoad_flag && !g_ModManagerMenu_DeleteObject_byte)
            ModManagerMenu_Close();
        if (ContentMenu_TestFlags(g_ContentMenu, (char*)2) && g_pTESDataHandler && g_MainInitializeAfterDataLoad_flag)
            ModManagerMenu_StartLibrary();
        result = ContentMenu_TestFlags(g_ContentMenu, (char*)8);
        if (result) {
            const char* hookName = str_Empty_19;  // src: GUESS (low) (defaults to DAT_141b58020 unless DAT_1432111f8 is set)
            if (g_ReleaseStaticBuffer_pBSStr)
                hookName = g_ReleaseStaticBuffer_pBSStr;
            // splitlocal_fix: retail stack record rsp+0x48..0x54 {gfxSlot +0x0, gfxFlags +0x8} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v3[0x8 + 0x18];  // src: GUESS (low) (stack record backing gfxSlot and gfxFlags)
            using slf_v3_t0 = long long;
            slf_v3_t0& gfxSlot = *reinterpret_cast<slf_v3_t0*>(slf_v3 + 0x8 + 0x0);  // src: GUESS (low) (dispatch record head, passed as target)
            static_assert(sizeof(slf_v3_t0) <= 0x8, "splitlocal_fix: gfxSlot overruns its retail slot");
            using slf_v3_t1 = unsigned int;
            slf_v3_t1& gfxFlags = *reinterpret_cast<slf_v3_t1*>(slf_v3 + 0x8 + 0x8);  // src: GUESS (low) (dispatch flags, bits 6-7 select the hook)
            static_assert(sizeof(slf_v3_t1) <= 0x4, "splitlocal_fix: gfxFlags overruns its retail slot");
            gfxSlot = 0;
            gfxFlags = 4;
            // GFxValue member +0x10 (retail keeps it in the record; as a separate local the callee read garbage and wrote past the record)
            const char*& dispatchName = *reinterpret_cast<const char**>(slf_v3 + 0x8 + 0x10);  // src: GUESS (low) (copy of hookName passed to the dispatcher)
            dispatchName = hookName;
            GFxValue_ObjectInterface_Invoke((void**)g_ModManagerMenu_Call_pGFxVal, ((char*)g_ModManagerMenu_Call_ptr), 0, str_onVKBTextEntered, (char*)&gfxSlot, 1,
                                            (g_ModManagerMenu_Call_int_2 & 0x8f) == 8);
            ModManager_ClearStateFlags(g_ContentMenu, (char*)8);
            result = gfxFlags >> 6;
            if ((gfxFlags >> 6) & 1)
                GFxValue_ObjectInterface_ObjectRelease((void*)gfxSlot, (GFxValue*)&gfxSlot, (int*)dispatchName);
        }
    }
    return result;
}

// sub_1405b1170  name: ModManagerMenu::ProcessThumbstick  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of MenuEventHandler; CommonLib's name; its number is 0x3: this build has two more slots here, the order follows from the event types the functions read)
// sub_1405b1170: builds a 2-element variant array from a2's floats and calls obj->onRightStickInput(name, 0, args, 2).
char ModManagerMenu::ProcessThumbstick(ButtonEvent* event /* src: GUESS (high) */) {
    SKD_FN(1405b1170);
    ModManagerMenu* self /* src: GUESS (low) */ = this;
    VarArr arr;  // src: GUESS (medium)
    float value = event->value;
    if ((unsigned char)((unsigned)arr.e[0].type >> 6) & 1) {
        void* prevObj = arr.e[0].v;  // src: GUESS (low)
        GFxValue_ObjectInterface_ObjectRelease(prevObj, (GFxValue*)&arr.e[0], *(int**)&arr.e[0].d);
        arr.e[0].v = 0;
    }
    arr.e[0].type = 3;
    arr.e[0].d = value;
    float heldSecs = event->heldDownSecs;  // src: GUESS (low)
    if ((unsigned char)((unsigned)arr.e[1].type >> 6) & 1) {
        void* prevObj = arr.e[1].v;  // src: GUESS (low)
        GFxValue_ObjectInterface_ObjectRelease(prevObj, (GFxValue*)&arr.e[1], *(int**)&arr.e[1].d);
        arr.e[1].v = 0;
    }
    arr.e[1].type = 3;
    arr.e[1].d = heldSecs;
    // obj is the menu object, reached by stepping back 0x20 from the subobject pointer
    void* obj = *(void**)((char*)self - 0x20);  // src: GUESS (medium)
    (*(void (**)(void*, const char*, void*, Var*, int))(*(char**)obj + 0xb8))(obj, str_onRightStickInput, nullptr, arr.e, 2);
    return 1;
}

// sub_1405b7c80  name: ModManagerMenu::~ModManagerMenu  // src: COMMONLIB (vtable slot 0x0: ~ModManagerMenu() override)
// Constructor-style init of ModManagerMenu (vtables, GFx handlers, optional delete/release by flags).
ModManagerMenu* ModManagerMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405b7c80);
    ModManagerMenu* self /* src: GUESS (high) */ = this;
    ((void**)self)[0] = ModManagerMenu_vftable;
    *(void**)&(*(unsigned char(*)[8])((Struct_1405b7c80_self_2*)self)->menuEventHandler) = ModManagerMenu_vftable_MenuEventHandler;
    ((void**)self)[8] = ModManagerMenu_vftable_GFxFunctionHandler;
    void* gfxMovie = self->uiMovie;  // src: GUESS (medium) (GFx movie, checked for _root.CodeObj)
    if (gfxMovie && (*(unsigned char (**)(void*, const char*))(*(char**)gfxMovie + 0x50))(gfxMovie, "_root.CodeObj"))
        (*(void (**)(void*, const char*, int, int, int))(*(char**)self->uiMovie + 0xB8))(self->uiMovie, "_root.ReleaseCodeObject", 0, 0, 0);
    if (g_pMovieView)
        (*(void (**)(void*))(*(char**)(*(void**)&g_pMovieView) + 0x228))(g_pMovieView);
    g_pMovieView = nullptr;
    ControlMap_SetTextEntryMode(ControlMap_pInstance, 0);
    g_pMenuControls->UnregisterHandler((MenuEventHandler*)&(*(unsigned char(*)[8])((Struct_1405b7c80_self_2*)self)->menuEventHandler));
    if (ContentMenu_TestFlags(g_ContentMenu, (char*)16)) {
        ModManagerMenu_Close();
        ModManager_ClearStateFlags(g_ContentMenu, (char*)16);
    }
    ((void (*)(void*))sub_1405f3ce0)(g_pRequester);
    MenuCursorState* globalData = (MenuCursorState*)g_UIManager_ctor_pMenuCursorState;  // src: GUESS (low) (float block read at +4 and +8)
    float scaleY = globalData->cursorY;  // src: GUESS (low)
    float scaleX = globalData->cursorX;  // src: GUESS (low)
    void* viewport = BSInputEventPool_AddMouseEvent(g_BSInputDeviceManager_ctor_ptr, 3, 0, scaleX, scaleY, 0.0f, 0);  // src: GUESS (low)
    UIMessageQueue_AddScaleformEvent(&g_pInterfaceStrings->topMenu, viewport);
    ((void**)self)[8] = GFxFunctionHandler_vftable;
    GRefCountImplCore_dtor_f3100((void**)self + 8);
    *(void**)&(*(unsigned char(*)[8])((Struct_1405b7c80_self_2*)self)->menuEventHandler) = MenuEventHandler_vftable;
    self->Destruct();
    // Bit 0 requests release; bit 2 picks the delete path.
    if (flags & 1) {
        if (flags & 4)
            crt_global_delete(self, 0x58);
        else
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
    }
    return self;
}

// sub_1405aef50  name: ModManagerMenu::ModManagerMenu  // src: GUESS (confidence: high) (initializes fields, loads movie via BSScaleformManager, registers with manager, else reports failure)
// sub_1405aef50: ModManagerMenu constructor (init fields, register with manager, or report failure).
ModManagerMenu* ModManagerMenu::Construct_1405aef50() {
    SKD_FN(1405aef50);
    GRefCountImplCore* oldHandle;  // src: GUESS (medium)
    this->Construct();
    this->MenuEventHandler::_refCount = 0;
    *(void**)&static_cast<MenuEventHandler&>(*this) = MenuEventHandler_vftable;
    *(unsigned short*)&this->registered = 0;
    this->__vftable_GFxFunctionHandler_ = GRefCountImplCore_vftable;
    this->unk48 = 1;
    *(void**)this = ModManagerMenu_vftable;
    *(void**)&static_cast<MenuEventHandler&>(*this) = ModManagerMenu_vftable_MenuEventHandler;
    this->__vftable_GFxFunctionHandler_ = ModManagerMenu_vftable_GFxFunctionHandler;
    this->useTransparentBackground = 0;
    this->unk0D = 1;
    this->menuFlags = 0x799;
    this->inputContext = 1;
    this->depthPriority = 9;
    if (BSScaleformManager_pInstance->LoadMovie(this, &this->uiMovie, str_ModManager, 1, 1.0f)) {
        oldHandle = (GRefCountImplCore*)this->uiMovie;
        if (oldHandle)
            ((long (*)(void* p))RefCountImpl_AddRef)(oldHandle);
        char* prevMenu = (char*)(*(void**)&g_pMovieView);  // src: GUESS (medium)
        if (prevMenu)
            (*(void (**)(void*))(*(char**)prevMenu + 0x228))(prevMenu);
        (*(void**)&g_pMovieView) = this->uiMovie;
        MenuControls_RegisterHandler(g_pMenuControls, &static_cast<MenuEventHandler&>(*this));
        ModManagerMenu_BindCodeObject((char*)this);
    } else {
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->modManagerMenu, 3, nullptr);
    }
    return this;
}

// sub_1405b6be0  name: ModManagerMenu::ProcessInitDataEvents  // src: GUESS (confidence: medium) (drains a message queue, dispatches by type, then invokes "onInitDataComplete" via GFx; called from A)
// sub_1405b6be0: drains init-data events from DAT_1432049c0 and dispatches onInitDataComplete
// static
void ModManagerMenu::ProcessInitDataEvents() {
    SKD_FN(1405b6be0);
    SharedPtrArg cur;
    SharedPointerQueue_PopFront((*(void**)&g_pRequester), &cur);
    while (cur.ptr) {
        bool flag = true;
        if (!BethesdaNetClient_HandleEvent(g_ContentMenu, SharedPtrArg(cur), &flag)) {
            SharedPtrArg copy(cur);
            unsigned t = cur.ptr->type;
            if (t == 0xA) {
                UpdateGFxEntryDetails(SharedPtrArg(copy), &flag);
            } else if (t == 0xB) {
                SharedPtrArg tmp(copy);
                ModManagerMenu_OnDetails(&tmp, &flag);
            }
        }
        if (flag && cur.ptr->field18 != 0 && cur.ptr->field18 != 0xBE) {
            ContentMenu_OnLoginError(g_ContentMenu, cur.ptr->field18);
            break;
        }
        SharedPtrArg next;
        cur = static_cast<SharedPtrArg&&>(*SharedPointerQueue_PopFront((*(void**)&g_pRequester), &next));
    }
    if (g_ModManagerMenu_int == 1) {
        if (!((bool (*)(void* q, int type))ContainsKeyLocked)((*(void**)&g_pRequester), 0xA) && !((bool (*)(void* q, int type))ContainsKeyLocked)((*(void**)&g_pRequester), 9)) {
            ((void (*)(void* a1))ContentMenu_RefreshLibraryList)(g_ContentMenu);
            ((unsigned char (*)(void* self, void* slot2, long long extra, const char* name, void* recs, unsigned int count, char resolve))GFxValue_ObjectInterface_Invoke)(
                (*(void***)&g_ModManagerMenu_Call_pGFxVal),
                (*(char**)&g_ModManagerMenu_Call_ptr),
                0,
                "onInitDataComplete",
                g_ModManager_DeleteAllModsConfirmCallback_Run_data,
                1,
                ((*(unsigned*)&g_ModManagerMenu_Call_int_2) & 0x8F) == 8);
            g_ModManagerMenu_int = 2;
        }
    }
}
