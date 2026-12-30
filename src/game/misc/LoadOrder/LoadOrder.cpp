// LoadOrder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadOrder.h
#include "polymorphic_object.h"
#include "types/Struct_1415f6730.h"
#include "types/UI_element.h"
#include "types/LoadOrder_SSB.h"
#include "types/MenuPageHost.h"
#include "types/Struct_1415def90.h"
#include "types/MemoryManager.h"
#include "types/LoadOrderBox.h"
#include "types/UI_bottomBar.h"
#include "types/UI_Text3.h"
#include "types/LoadOrder.h"
#include <stdint.h>
#include <intrin.h>
#include <stddef.h>
#include <new>
#include "types/DescriptionBox.h"
#include "types/DebugText.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include <string.h>

// Opaque_1415f6b90_lastEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f6b90_lastEntry;
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

extern "C" void SendMarketplaceEvent(unsigned code);  // 1415c1c10
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2, void* a3, Opaque_1415c1cc0_extraArg* a4);
extern "C" void UI_bottomBar_SetButtonsEnabled(char* self, unsigned char flag);  // 1415e5a00
extern "C" void ScrollBar_ScrollToNextStep(void* self);  // 1415ea640
extern "C" void DescriptionBox_ScrollUp(DescriptionBox* self);  // 1415ea740
extern "C" void ScrollBar_StepForward(void* self);  // 1415ea7d0
extern "C" void I_detailsPage_StepToPrevIndex(DescriptionBox* self);  // 1415ea900
extern "C" unsigned long long UIPageManager_NavigateToPage_ee420(const void** a1, int a2, long long a3, char a4);  // 1415ee420
extern "C" void LoadOrderMenu_ShowDeleteConfirmPrompt(void* menu);  // 1415f61f0
extern "C" void LoadOrder_ApplyIfChanged(LoadOrder* self);  // 1415f88c0
extern "C" void LoadOrder_RefreshList(LoadOrder* self);  // 1415f8a10
namespace {
// reads and clears a one-shot input flag byte
__forceinline bool consumeFlag(char* base, int offset) {
    bool v = *(bool*)(base + offset);
    *(bool*)(base + offset) = false;
    return v;
}

__forceinline void playSound(unsigned code, const char* sound) {
    ((void (*)(unsigned, const char*))SendMarketplaceEvent_c1cc0)(code, sound);
}
}
extern "C" char DAT_141b59e38[];
extern "C" char DAT_141b5a078[];
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void UIComponent_SetLabelText(char* self, const char* s);  // 1415f54c0
namespace {
__forceinline void vcall2(void* o /* src: GUESS (high) */) {
    (*(void (**)(void*))(*(char**)o + 0x10))(o);
}
}
extern "C" char DAT_141b59790[];
extern "C" char DAT_141b5a138[];
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void Sizing_mpSizer_DeleteAllChildren(char* self);  // 1415e6ae0
extern "C" void ReleaseEntryArray_0bf00(void* p);  // 14010bf00
namespace {

struct ControlBlock {
    char pad[0x58];
};

struct Elem16 {
    void* ptr;
    ControlBlock* cb;
};

struct Func {
    void* vtbl;
    void* fn;
    unsigned char ph0;
    unsigned char ph1;
    unsigned char ph2;
    char pad[5];
    void* obj;
    long long pad2[3];
    Func* self;
};

struct Rect {
    __m128 v;
};

struct Bar {
    void* vtbl;
    char pad[0xD0];
};

}
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void BSTArray_EmplaceMove(char* arr, Elem16* src) noexcept;  // 140111c10
extern "C" ControlBlock* MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(ControlBlock* cb, int* key, Func* src, int* prio);  // 14012af60
extern "C" void sub_140133400(char* a, bool b);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" long long* MarketplaceEvent_make_EventHandler(long long* out, unsigned a, long long* b, unsigned c);  // 1415e49d0
extern "C" void* UI_element_ctor_e7a50(void* self, void* parent, unsigned arg3, const float* rect);  // 1415e7a50
namespace {

struct Str {
    long long buf[2];
    long long size;
    long long cap;
    __forceinline Str(const void* src) {
        size = 0;
        cap = 0xF;
        *(char*)buf = 0;
        std_string_assign_0d1b0(buf, src, 0);
    }
};

struct BaseGuard {
    void* p;
    __forceinline BaseGuard(void* self, const float* r) : p(self) {
        UI_element_ctor_e7a50(self, nullptr, 0, r);
    }
    __forceinline ~BaseGuard() {
        if (p)
            SharedPtrControlBlock_Decref(p);
    }
};

}
extern "C" void* UI_Text3_ctor(void* self, void* a2, Str s, void* /*a4*/, const Rect* r);  // 1415e8bd0
extern "C" Bar* StorageSpaceBar_ctor(Bar* self, void* parent);  // 1415f4200
extern "C" void sub_1415f78c0(char* a, char* b, char* c, char* d);
extern "C" void sub_1415f78e0(LoadOrder* self, int a2, char**** a3, int a4);
extern "C" void sub_1415f7980(char* self, int state);
extern "C" char DAT_141b58020[];
extern "C" void* vtbl_141b59e38[];
extern "C" void* vtbl_141b5a100[];
extern "C" void* vtbl_141b5a138[];
extern "C" float DAT_141b5bec4;
extern "C" __m128 DAT_141b5c180;
extern "C" __m128 DAT_141b5c6b0;
extern "C" char DAT_1420db890[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

__forceinline void* AllocMM(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline void RegisterMarketplaceListener(
    char* vec /* src: GUESS (medium) */,
    char* self /* src: GUESS (medium) */,
    unsigned char ph /* src: GUESS (medium) */,
    int eventType /* src: GUESS (medium) */,
    Func& fn /* src: GUESS (medium) */,
    Elem16& sharedTmp /* src: GUESS (medium) */,
    int& keySlot /* src: GUESS (low) */,
    int& prioSlot /* src: GUESS (low) */,
    Func*& fnPtrSlot /* src: GUESS (low) */) {
    fn.vtbl = vtbl_141b5a100;
    fn.fn = (void*)&sub_1415f7980;
    fn.ph0 = ph;
    fn.ph1 = ph;
    fn.ph2 = ph;
    fn.obj = self;
    fn.self = &fn;
    fnPtrSlot = &fn;
    prioSlot = 0;
    keySlot = eventType;

    ControlBlock* cb = (ControlBlock*)AllocMM(0x58);  // src: GUESS (medium)
    sharedTmp.ptr = cb;
    if (cb)
        cb = MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(cb, &keySlot, &fn, &prioSlot);
    else
        cb = nullptr;

    sharedTmp.ptr = (char*)cb + 0x10;
    sharedTmp.cb = cb;

    if (fn.self) {
        (*(void (**)(Func*, bool))(*(char**)fn.self + 0x20))(fn.self, fn.self != &fn);
        fn.self = nullptr;
    }

    BSTArray_EmplaceMove(vec, &sharedTmp);
    if (sharedTmp.cb)
        SharedPtrControlBlock_Decref(sharedTmp.cb);
}

__forceinline void RegisterDirectListener(
    char* vec /* src: GUESS (medium) */,
    char* self /* src: GUESS (medium) */,
    unsigned char ph /* src: GUESS (medium) */,
    void* callback /* src: GUESS (medium) */,
    unsigned eventType /* src: GUESS (medium) */,
    Func& fn /* src: GUESS (medium) */,
    Elem16& sharedTmp /* src: GUESS (medium) */) {
    fn.vtbl = vtbl_141b5a100;
    fn.fn = callback;
    fn.ph0 = ph;
    fn.ph1 = ph;
    fn.ph2 = ph;
    fn.obj = self;
    fn.self = &fn;

    Elem16* res = (Elem16*)MarketplaceEvent_make_EventHandler((long long*)&sharedTmp, eventType, (long long*)&fn, 0);
    BSTArray_EmplaceMove(vec, res);
    if (sharedTmp.cb)
        SharedPtrControlBlock_Decref(sharedTmp.cb);
}

}
struct LoadOrderBox;
namespace {
// Struct_1415f88c0_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1415f88c0_cur {
    unsigned char _pad_0[0x60];
    unsigned char unk60;  // 60
    unsigned char _pad_61[0x8];
    unsigned char isEnabled;  // 69  src: GUESS (medium)
    unsigned char _pad_6A[0x106];
};
static_assert(sizeof(Struct_1415f88c0_cur) == 0x170, "Struct_1415f88c0_cur layout");
}
namespace {
struct Struct_1415f88c0_keyB;
}
namespace {
// Struct_1415f88c0_keyB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f88c0_keyB {
    Struct_1415f88c0_keyB* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f88c0_keyB) == 0x8, "Struct_1415f88c0_keyB layout");
}
extern "C" void DestroyElementVector(void* p /* src: GUESS (medium) record array to destroy */);  // 14011d100
extern "C" void ListMenu_RebuildEntryList(void* v /* src: GUESS (medium) output vector */);  // 1415e1400
extern "C" void SubmitLoadOrder(void* p /* src: GUESS (medium) record array to release */);  // 1415e14c0
extern "C" void* LoadOrderBox_BuildEntryNameList(LoadOrderBox* a /* src: GUESS (low) source handle */, void* out /* src: GUESS (medium) output record array */);  // 1416032b0
extern "C" int crt_memcmp(const void* a /* src: GUESS (low) key A */, const void* b /* src: GUESS (low) key B */, unsigned long long n /* src: GUESS (low) key length */);  // 1415a9804
// 1415a9804
namespace {
struct Rel {
    long long* p;  // src: GUESS (medium) array released on destruction
    ~Rel() { DestroyElementVector(p); }
};
}
namespace {
// Struct_1415f8a10_card: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f8a10_card {
    unsigned char _pad_0[0x128];
    unsigned char tags[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f8a10_card) == 0x130, "Struct_1415f8a10_card layout");
}
namespace {
// Struct_1415f8a10_sb: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f8a10_sb {
    unsigned char _pad_0[0x88];
    long long unk88;                    // 88
    unsigned long long unk90;           // 90
    bool unk98;                         // 98
    unsigned char _pad_99[0x7];
};
static_assert(sizeof(Struct_1415f8a10_sb) == 0xA0, "Struct_1415f8a10_sb layout");
}
namespace {
// Struct_1415f8a10_cur_unkA0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415f8a10_cur::unkA0; class not known)
struct Struct_1415f8a10_cur_unkA0 {
    unsigned char _pad_0[0xB0];
    int unkB0;  // B0
    unsigned char _pad_B4[0x21];
    bool unkD5;  // D5
    unsigned char _pad_D6[0x2];
};
static_assert(sizeof(Struct_1415f8a10_cur_unkA0) == 0xD8, "Struct_1415f8a10_cur_unkA0 layout");
}
namespace {
// Struct_1415f8a10_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f8a10_cur {
    unsigned char _pad_0[0xA0];
    Struct_1415f8a10_cur_unkA0* card;  // A0  src: GUESS (low)
    bool unkA8;                         // A8
    unsigned char _pad_A9[0x7];
};
static_assert(sizeof(Struct_1415f8a10_cur) == 0xB0, "Struct_1415f8a10_cur layout");
}
namespace {
// Struct_1415f8a10_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f8a10_list {
    unsigned char _pad_0[0x58];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x24];
    void* unk80;  // 80
};
static_assert(sizeof(Struct_1415f8a10_list) == 0x88, "Struct_1415f8a10_list layout");
}
namespace {
// Struct_1415f8a10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f8a10_self {
    unsigned char _pad_0[0x14];
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x4C];
    void* unk68;                        // 68
    int unk70;                          // 70
    unsigned char _pad_74[0xC];
    int unk80;                          // 80
    int unk84;                          // 84
    unsigned char _pad_88[0x10];
    void* unk98;                        // 98
    void* unkA0;                        // A0
};
static_assert(sizeof(Struct_1415f8a10_self) == 0xA8, "Struct_1415f8a10_self layout");
}
namespace {
// Struct_1415f8a10_textFmt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f8a10_textFmt {
    unsigned char _pad_0[0xD0];
    float fadeAlpha;                        // D0  src: GUESS (medium)
    float previousAlpha;                        // D4  src: GUESS (medium)
    unsigned int targetAlpha;                 // D8  src: GUESS (medium)
    unsigned char fadeEasing[0x4];           // DC  src: GUESS (low)
    unsigned char _pad_E0[0x4];
    unsigned char fadeElapsed[0x8];  // E4  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f8a10_textFmt) == 0xEC, "Struct_1415f8a10_textFmt layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void LoadOrderBox_SetMods(void*, void*, int*);  // 141603460
extern "C" void std_vector_T32_ctor(void*, void*);  // 140119be0
extern "C" extern char DAT_141b58dd0[];  // "No content found."
extern "C" extern float DAT_1420db8b8;
namespace {
struct Str_1415f8a10 {
    char buf[16];
    unsigned long long size;
    unsigned long long cap;
    __forceinline Str_1415f8a10(const char* s) {
        size = 0;
        cap = 15;
        buf[0] = 0;
        ((void (*)(void*, const char*, unsigned long long))std_string_assign_0d1b0)(this, s, strlen(s));
    }
    Str_1415f8a10(const Str_1415f8a10& o) { *this = o; }
    __forceinline ~Str_1415f8a10() {
        if (cap >= 16) operator_delete_sized(*(void**)buf, cap + 1);
    }
};
struct Triple {
    void* a;
    void* b;
    void* c;
};
struct Entry {
    char b[0x170];
};
struct Entries {
    Entry* first;
    Entry* last;
    Entry* end;
    __forceinline Entries() : first(nullptr), last(nullptr), end(nullptr) { ((void (*)(void*))ListMenu_RebuildEntryList)(this); }
    __forceinline ~Entries() { ((void (*)(void*))DestroyElementVector)(this); }
};
struct Scroll {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
};
struct Item {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual const char* GetName();
};
}
extern "C" Triple* std_vector_0x170_CopyCtor(Triple*, Entries*);  // 140122120
extern "C" void DescriptionBox_SetContent(void*, Str_1415f8a10, Triple*, bool, bool);  // 1415eaa20

// sub_1415f6600  name: NavMeshInfo::QueryPoint  // src: GUESS (confidence: low) (2D bounds test on self, vtable dispatch on sub-objects, writes self and a fixed status code into the)
// Range-test a point against a bounds object, dispatch through vtables/helper, and fill the out record.
char LoadOrder::QueryPoint(float* pt /* src: GUESS (medium) */, void* outRecord /* src: GUESS (medium) */) {
    SKD_FN(1415f6600);
    Struct_1415def90* out = (Struct_1415def90*)outRecord;  // src: GUESS (medium)
    float py;  // src: GUESS (medium)

    if (*pt <= this->right && *pt >= this->left) {
        py = pt[1];
        if (py <= this->bottom && py >= this->top) {
            if (this->isMovingEntry) {
                UI_bottomBar* obj = this->movingBottomBar;  // src: GUESS (low)
                if (((char (*)(void*))(*(UI_bottomBar_vtbl**)obj)->vf4)(obj))
                    return 1;
            } else {
                void* obj = this->bottomBar;  // src: GUESS (low)
                if (((char (*)(void*))(*(UI_bottomBar_vtbl**)obj)->vf4)(obj)) {
                    out->unk10 = 1;
                    return 1;
                }
            }
            if (!this->loadOrderBox->HitTest(pt, (Struct_1415def90*)outRecord)) {
                if (this->isMovingEntry)
                    goto LABEL_15;
                {
                    DescriptionBox* obj = this->descriptionBox;  // src: GUESS (low)
                    if (obj->vf4(pt, outRecord)) {
                        out->unk10 = 3;
                        return 1;
                    }
                }
                {
                    LoadOrderBox* obj = this->loadOrderBox;  // src: GUESS (low)
                    if (!obj->vf4(pt, outRecord)) {
                    LABEL_15:
                        out->unk00 = this;
                        out->unk14 = this->unk50;
                        return 1;
                    }
                }
            }
            return 1;
        }
    }
    out->unk00 = 0;
    out->unk14 = 0x10;
    return 0;
}

// sub_1415f6730  name: LoadOrder::ProcessInput  // src: GUESS (confidence: medium) (consumes one-shot button flags and scroll ticks on self, dispatching to mod toggle, list refresh, an)
// sub_1415f6730: UI menu input/event handler (processes button flags and scroll ticks)
void LoadOrder::ProcessInput(Struct_1415f6730* inputState /* src: GUESS (medium) */) {
    SKD_FN(1415f6730);
    if (!*(bool*)&this->isMovingEntry) {
        if (consumeFlag((char*)inputState, 0x18C)) {
            this->ToggleModEnabled();
        }
        if (consumeFlag((char*)inputState, 0x178)) {
            LoadOrder_ApplyIfChanged(this);
            playSound(3, "UIMenuCancel");
            int** items = (int**)this->pageHost;  // src: GUESS (low)
            s64 count = items[1] - items[0];  // src: GUESS (low) [retyped count -> s64: GUESS (confidence: low), read off the code]
            int val = (count > 1) ? items[0][count - 2] : 0;  // src: GUESS (low)
            UIPageManager_NavigateToPage_ee420((const void**)items, val, 0, 1);
        }
        if (consumeFlag((char*)inputState, 0x38)) {
            inputState->unk1F0 = false;
        }
        if (consumeFlag((char*)inputState, 0x4C)) {
            inputState->unk1F0 = false;
        }
        if (consumeFlag((char*)inputState, 0xD8)) {
            LoadOrderMenu_ShowDeleteConfirmPrompt(this);
        }
        if (consumeFlag((char*)inputState, 0x114)) {
            UI_bottomBar_SetButtonsEnabled((char*)this->bottomBar, 0);
            LoadOrder_ApplyIfChanged(this);
            UIPageManager_NavigateToPage_ee420((const void**)this->pageHost, 7, 0, 0);
            playSound(3, "UIMenuOK");
        }
        if (consumeFlag((char*)inputState, 0x128)) {
            this->HandleMenuOK();
        }
        if (consumeFlag((char*)inputState, 0xB0)) {
            SendMarketplaceEvent(0x4B);
            playSound(3, "UIMenuOK");
        }
        if (consumeFlag((char*)inputState, 0x1DC)) {
            UI_bottomBar_SetButtonsEnabled((char*)this->bottomBar, 0);
            LoadOrder_ApplyIfChanged(this);
            UIPageManager_NavigateToPage_ee420((const void**)this->pageHost, 8, 0, 0);
            playSound(3, "UIMenuOK");
        }
    } else {
        if (consumeFlag((char*)inputState, 0x178)) {
            *(bool*)&this->isMovingEntry = false;
            LoadOrder_RefreshList(this);
            playSound(3, "UIMenuCancel");
        }
    }

    if (consumeFlag((char*)inputState, 0xEC) && (this->loadOrderBox->selectedIndex) != 0) {
        *(bool*)&this->isMovingEntry = !*(bool*)&this->isMovingEntry;
        playSound(3, "UIMenuOK");
    }

    if (consumeFlag((char*)inputState, 0x60)) {
        if (consumeFlag((char*)inputState, 0x1F0)) {
            I_detailsPage_StepToPrevIndex(this->descriptionBox);
        } else if (*(bool*)&this->isMovingEntry) {
            this->loadOrderBox->SwapLastTwoEntries();
        } else if (this->focusedPart == 0) {
            this->loadOrderBox->UpdateFocusIndex();
            this->RefreshModStateTags();
        }
    }

    if (consumeFlag((char*)inputState, 0x74)) {
        if (consumeFlag((char*)inputState, 0x1F0)) {
            ScrollBar_StepForward(this->descriptionBox);
        } else if (*(bool*)&this->isMovingEntry) {
            this->loadOrderBox->MoveSelectedEntryDown();
        } else if (this->focusedPart == 0) {
            this->loadOrderBox->MoveFocusNext();
            this->RefreshModStateTags();
        }
    }

    while (inputState->unk08 > 0) {
        int mode = this->focusedPart;
        if (mode == 1) {
            DescriptionBox_ScrollUp(this->descriptionBox);
        } else if (*(bool*)&this->isMovingEntry) {
            this->loadOrderBox->SwapLastTwoEntries();
        } else if (mode == 0) {
            this->loadOrderBox->UpdateFocusIndex();
            this->RefreshModStateTags();
        }
        --inputState->unk08;
    }

    if (inputState->unk0C > 0) {
        int mode = this->focusedPart;
        if (mode == 1) {
            ScrollBar_ScrollToNextStep(this->descriptionBox);
            --inputState->unk0C;
        } else if (*(bool*)&this->isMovingEntry) {
            this->loadOrderBox->MoveSelectedEntryDown();
            --inputState->unk0C;
        } else {
            if (mode == 0) {
                this->loadOrderBox->MoveFocusNext();
                this->RefreshModStateTags();
            }
            --inputState->unk0C;
        }
    }
}

// sub_1415f6ab0  name: LoadOrder::RefreshIndicators  // src: GUESS (confidence: medium) (flushes indicator sub-objects, formats text)
// sub_1415f6ab0: flush/refresh LoadOrder indicator sub-objects, format indicator text, tail-call vfunc on +0x58.
long long LoadOrder::RefreshIndicators() {
    SKD_FN(1415f6ab0);
    LoadOrder_SSB* indicator = this->storageBar;  // src: GUESS (low)
    UI_element* obj;  // src: GUESS (low)
    if (*(char**)indicator == LoadOrder_SSB_vftable) {
        // wrapper type: flush its three sub-objects, then use the inner one
        vcall2(indicator->backgroundImage);
        vcall2(indicator->usedBar);
        vcall2(indicator->pendingBar);
        obj = indicator->usedLabel;
    } else {
        obj = indicator;
    }
    obj->vf2();
    vcall2(this->loadOrderBox);
    vcall2(this->descriptionBox);
    const char* fmt = (const char*)StringInternMap_GetOrInsert(str_LoadOrderEnabledIndicator);  // src: GUESS (medium)
    int flags = this->modCount;  // src: GUESS (low)
    char Buffer[136];  // src: GUESS (medium) (formatted indicator text)
    crt_sprintf_s_18990(Buffer, 0x80, fmt, this->enabledModCount, flags);
    UIComponent_SetLabelText((char*)this->enabledCountText, Buffer);
    vcall2(this->enabledCountText);
    vcall2(this->movingBottomBar);
    char* tail = (char*)this->bottomBar;  // src: GUESS (low)
    return (*(long long (**)(void*))(*(char**)tail + 0x10))(tail);
}

// sub_1415f6b90  name: LoadOrder::UpdateBottomBar  // src: GUESS (confidence: medium) (counts flagged entries from table, stores count and total into self fields, then refreshes child wid)
// sub_1415f6b90: UI bottom-bar state refresh (counts flagged entries, updates two child objects, tail-calls vfunc 0x18)
__int64 LoadOrder::UpdateBottomBar(float timeDelta /* src: GUESS (low) */) {
    SKD_FN(1415f6b90);
    LoadOrderBox* refreshTarget = this->loadOrderBox;  // src: GUESS (medium)
    refreshTarget->vf3(timeDelta);
    LoadOrderBox* flagTable = this->loadOrderBox;  // src: GUESS (medium)
    Opaque_1415f6b90_lastEntry* lastEntry = 0;  // src: GUESS (medium)
    int flaggedCount = 0;  // src: GUESS (high)
    unsigned int index = 0;  // src: GUESS (high)
    unsigned int entryCount = flagTable->entries.size;  // src: GUESS (high)
    if (entryCount) {
        unsigned long long byteOffset = 0;  // src: GUESS (medium)
        do {
            if (index && *(char*)(*(char**)(*(char**)(((char*)flagTable->entries.data) + byteOffset) + 0xA0) + 0xE1)) {
                ++flaggedCount;
            }
            ++index;
            byteOffset += 8;
        } while (index < entryCount);
    }
    LoadOrder_SSB* counterWidget = this->storageBar;  // src: GUESS (low)
    this->enabledModCount = flaggedCount;
    this->modCount = (int)(flagTable->entries.size) - 1;
    ((void (*)(void*, float))(*(LoadOrder_SSB_vtbl**)counterWidget)->vf3)(counterWidget, timeDelta);
    UI_bottomBar* activeChild;  // src: GUESS (medium)
    if (this->isMovingEntry) {
        activeChild = this->movingBottomBar;
    } else {
        MenuPageHost* listB = this->pageHost;  // src: GUESS (low)
        if (((unsigned long long)listB->entriesEnd - (unsigned long long)listB->unk90) >> 3)
            lastEntry = (Opaque_1415f6b90_lastEntry*)*(char**)((char*)listB->entriesEnd - 8);
        UI_bottomBar_SetButtonsEnabled((char*)this->bottomBar, lastEntry == 0);
        activeChild = (UI_bottomBar*)this->bottomBar;
    }
    // retail: movaps xmm1,xmm6 (xmm6 = the float parameter timeDelta)
    ((void (*)(void*, float))(*(UI_bottomBar_vtbl**)activeChild)->vf3)(activeChild, timeDelta);
    UI_bottomBar* childA8 = this->movingBottomBar;  // src: GUESS (low)
    unsigned char flagValue = this->isMovingEntry;  // src: GUESS (medium)
    if (*(char**)childA8 == UI_bottomBar_vftable)
        childA8->visible = (char)flagValue;
    else
        ((void (*)(void*, unsigned char))(*(UI_bottomBar_vtbl**)childA8)->vf5)(childA8, flagValue);
    char* childAt58 = (char*)this->bottomBar;  // src: GUESS (low)
    unsigned char inverseFlag = (this->isMovingEntry == 0);  // src: GUESS (medium)
    if (*(char**)childAt58 == UI_bottomBar_vftable)
        childAt58[8] = inverseFlag;
    else
        (*(void (**)(void*, unsigned char))(*(char**)childAt58 + 0x28))(childAt58, inverseFlag);
    DescriptionBox* childUnk98 = this->descriptionBox;  // src: GUESS (low)
    return ((__int64 (*)(void*, float))(*(DescriptionBox_vtbl**)childUnk98)->vf3)(childUnk98, timeDelta);
}

// sub_1415f7a00  name: LoadOrder::~LoadOrder  // src: GUESS (confidence: high) (sets vtable first, releases members, calls base cleanup last, typical destructor shape)
// LoadOrder teardown: sets vtable, releases entry array at +0xB0, clears count, calls virtual at +0x78, tail-calls base cleanup.
void LoadOrder::Destruct() {
    SKD_FN(1415f7a00);
    (*(void**)this) = LoadOrder_vftable;
    Sizing_mpSizer_DeleteAllChildren((char*)this->bottomBar);
    long long* entries = (long long*)(*(void**)&this->unkB0);  // src: GUESS (medium)
    if (entries) {
        uint32_t count = this->unkB0.size;  // src: GUESS (medium)
        if (count) {
            long long* entry = entries + 1;  // src: GUESS (medium)
            s64 remaining = count;  // src: GUESS (medium)
            do {
                if (*entry)
                    SharedPtrControlBlock_Decref((void*)*entry);
                entry += 2;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&this->unkB0);
        this->unkB0.size = 0;
    }
    ReleaseEntryArray_0bf00(&this->unkB0);
    void** unk78Obj = (void**)this->enabledCountText;  // src: GUESS (low)
    if (unk78Obj)
        ((PolymorphicObject*)unk78Obj)->DeletingDtor(1);
    this->UI_element::Destruct();
}

// sub_1415f7f10  name: LoadOrder::LoadOrder  // src: GUESS (confidence: high) (sets object vtable at +0x00, builds child UI widgets and listeners, returns self; folder constructor)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1415f7f10: LoadOrder constructor
LoadOrder* LoadOrder::Construct() {
    SKD_FN(1415f7f10);
    unsigned char ph = (unsigned char)(uintptr_t)((char*)this);  // src: GUESS (medium)
    union {
        Rect rect;
        Elem16 sharedTmp;
    } u;
    Func fn;
    UI_element* spillSlot;  // src: GUESS (low)
    int keySlot;  // src: GUESS (low)
    Func* fnPtrSlot;  // src: GUESS (low)

    u.rect.v = kVec4_0_0_1_1;
    BaseGuard bg((char*)this, (const float*)&u.rect);

    *(void***)this = vtbl_141b5a138;
    this->pageHost = nullptr;
    this->focusedPart = 0;

    UI_Text3* mem78 = (UI_Text3*)AllocMM(0xF8);  // src: GUESS (medium)
    spillSlot = mem78;
    UI_Text3* obj78;  // src: GUESS (medium)
    if (mem78) {
        u.rect.v = kVec4_0_0_1_1;
        obj78 = (UI_Text3*)UI_Text3_ctor(mem78, nullptr, Str(str_Empty_19), nullptr, &u.rect);
    } else {
        obj78 = nullptr;
    }
    this->enabledCountText = obj78;

    if ((int)obj78->alignment != 1) {
        DebugText* priorText = obj78->debugText;  // src: GUESS (low)
        if (priorText)
            GRefCountNTSImpl_Release(priorText);
        obj78->debugText = nullptr;
        obj78->alignment = 1;
    }

    obj78 = this->enabledCountText;
    if (obj78->fontSize != kFloat_57) {
        DebugText* priorText = obj78->debugText;
        if (priorText)
            GRefCountNTSImpl_Release(priorText);
        obj78->debugText = nullptr;
        obj78->fontSize = 57.0f;
    }

    obj78 = this->enabledCountText;
    if ((char)obj78->isUpperCase != 0) {
        DebugText* priorText = obj78->debugText;
        if (priorText)
            GRefCountNTSImpl_Release(priorText);
        obj78->debugText = nullptr;
        obj78->isUpperCase = 0;
    }

    obj78 = this->enabledCountText;
    u.rect.v = kVec4_1420_1730_1920_1820;
    obj78->vf8(&u.rect);

    *(short*)&this->isMovingEntry = 0;

    UI_element* vec = (UI_element*)&this->unkB0;  // src: GUESS (medium)
    spillSlot = vec;
    BSTArrayHeapAllocator_ctor((char*)vec);
    BSTArrayBase_ctor((char*)&vec->top);

    *(void**)&this->viewport = g_MenuManager_UpdateViewportLayout_vector_4;

    UI_bottomBar* mem58 = (UI_bottomBar*)AllocMM(0x90);  // src: GUESS (low)
    spillSlot = mem58;
    this->bottomBar = mem58 ? mem58->Construct(this) : nullptr;

    UI_bottomBar* memA8 = (UI_bottomBar*)AllocMM(0x90);  // src: GUESS (low)
    spillSlot = memA8;
    this->movingBottomBar = memA8 ? memA8->Construct(this) : nullptr;

    Bar* memA0 = (Bar*)AllocMM(0xD8);  // src: GUESS (low)
    spillSlot = (UI_element*)memA0;
    if (memA0) {
        StorageSpaceBar_ctor(memA0, this);
        memA0->vtbl = vtbl_141b59e38;
    } else {
        memA0 = nullptr;
    }
    *(Bar**)&this->storageBar = memA0;
    *(void**)&this->unk90 = nullptr;

    int& prioSlot = *(int*)&spillSlot;  // src: GUESS (low)
    RegisterMarketplaceListener((char*)vec, (char*)this, ph, 0x13, fn, u.sharedTmp, keySlot, prioSlot, fnPtrSlot);
    RegisterMarketplaceListener((char*)vec, (char*)this, ph, 0x18, fn, u.sharedTmp, keySlot, prioSlot, fnPtrSlot);
    RegisterMarketplaceListener((char*)vec, (char*)this, ph, 0x14, fn, u.sharedTmp, keySlot, prioSlot, fnPtrSlot);
    RegisterMarketplaceListener((char*)vec, (char*)this, ph, 0x15, fn, u.sharedTmp, keySlot, prioSlot, fnPtrSlot);
    RegisterMarketplaceListener((char*)vec, (char*)this, ph, 0x1A, fn, u.sharedTmp, keySlot, prioSlot, fnPtrSlot);

    RegisterDirectListener((char*)vec, (char*)this, ph, (void*)&sub_1415f78e0, 6, fn, u.sharedTmp);
    RegisterDirectListener((char*)vec, (char*)this, ph, (void*)&sub_1415f78e0, 7, fn, u.sharedTmp);
    RegisterDirectListener((char*)vec, (char*)this, ph, (void*)&sub_1415f78c0, 5, fn, u.sharedTmp);

    bg.p = nullptr;
    return this;
}

// sub_1415f88c0  name: LoadOrder::ApplyIfChanged  // src: GUESS (confidence: medium) (compares the box's entries with the current global records; rebuilds the global records only when they differ)
// sub_1415f88c0: compares two 0x170-byte record arrays element-wise (key strings, memcmp, two flag bytes).
void LoadOrder::ApplyIfChanged() {
    SKD_FN(1415f88c0);
    int index = 0;  // src: GUESS (high) loop counter, incremented per element
    long long recordsA[3];  // src: GUESS (medium) vector-like record array
    LoadOrderBox_BuildEntryNameList(this->loadOrderBox, recordsA);
    Rel guardA{recordsA};  // src: GUESS (low)
    long long recordsB[3] = {0, 0, 0};  // src: GUESS (medium) second record array
    ListMenu_RebuildEntryList(recordsB);
    Rel guardB{recordsB};  // src: GUESS (low)
    unsigned long long count = (recordsA[1] - recordsA[0]) / 0x170;  // src: GUESS (high) element count
    if (count != (unsigned long long)((recordsB[1] - recordsB[0]) / 0x170)) {
        SubmitLoadOrder(recordsA);
        return;
    }
    if (count) {
        Struct_1415f88c0_cur* cur = (Struct_1415f88c0_cur*)(recordsA[0] + 0x78);  // src: GUESS (medium) pointer to current record's fields
        long long delta = recordsB[0] - recordsA[0];  // src: GUESS (high) offset from A to B
        do {
            Struct_1415f88c0_keyB* keyB = (Struct_1415f88c0_keyB*)((long long)cur + delta - 0x18);  // src: GUESS (medium) key string of B record
            if (*(unsigned long long*)(delta + (long long)cur) >= 0x10u)
                keyB = keyB->next;
            char* keyA = (char*)((long long)cur - 0x18);  // src: GUESS (medium) key string of A record
            if (*(unsigned long long*)cur >= 0x10u)
                keyA = *(char**)keyA;
            size_t keyLen = *(size_t*)((long long)cur - 8);  // src: GUESS (medium) key length of A record
            if (keyLen != *(size_t*)(delta + (long long)cur - 8) || crt_memcmp(keyA, keyB, keyLen) || cur->isEnabled != *(unsigned char*)(delta + (long long)cur + 0x69) || cur->unk60 != *(unsigned char*)(delta + (long long)cur + 0x60)) {
                SubmitLoadOrder(recordsA);
                return;
            }
            ++index;
            ++cur;
        } while ((unsigned long long)(long long)index < count);
    }
}

// sub_1415f8a10  name: LoadOrder::RefreshList  // src: GUESS (confidence: medium) (Scaleform list refresh, "No content found." placeholder)
// sub_1415f8a10 -- Scaleform list menu refresh: reset text formatting and layout extents,
// rebuild the entry vector (0x170-byte entries) and its count, then show either the
// selected entry's name/description (with its item card) or the translated
// "No content found." placeholder, and sync the scrollbar to the selection.
void LoadOrder::RefreshList() {
    SKD_FN(1415f8a10);
    this->focusedPart = 0;
    Struct_1415f8a10_textFmt* textFmt = (Struct_1415f8a10_textFmt*)this->descriptionBox;  // src: GUESS (medium) text format block
    float old = textFmt->fadeAlpha;
    textFmt->fadeAlpha = 0.6f;  // 0.6f
    textFmt->previousAlpha = old;
    textFmt->targetAlpha = 0x3f19999a;  // 0.6f
    *(unsigned long long*)&textFmt->fadeEasing = 3;
    (*(unsigned long long*)&textFmt->fadeElapsed) = 0;
    float layoutHeight = (g_MenuManager_UpdateViewportLayout_float + 1.0f) * 2160.0f;  // src: GUESS (low) layout height
    *(unsigned long long*)&this->left = 0;
    this->right = 3840.0f;
    this->bottom = layoutHeight;
    Triple items;  // src: GUESS (medium) item card / description args
    Entries entries;  // src: GUESS (high) entry vector (0x170-byte entries)
    this->modCount = entries.last - entries.first;
    int selectedIndex = 0;  // src: GUESS (medium) selected index out-param
    LoadOrderBox_SetMods(this->loadOrderBox, std_vector_0x170_CopyCtor(&items, &entries), &selectedIndex);
    this->enabledModCount = selectedIndex;
    LoadOrderBox* list = this->loadOrderBox;  // src: GUESS (medium) list component
    Struct_1415f8a10_cur* cur = (Struct_1415f8a10_cur*)((char**)list->entries.data)[list->selectedIndex];  // src: GUESS (medium) selected entry
    LoadOrder_SSB* sb;  // src: GUESS (medium) scrollbar
    bool more;  // src: GUESS (medium) selection is before the scroll end
    if (cur) {
        Struct_1415f8a10_card* card = (Struct_1415f8a10_card*)cur->card;  // src: GUESS (medium) item card
        if (!cur->unkA8 && card) {
            std_vector_T32_ctor(&items, &card->tags);
        } else {
            items.a = nullptr;
            items.b = nullptr;
            items.c = nullptr;
        }
        DescriptionBox_SetContent(this->descriptionBox, Str_1415f8a10(((Item*)cur)->GetName()), &items, true,
                                  cur->card->unkD5);
        sb = this->storageBar;
        long long pos = cur->card->unkB0;  // src: GUESS (low) scroll position
        sb->selectedSize = pos;
        more = (unsigned long long)pos < (unsigned long long)sb->freeSpace;
    } else {
        items.a = nullptr;
        items.b = nullptr;
        items.c = nullptr;
        DescriptionBox_SetContent(this->descriptionBox, Str_1415f8a10(((const char* (*)(const char*))StringInternMap_GetOrInsert)(str_NoContentFound)), &items, true, false);
        sb = this->storageBar;
        sb->selectedSize = 0;
        more = 0 < (unsigned long long)sb->freeSpace;
    }
    sb->hasEnoughSpace = more;
    ((Scroll*)sb)->f14();
}
