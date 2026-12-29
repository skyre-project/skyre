// CreditsMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CreditsMenu.h
#include "types/Struct_140929620.h"
#include "types/GFxValue.h"
#include "types/UIMessage.h"
#include "types/MemoryManager.h"
#include "types/BSScaleformManager.h"
#include <windows.h>
#include <stdint.h>
#include "types/CreditsMenu.h"
#include "types/IMenu.h"
#include "types/NiObjectNET.h"
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "types/FixedStrings.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include <string.h>
#include <intrin.h>
#include "types/Struct_140929910.h"

namespace {
// Struct_140929240_self_2: the part of an object this function uses; src: SHAPE (a view, used as CreditsMenu by the code it comes from or goes to, field names from there)
struct Struct_140929240_self_2 {
    unsigned char _pad_0[0x30];
    void* __vftable_GFxFunctionHandler_;  // 30
};
static_assert(sizeof(Struct_140929240_self_2) == 0x38, "Struct_140929240_self_2 layout");
}

namespace {
// Struct_140929620_queue_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140929620_queue_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140929620_queue_el) == 0x20, "Struct_140929620_queue_el layout");
}

namespace {
}

namespace {
// Struct_140929240_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140929240_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x20];          // 10  src: SHAPE (embedded object: address only)
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140929240_self) == 0x40, "Struct_140929240_self layout");
}

namespace {
// Struct_140929620_queue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140929620_queue {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x370];         // 08  src: SHAPE (embedded object: address only)
    unsigned int unk378;                // 378
};
static_assert(sizeof(Struct_140929620_queue) == 0x37C, "Struct_140929620_queue layout");
}

namespace {
// Struct_140929620_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140929620_target {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140929620_target) == 0x18, "Struct_140929620_target layout");
}
extern "C" void CreditsMenu_BindCodeObject(void* self);  // 140929430
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141974498[];
extern "C" char DAT_1419744e8[];
extern "C" char DAT_1418f0428[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" float DAT_141b5be20;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void PostUIMessage(void* a1, int a2, int a3);  // 14116ec00
extern "C" void UIMessageQueue_AddScaleformEvent(void* a1, void* a2);  // 14116eca0
extern "C" void IMenu_dtor_6ed80(void** self);  // 14116ed80
extern "C" char* BSInputEventPool_AddMouseEvent(void* self, int entryKind, int entryFlags, float x, float y, float z, int entryParam);  // 141172c40
extern "C" char vtbl_141974498[];
extern "C" char vtbl_1419744e8[];
extern "C" char vtbl_1418ef260[];
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_143210e30;
extern "C" float* DAT_143210e38;
namespace {
struct BaseIMenu {
    void* vftable;
    void* unk08;
    void* view;
    char pad18[0x18];
    __forceinline ~BaseIMenu() {
        IMenu_dtor_6ed80(&vftable);
    }
};

struct BaseGFxFH {
    void* vftable;
    __forceinline ~BaseGFxFH() {
        vftable = vtbl_1418ef260;
        GRefCountImplCore_dtor_f3100(&vftable);
    }
};

struct CreditsMenuObj : BaseIMenu, BaseGFxFH {
    __forceinline ~CreditsMenuObj() {
        BaseIMenu::vftable = vtbl_141974498;
        BaseGFxFH::vftable = vtbl_1419744e8;
        if ((*(bool (**)(void*, const char*))(*(char**)view + 0x50))(view, "_root.ReleaseCodeObject")) {
            (*(void (**)(void*, const char*, void*, void*, int))(*(char**)view + 0xB8))(
                view, "_root.ReleaseCodeObject", nullptr, nullptr, 0);
        }
        // PostUIMessage (sub_14116ec00)
        PostUIMessage(&g_pInterfaceStrings->mainMenu, 0, 0xD);
        float* f = g_UIManager_ctor_pMenuCursorState;  // src: GUESS (medium) float table holding layout values
        char* msg = BSInputEventPool_AddMouseEvent(g_BSInputDeviceManager_ctor_ptr, 3, 0, f[1], f[2], 0.0f, 0);  // src: GUESS (medium) message string
        // QueueUIMessage (sub_14116eca0)
        UIMessageQueue_AddScaleformEvent(&g_pInterfaceStrings->topMenu, msg);
    }
};
}
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void CreditsMenu_SendCreditsText(void* a1, void* a2, void* a3);  // 140929910
extern "C" void CreditsMenu_AppendTextFileToHtml(void* a1, void* a2, void* a3, void* a4);  // 140929a80
extern "C" void SendUIMessage_On_5ab50();  // 14095ab50
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" bool BSFixedString_EqualsNoCase(const char** a, const char* b);  // 140eb1280
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14173dc40(void);
extern "C" char DAT_141b58020[];
extern "C" const char* DAT_1420779f0;
extern "C" float DAT_1420af278;
extern "C" void* DAT_1420bab30;
extern "C" void* DAT_1420bab48;
extern "C" void* DAT_14219e540;
extern "C" int DAT_14219e548;
extern "C" char* DAT_1421a05c0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) int boot_tls2a08;
namespace {

struct MsgItem {
    void* str;
    uint32_t type;
    uint32_t pad0C;
    uint64_t val;
    uint8_t flag;
    uint8_t pad19[7];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline MsgItem() {
        if (PathFollowerStatePlayIdle_LoadGame_guard > boot_tls2a08) {
            crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
            if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
                BSFixedString_ctor_b0f90((char**)&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
                crt_atexit(dtor_14173dc40);
                crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
            }
        }
        BSFixedString_ctor_b1040(&str, &PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);
        type = 0xE;
        val = 0;
        flag = 1;
    }

    __forceinline ~MsgItem() {
        BSFixedString_Release((clib::BSFixedString*)this);
    }
};

}
extern "C" char DAT_1418ef440[];
extern "C" char DAT_1418ef260[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
struct BSResourceNiBinaryStream;
// Opaque_140929910_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140929910_ctx;
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void* self, void* slot2, long long extra, const char* name, void* recs, unsigned int count, char resolve);  // 140cf6160
extern "C" BSResourceNiBinaryStream* BSResourceNiBinaryStream_ctor_011e0(void* self, const void* path, bool a3, void* a4);  // 140f011e0
extern "C" void BSResourceNiBinaryStream_dtor_014c0(void* param_1);  // 140f014c0
extern "C" unsigned int BSResourceNiBinaryStream_GetLine(BSResourceNiBinaryStream* a1, void* a2, int a3, int a4);  // 140f01720
// 140f01720
namespace {
struct FileStream {
    long long data[8];
    __forceinline FileStream(void* path) {
        BSResourceNiBinaryStream_ctor_011e0(this, path, false, nullptr);
    }
    __forceinline ~FileStream() {
        BSResourceNiBinaryStream_dtor_014c0(data);
    }
    __forceinline bool IsValid() {
        return (*(unsigned char (**)(void*))(*(char**)this + 8))(this) != 0;
    }
};

struct GFxVal {
    void* p0;
    uint32_t type;
    uint32_t pad;
    int* str;

    __forceinline GFxVal() : p0(nullptr), type(0) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(p0, this, str);
        }
    }
    __forceinline void SetString(char* s) {
        if ((type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(p0, this, str);
            p0 = nullptr;
        }
        type = 4;
        str = (int*)s;
    }
};

struct TargetObj {
    void** self;
    uint32_t flags;
    uint32_t pad;
    char* slot2;
};
}
namespace {
// Struct_140929e90_menu: the part of an object this function uses; src: SHAPE (a view, used as CreditsMenu by the code it comes from or goes to, field names from there)
struct Struct_140929e90_menu {
    unsigned char _pad_0[0x30];
    void* __vftable_GFxFunctionHandler_;  // 30
};
static_assert(sizeof(Struct_140929e90_menu) == 0x38, "Struct_140929e90_menu layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    TagScope() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x46;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
struct BSResourceNiBinaryStream_140929a80;
extern "C" char DAT_1419744f8[];
extern "C" int DAT_1420bab60;
namespace {
struct Rec {
    void* p;
    unsigned flags;
    char* buf;
};
struct Obj {
    char d[0x40];
    ~Obj() { BSResourceNiBinaryStream_dtor_014c0(d); }
};
}

// sub_140929240  name: CreditsMenu::CreditsMenu  // src: LE_MAP (??0CreditsMenu@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 15.5, gap 7.6)
// CreditsMenu constructor: base init, vtable setup, manager registration, field init.
CreditsMenu* CreditsMenu::Construct() {
    SKD_FN(140929240);
    CreditsMenu* self = this;  // src: GUESS (high) (the object the constructor initialises)
    self->IMenu::Construct();
    (((Struct_140929240_self_2*)self)->__vftable_GFxFunctionHandler_) = GRefCountImplCore_vftable;
    self->handlerRefCount = 1;
    (*(void**)self) = CreditsMenu_vftable;
    (((Struct_140929240_self_2*)self)->__vftable_GFxFunctionHandler_) = CreditsMenu_vftable_GFxFunctionHandler;
    BSScaleformManager_pInstance->LoadMovie(self, (void**)&(*(unsigned char(*)[32])(&self->uiMovie)), str_CreditsMenu, 1, kFloat_0p8_copy2);
    this->menuFlags = 1;
    this->inputContext = 1;
    this->depthPriority = 0xA;
    CreditsMenu_BindCodeObject(self);
    return self;
}

// sub_1409292e0  name: CreditsMenu::~CreditsMenu  // src: GUESS (confidence: high) (destructor body resets vtables, calls ReleaseCodeObject on view, then tears down the menu)
// sub_1409292e0: CreditsMenu::~CreditsMenu destructor
void CreditsMenu::Destruct() {
    SKD_FN(1409292e0);
    ((CreditsMenuObj*)this)->CreditsMenuObj::~CreditsMenuObj();
}

// sub_1409293e0  name: CreditsMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// sub_1409293e0: type-6 check on a2; tail-calls sub_14116ede0 or returns 2/0 based on nested int at a2->+0x10->+0x10.
long long CreditsMenu::ProcessMessage(UIMessage* message /* src: GUESS (medium) */) {
    SKD_FN(1409293e0);
    // Only message type 6 is handled here; anything else goes to the base implementation.
    if (message->type != 6)
        return this->IMenu::ProcessMessage(message);
    int nestedValue = **(int**)((char*)message->data + 0x10);  // src: GUESS (low)
    this->IMenu::ProcessMessage(message);
    if (nestedValue != 3)
        return 0;
    return 2;
}

// sub_140929620  name: CreditsMenu::Call  // src: COMMONLIB (vtable slot 0x1: void Call(Params& a_params) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140929620: dispatches GFx/UI message handler actions (cases 0, 1, 2)
void CreditsMenu::Call(Struct_140929620* params /* src: GUESS (medium) */) {
    SKD_FN(140929620);
    char* self /* src: GUESS (low) */ = (char*)this;
    uint32_t code = params->unk30;  // src: GUESS (high) message code selects the case
    if (code == 0) {
        const char* def = sLanguage_General;  // src: GUESS (medium)
        FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
        if (BSFixedString_EqualsNoCase((const char**)&fixedStrings->russian, def) ||
            (def = sLanguage_General, fixedStrings = FixedStrings_GetSingleton(), BSFixedString_EqualsNoCase((const char**)&fixedStrings->polish, def))) {
            char* buffer = (char*)params->unk20;  // src: GUESS (medium)
            char* menuBase = self - 0x30;  // src: GUESS (medium)
            if (params->unk28 > 1) {
                CreditsMenu_AppendTextFileToHtml(menuBase, buffer, buffer + 0x18, sCreditsFilePLRU_Interface);
                return;
            }
            CreditsMenu_SendCreditsText(menuBase, buffer, sCreditsFilePLRU_Interface);
        } else {
            char* buffer = (char*)params->unk20;  // src: GUESS (medium)
            char* menuBase = self - 0x30;  // src: GUESS (medium)
            if (params->unk28 > 1) {
                CreditsMenu_AppendTextFileToHtml(menuBase, buffer, buffer + 0x18, sCreditsFile_Interface);
                return;
            }
            CreditsMenu_SendCreditsText(menuBase, buffer, sCreditsFile_Interface);
        }
        return;
    }

    uint32_t caseIdx = code - 1;  // src: GUESS (low)
    if (caseIdx == 0) {
        double d = (double)fCreditsScrollSpeed;  // src: GUESS (medium)
        GFxValue* target = (GFxValue*)params->unk00;  // src: GUESS (medium)
        if ((target->Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(target->pObjectInterface, (char*)target, (int*)((*(void**)&target->Value)));
            target->pObjectInterface = nullptr;
        }
        target->Type = 3;
        *(double*)&target->Value = d;
        return;
    }

    if (caseIdx == 1) {
        InterfaceStrings* srcCtx = g_pInterfaceStrings;  // src: GUESS (low)
        Struct_140929620_queue* queue = (Struct_140929620_queue*)g_pUIMessageQueue;  // src: GUESS (low)
        uint32_t idx = queue->unk378;  // src: GUESS (medium)
        MsgItem* itemPtr;  // src: GUESS (medium)
        if (idx < 0x40) {
            MsgItem* slot = (MsgItem*)((Struct_140929620_queue_el*)queue)[((uint64_t)idx + 0x1C)].unk00;  // src: GUESS (medium)
            BSFixedString_assign_b11e0((char**)&slot->str, (char**)&srcCtx->creditsMenu);
            slot->type = 3;
            slot->val = 0;
            slot->flag = 1;
            itemPtr = (MsgItem*)((Struct_140929620_queue_el*)queue)[((uint64_t)(queue->unk378) + 0x1C)].unk00;
            void* handler = &queue->unk08;  // src: GUESS (low)
            (*(bool (**)(void*, MsgItem**))(*(char**)handler + 8))(handler, &itemPtr);
            ++queue->unk378;
            SendUIMessage_On_5ab50();
        } else {
            MsgItem* p = new MsgItem();  // src: GUESS (medium)
            itemPtr = p;
            BSFixedString_assign_b11e0((char**)&p->str, (char**)&srcCtx->creditsMenu);
            p->type = 3;
            p->val = 0;
            p->flag = 0;
            void* handler = &queue->unk08;  // src: GUESS (low)
            if (!(*(bool (**)(void*, MsgItem**))(*(char**)handler + 8))(handler, &itemPtr)) {
                delete itemPtr;
            }
            SendUIMessage_On_5ab50();
        }
    }
}

// sub_140929d40  name: CreditsMenu::~CreditsMenu  // src: COMMONLIB (vtable slot 0x0: ~CreditsMenu() override)
// CreditsMenu ctor (+ optional scalar delete of 0x40 bytes), sub_140929d40
CreditsMenu* CreditsMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140929d40);
    *(char**)this = CreditsMenu_vftable;
    this->__vftable_GFxFunctionHandler_ = CreditsMenu_vftable_GFxFunctionHandler;
    char* view = (char*)this->uiMovie;  // src: GUESS (medium)
    // Only tear down the view's entry if the check passes.
    if ((*(unsigned char (**)(void*, const char*))(*(char**)view + 0x50))(view, str_RootReleaseCodeObject)) {
        view = (char*)this->uiMovie;
        (*(void (**)(void*, const char*, int, int, int))(*(char**)view + 0xb8))(view, str_RootReleaseCodeObject, 0, 0, 0);
    }
    PostUIMessage(&g_pInterfaceStrings->mainMenu, 0, 0xd);
    float sizeY = *(float*)((char*)(*(void**)&g_UIManager_ctor_pMenuCursorState) + 8);  // src: GUESS (low)
    float sizeX = *(float*)((char*)(*(void**)&g_UIManager_ctor_pMenuCursorState) + 4);  // src: GUESS (low)
    void* handle = BSInputEventPool_AddMouseEvent(g_BSInputDeviceManager_ctor_ptr, 3, 0, sizeX, sizeY, 0.0f, 0);  // src: GUESS (low)
    UIMessageQueue_AddScaleformEvent(&g_pInterfaceStrings->topMenu, handle);
    this->__vftable_GFxFunctionHandler_ = GFxFunctionHandler_vftable;
    GRefCountImplCore_dtor_f3100((void**)&this->__vftable_GFxFunctionHandler_);
    this->IMenu::Destruct();
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, this);
            return this;
        }
        crt_global_delete(this, 0x40);
    }
    return this;
}

// sub_140929910  name: CreditsMenu::SendCreditsText  // src: LE_MAP (?SendCreditsText@CreditsMenu@@QAEXAAVGFxValue@@PBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140929910: reads lines from a file stream and invokes "appendHtml" on the GFx object
void CreditsMenu::SendCreditsText(void* target__p, void* path /* src: GUESS (medium) */) {
    SKD_FN(140929910);
    Opaque_140929910_ctx* ctx /* src: GUESS (low) */ = (Opaque_140929910_ctx*)this;
    TargetObj* target /* src: GUESS (medium) */ = (TargetObj*)target__p;
    FileStream stream(path);  // src: GUESS (medium)
    if (stream.IsValid()) {
        char buf[128];  // src: GUESS (medium)
        memset(buf, 0, sizeof(buf));
        GFxVal val;  // src: GUESS (medium)
        // read up to 0x80 bytes per line, stopping at '\n' (0xA)
        while (BSResourceNiBinaryStream_GetLine((BSResourceNiBinaryStream*)&stream, buf, 0x80, 0xA)) {
            val.SetString(buf);
            char resolve = ((uint8_t)target->flags & 0x8F) == 8;  // src: GUESS (low)
            GFxValue_ObjectInterface_Invoke(target->self, target->slot2, 0, "appendHtml", &val, 1, resolve);
        }
    }
}

// sub_140929e90  name: CreditsMenu::CreditsMenu  // src: FO4_PDB (??0CreditsMenu@@QEAA@AEBVUIMessage@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.0, 2.7 above the next one)
// Allocates and initializes a CreditsMenu object under a TLS tag guard; returns it or null.
CreditsMenu* CreditsMenu::Construct_140929e90() {
    SKD_FN(140929e90);
    TagScope guard;
    CreditsMenu* menu = (CreditsMenu*)((void* (*)(void*, int, int))GMemory_pGlobalHeap->vtbl->Alloc_A)(GMemory_pGlobalHeap, 0x40, 0);  // src: GUESS (medium)
    if (!menu)
        return nullptr;
    menu->IMenu::Construct();  // src: GUESS (low)
    ((Struct_140929e90_menu*)menu)->__vftable_GFxFunctionHandler_ = GRefCountImplCore_vftable;
    menu->handlerRefCount = 1;
    *(void**)menu = CreditsMenu_vftable;
    ((Struct_140929e90_menu*)menu)->__vftable_GFxFunctionHandler_ = CreditsMenu_vftable_GFxFunctionHandler;
    // Load the credits movie into the menu's movie slot.
    BSScaleformManager_pInstance->LoadMovie(menu, &menu->uiMovie, str_CreditsMenu, 1, kFloat_0p8_copy2);  // src: GUESS (low)
    menu->menuFlags = 1;
    menu->inputContext = 1;
    menu->depthPriority = 0xA;
    ((void (*)(CreditsMenu* obj))CreditsMenu_BindCodeObject)(menu);  // src: GUESS (low)
    return menu;  // src: GUESS (low)
}

// sub_140929a80  name: CreditsMenu::AppendTextFileToHtml  // src: GUESS (confidence: medium) (opens file stream from path, reads lines, pushes each to appendHtml sinks; sole caller is CreditsMen)
// sub_140929a80: iterate a reader object's chunks and append each to an HTML sink (appendHtml).
void CreditsMenu::AppendTextFileToHtml(Struct_140929910* sinkA /* src: GUESS (medium) */, Struct_140929910* sinkB /* src: GUESS (medium) */, void* path /* src: GUESS (medium) */) {
    SKD_FN(140929a80);
    Obj reader;  // src: GUESS (medium) (opened from path)
    Rec rec;  // src: GUESS (medium) (chunk record passed to appendHtml)
    char chunk[0x80];  // src: GUESS (medium) (line buffer)
    int index = 0;  // src: GUESS (high) (loop counter)
    ((BSResourceNiBinaryStream_140929a80 * (*)(void* self, const void* path, bool a3, void* a4)) BSResourceNiBinaryStream_ctor_011e0)(reader.d, path, false, nullptr);
    if ((*(unsigned char (**)(void*))(*(char**)reader.d + 8))(reader.d)) {
        memset(chunk, 0, 0x80);
        rec.p = nullptr;
        rec.flags = 0;
        int total = iCreditsFileMaxLinesLength_Interface;  // src: GUESS (medium) (chunk limit)
        // first pass: up to the chunk limit goes to sinkA
        if (total > 0) {
            do {
                if (!((unsigned int (*)(BSResourceNiBinaryStream_140929a80* self, void* buf, int cap, int mode))BSResourceNiBinaryStream_GetLine)((BSResourceNiBinaryStream_140929a80*)reader.d, chunk, 0x80, 0xA))
                    break;
                // flag 0x40 means the previous record owns a buffer that must be released
                if ((rec.flags & 0x40) != 0) {
                    ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(rec.p, &rec.p, rec.buf);
                    rec.p = nullptr;
                }
                rec.flags = 4;
                rec.buf = chunk;
                GFxValue_ObjectInterface_Invoke(*(void***)sinkA, (char*)sinkA->unk10, 0, str_appendHtml,
                                                &rec, 1, (sinkA->unk08 & 0x8F) == 8);
                ++index;
            } while (index < total);
        }
        while (((unsigned int (*)(BSResourceNiBinaryStream_140929a80* self, void* buf, int cap, int mode))BSResourceNiBinaryStream_GetLine)((BSResourceNiBinaryStream_140929a80*)reader.d, chunk, 0x80, 0xA)) {
            if ((rec.flags & 0x40) != 0) {
                ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(rec.p, &rec.p, rec.buf);
                rec.p = nullptr;
            }
            rec.flags = 4;
            rec.buf = chunk;
            GFxValue_ObjectInterface_Invoke((void**)sinkB->unk00, (char*)sinkB->unk10, 0, str_appendHtml,
                                            &rec, 1, (sinkB->unk08 & 0x8F) == 8);
        }
        if ((rec.flags & 0x40) != 0)
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(rec.p, &rec.p, rec.buf);
    }
}
