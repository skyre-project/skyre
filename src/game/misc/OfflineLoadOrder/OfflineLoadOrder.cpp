// OfflineLoadOrder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/OfflineLoadOrder.h
#include "types/Struct_1415df0c0.h"
#include "types/_nested.h"
#include "types/LoadOrder_SSB.h"
#include "types/MenuPageHost.h"
#include "types/LoadOrderBox.h"
#include "types/MemoryManager.h"
#include "types/UI_bottomBar.h"
#include "types/OfflineLoadOrder.h"
#include <stdint.h>
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <new>
#include "types/DescriptionBox.h"
#include "skd_ints.h"
#include <string.h>
#include "msvc_std.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415e0550_entryArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e0550_entryArray {
    unsigned char _pad_0[0x8];
    unsigned char controlBlock[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e0550_entryArray) == 0x10, "Struct_1415e0550_entryArray layout");
}

namespace {
// Struct_1415df0c0_hudState_2: the part of an object this function uses; src: SHAPE (a view, used as DescriptionBox by the code it comes from or goes to, field names from there)
struct Struct_1415df0c0_hudState_2 {
    unsigned char _pad_0[0xE4];
    unsigned char brightnessElapsed[0x4];  // E4  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415df0c0_hudState_2) == 0xE8, "Struct_1415df0c0_hudState_2 layout");
}

namespace {
// Struct_1415df400_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415df400_vt {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415df400_vt) == 0x18, "Struct_1415df400_vt layout");
}

namespace {
// Struct_1415df490_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415df490_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415df490_unk00) == 0x30, "Struct_1415df490_unk00 layout");
}

// Opaque_1415def90_out__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415def90_out__p;
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

namespace {
// Struct_1415df490_sub90: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415df490_sub90 {
    void* unk00;                        // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1415df490_sub90) == 0x10, "Struct_1415df490_sub90 layout");
}

namespace {
// Struct_1415df0c0_hudState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of DescriptionBox at the same offsets
struct Struct_1415df0c0_hudState {
    unsigned char _pad_0[0xD0];
    float targetLevel;                        // D0  src: GUESS (low)
    float startLevel;                        // D4  src: GUESS (medium)
    unsigned int brightnessTo;                 // D8  src: GUESS (medium)
    unsigned int brightnessCurve;                 // DC  src: GUESS (medium)
    float fadeAmount;                        // E0  src: GUESS (low)
    unsigned char _pad_E4[0x4];
};
static_assert(sizeof(Struct_1415df0c0_hudState) == 0xE8, "Struct_1415df0c0_hudState layout");
}
extern "C" void SendMarketplaceEvent(unsigned code);  // 1415c1c10
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2, void* a3, Opaque_1415c1cc0_extraArg* a4);
extern "C" void CreationsMenu_ShowDeleteConfirmation(char* menu);  // 1415deba0
extern "C" void OfflineLoadOrder_FocusLoadOrderBox(OfflineLoadOrder* self);  // 1415df9a0
extern "C" void OfflineLoadOrder_SaveIfChanged(char* self);  // 1415dfaf0
extern "C" void MenuList_ShowNoContentPlaceholder(OfflineLoadOrder* self);  // 1415e0c60
extern "C" void UI_bottomBar_SetButtonsEnabled(void* self, unsigned char flag);  // 1415e5a00
extern "C" void ScrollBar_ScrollToNextStep(char* self);  // 1415ea640
extern "C" void DescriptionBox_ScrollUp(DescriptionBox* self);  // 1415ea740
extern "C" void ScrollBar_StepForward(char* self);  // 1415ea7d0
extern "C" void I_detailsPage_StepToPrevIndex(DescriptionBox* self);  // 1415ea900
extern "C" unsigned long long UIPageManager_NavigateToPage_ee420(const void** a1, int a2, long long a3, char a4);  // 1415ee420
extern "C" char DAT_141b59e38[];
namespace {
__forceinline void vcall2(void* o /* src: GUESS (high) */) {
    (*(void (**)(void*))(*(char**)o + 0x10))(o);
}
}
extern "C" char DAT_141b59790[];
extern "C" char DAT_141b58ea0[];
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void ReleaseEntryArray_0bf00(void* p);  // 14010bf00
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void Sizing_mpSizer_DeleteAllChildren(char* self);  // 1415e6ae0
namespace {
struct Elem16 {
    void* a;
    void* b;
};

struct ControlBlock;
struct Func;
struct Bar {
    void* vftable;
    char pad[0xd0];
};
}
extern "C" void BSTArray_EmplaceMove(char* arr, Elem16* src) noexcept;  // 140111c10
extern "C" void sub_140122860(char* a, bool b);
namespace {
struct ControlBlock_1415e0610;
}
namespace {
struct Func_1415e0610;
}
extern "C" ControlBlock_1415e0610* MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(ControlBlock_1415e0610* cb, int* key, Func_1415e0610* src, int* prio);  // 14012af60
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void sub_1415e0370(char* self, int a2, char* a3, int a4);
extern "C" void OfflineLoadOrder_HandleMessage(char* self, int msgId);  // 1415e03d0
extern "C" void* UI_element_ctor_e7a50(void* self, void* parent, unsigned arg3, const float* rect);  // 1415e7a50
extern "C" Bar* StorageSpaceBar_ctor(Bar* self, void* parent);  // 1415f4200
extern "C" char vtbl_141b58e30[];
extern "C" char vtbl_141b58ea0[];
extern "C" char vtbl_141b59e38[];
extern "C" __m128 DAT_141b5c180;
extern "C" char DAT_1420db890[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
__forceinline void* mm_alloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct Widget90 {
    char data[0x90];
    static void* operator new(size_t s) { return mm_alloc(s); }
    static void operator delete(void*) noexcept {}
};

struct WidgetD8 : Bar {
    static void* operator new(size_t s) { return mm_alloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline WidgetD8(void* parent) {
        StorageSpaceBar_ctor(this, parent);
        this->vftable = vtbl_141b59e38;
    }
};

struct Func_1415e0610 {
    void* vftable;
    void* fn;
    unsigned char p1;
    unsigned char p2;
    unsigned char p3;
    void* obj;
    void* pad[4];
    Func_1415e0610* self;

    __forceinline Func_1415e0610(void* f, void* o, unsigned char b) {
        vftable = vtbl_141b58e30;
        fn = f;
        p1 = b;
        p2 = b;
        p3 = b;
        obj = o;
        self = this;
    }

    __forceinline ~Func_1415e0610() {
        if (self) {
            void (**vt)(void*, bool) = *(void (***)(void*, bool))self;
            vt[4](self, self != this);
            self = nullptr;
        }
    }
};

struct ControlBlock_1415e0610 {
    char data[0x58];
    static void* operator new(size_t s) { return mm_alloc(s); }
    static void operator delete(void*) noexcept {}
};

struct SharedCb {
    Elem16 e;
    __forceinline SharedCb(ControlBlock_1415e0610* cb) {
        e.a = (char*)cb + 0x10;
        e.b = cb;
    }
    __forceinline ~SharedCb() {
        if (e.b) {
            SharedPtrControlBlock_Decref(e.b);
        }
    }
};

struct BasePart {
    __forceinline BasePart(void* self) {
        __m128 r = kVec4_0_0_1_1;
        UI_element_ctor_e7a50(self, nullptr, 0, (const float*)&r);
    }
    __forceinline ~BasePart() { sub_140122860(nullptr, false); }
};

struct SubArr {
    __forceinline SubArr(char* p) {
        BSTArrayHeapAllocator_ctor(p);
        BSTArrayBase_ctor(p + 0x10);
    }
    __forceinline ~SubArr() { sub_140122860(nullptr, false); }
};

__forceinline void register_event(char* arr, void* self, void* fn, int ev, unsigned char garbage) {
    Func_1415e0610 f(fn, self, garbage);
    volatile void* keep = &f;
    (void)keep;
    int prio = 0;
    int key = ev;
    void* raw = ControlBlock_1415e0610::operator new(sizeof(ControlBlock_1415e0610));
    ControlBlock_1415e0610* cb = raw ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler((ControlBlock_1415e0610*)raw, &key, &f, &prio) : nullptr;
    SharedCb sp(cb);
    f.~Func_1415e0610();
    BSTArray_EmplaceMove(arr, &sp.e);
}
}
namespace {

// An installed mod or creation; only what this function reads. src: SHAPE (unk<offset>)
struct Struct_1415dfaf0_content {
    unsigned char _pad_0[0x60];
    msvc::String name;  // 60  // src: GUESS (confidence: medium) (identifies the content)
    unsigned char _pad_80[0x61];
    bool isEnabled;  // E1  // src: GUESS (confidence: low) (the only other thing that counts as a change)
    unsigned char _pad_E2[0x8E];
};
static_assert(sizeof(Struct_1415dfaf0_content) == 0x170, "Struct_1415dfaf0_content layout");
static_assert(offsetof(Struct_1415dfaf0_content, isEnabled) == 0xE1, "Struct_1415dfaf0_content layout");

struct ContentVector;

}
extern "C" void ListMenu_RebuildEntryList(void* contents);  // 1415e1400
extern "C" void SubmitLoadOrder(void* contents);  // 1415e14c0
extern "C" void DestroyElementVector(void* contents);  // 14011d100
// 14011d100: std::vector::~vector
namespace {

struct ContentVector : msvc::Vector<Struct_1415dfaf0_content> {
    __forceinline ~ContentVector() { DestroyElementVector(this); }
    __forceinline size_t Size() const { return last - first; }
};

__forceinline bool IsSame(const msvc::String& a, const msvc::String& b) {
    const char* otherText = b.Data();
    return a.size == b.size && memcmp(a.Data(), otherText, a.size) == 0;
}

__forceinline bool IsSame(const ContentVector& a, const ContentVector& b) {
    const size_t count = a.Size();
    if (count != b.Size())
        return false;
    for (int i = 0; (size_t)i < count; ++i) {
        if (!IsSame(a.first[i].name, b.first[i].name) || a.first[i].isEnabled != b.first[i].isEnabled)
            return false;
    }
    return true;
}

}

// sub_1415def90  name: OfflineLoadOrder::FindContainingNode  // src: GUESS (confidence: low) (box-tests point, tries child vfuncs, fills result record on success or miss)
// sub_1415def90: bounds-check point against box at a1, try vfunc/child tests, fill result record a3.
char OfflineLoadOrder::FindContainingNode(float* point /* src: GUESS (medium) */, Opaque_1415def90_out__p* out__p /* src: GUESS (medium) */) {
    clib::BSTArray<void>* out = (clib::BSTArray<void>*)out__p;
    SKD_FN(1415def90);
    // Early-out: point must lie inside the node's X/Y bounds.
    if (point[0] <= this->right && point[0] >= this->left) {
        float y = point[1];  // src: GUESS (medium)
        if (y <= this->bottom && y >= this->top) {
            if (this->isMovingEntry) {
                UI_bottomBar* o = this->movingBottomBar;  // src: GUESS (low)
                if (((unsigned char (*)(void*))(*(UI_bottomBar_vtbl**)o)->vf4)(o))
                    return 1;
            } else {
                UI_bottomBar* o = (UI_bottomBar*)this->bottomBar;  // src: GUESS (low) [retyped o -> UI_bottomBar: GUESS (confidence: low), read off the code]
                if (((unsigned char (*)(void*))(*(UI_bottomBar_vtbl**)o)->vf4)(o)) {
                    out->size = 1;
                    return 1;
                }
            }
            if (!this->loadOrderBox->HitTest(point, (Struct_1415def90*)out)) {
                if (this->isMovingEntry)
                    goto LABEL_15;
                {
                    DescriptionBox* o = this->descriptionBox;  // src: GUESS (low)
                    if (o->vf4(point, out)) {
                        out->size = 3;
                        return 1;
                    }
                }
                {
                    LoadOrderBox* o = this->loadOrderBox;  // src: GUESS (low)
                    if (!o->vf4(point, out)) {
                    LABEL_15:
                        // Miss: report this node as the containing node.
                        out->data = this;
                        out->pad14 = this->unk50;
                        return 1;
                    }
                }
            }
            return 1;
        }
    }
    // Point outside the box: clear the result record.
    out->data = 0;
    out->pad14 = 0x10;
    return 0;
}

// sub_1415df0c0  name: OfflineLoadOrder::ProcessInput  // src: GUESS (confidence: medium) (takes self plus input state, consumes flag bytes per tick, dispatches UIMenuOK/UIMenuCancel and list)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1415df0c0: UI menu input state handler
void OfflineLoadOrder::ProcessInput(Struct_1415df0c0* inputState /* src: GUESS (medium) */) {
    SKD_FN(1415df0c0);
    if (!this->isMovingEntry) {
        // Each flag byte in the input state is consumed (cleared) once per tick.
        unsigned char flag18C = inputState->unk18C;  // src: GUESS (low)
        inputState->unk18C = 0;
        if (flag18C)
            this->ToggleSelectedModEnabled();

        unsigned char flag178 = inputState->isCancelPressed;  // src: GUESS (low)
        inputState->isCancelPressed = 0;
        if (flag178) {
            OfflineLoadOrder_SaveIfChanged((char*)this);
            SendMarketplaceEvent_c1cc0(3, "UIMenuCancel", 0, 0);
            SendMarketplaceEvent(2);
        }

        unsigned char flag38 = inputState->unk38;  // src: GUESS (low)
        inputState->unk38 = 0;
        if (flag38)
            OfflineLoadOrder_FocusLoadOrderBox(this);

        unsigned char flag4C = inputState->unk4C;  // src: GUESS (low)
        inputState->unk4C = 0;
        if (flag4C && this->focusedPart == 0) {
            LoadOrderBox* listData = this->loadOrderBox;  // src: GUESS (low)
            float targetLevel = 1.0f;
            float fadeAmount = 0.15f;
            unsigned int idx = listData->selectedIndex;
            char** arr = ((char**)listData->entries.data);
            *(unsigned char*)(arr[idx] + 0x98) = 0;

            Struct_1415df0c0_hudState* hudState = (Struct_1415df0c0_hudState*)this->descriptionBox;  // src: GUESS (low)
            this->focusedPart = 1;
            float curValue = hudState->targetLevel;  // src: GUESS (low)
            if (curValue == targetLevel)
                fadeAmount = 0.0f;
            else
                targetLevel = curValue;

            hudState->targetLevel = targetLevel;
            hudState->startLevel = curValue;
            hudState->fadeAmount = fadeAmount;
            hudState->brightnessTo = 0x3F800000;
            hudState->brightnessCurve = 5;
            *(unsigned long long*)((Struct_1415df0c0_hudState_2*)hudState)->brightnessElapsed = 0;
        }

        unsigned char flagD8 = inputState->unkD8;  // src: GUESS (low)
        inputState->unkD8 = 0;
        if (flagD8)
            CreationsMenu_ShowDeleteConfirmation((char*)this);

        unsigned char flag114 = inputState->unk114;  // src: GUESS (low)
        inputState->unk114 = 0;
        if (flag114) {
            UI_bottomBar_SetButtonsEnabled(this->bottomBar, 0);
            OfflineLoadOrder_SaveIfChanged((char*)this);
            UIPageManager_NavigateToPage_ee420((const void**)this->pageHost, 7, 0, 0);
            SendMarketplaceEvent_c1cc0(3, "UIMenuOK", 0, 0);
        }
    } else {
        unsigned char flag178 = inputState->isCancelPressed;  // src: GUESS (low)
        inputState->isCancelPressed = 0;
        if (flag178) {
            this->isMovingEntry = 0;
            MenuList_ShowNoContentPlaceholder(this);
            SendMarketplaceEvent_c1cc0(3, "UIMenuCancel", 0, 0);
        }
    }

    unsigned char flagEC = inputState->unkEC;  // src: GUESS (low)
    inputState->unkEC = 0;
    if (flagEC) {
        LoadOrderBox* listData = this->loadOrderBox;  // src: GUESS (low)
        if ((listData->selectedIndex) != 0) {
            this->isMovingEntry = (this->isMovingEntry == 0);
            SendMarketplaceEvent_c1cc0(3, "UIMenuOK", 0, 0);
        }
    }

    unsigned char flag60 = inputState->unk60;  // src: GUESS (low)
    inputState->unk60 = 0;
    if (flag60) {
        if (this->isMovingEntry) {
            OfflineLoadOrder_FocusLoadOrderBox(this);
            this->loadOrderBox->SwapLastTwoEntries();
        } else {
            int state = this->focusedPart;  // src: GUESS (low)
            if (state == 0) {
                this->loadOrderBox->UpdateFocusIndex();
                this->ToggleSelectedMod();
            } else if (state == 1) {
                I_detailsPage_StepToPrevIndex(this->descriptionBox);
            }
        }
    }

    unsigned char flag74 = inputState->unk74;  // src: GUESS (low)
    inputState->unk74 = 0;
    if (flag74) {
        if (this->isMovingEntry) {
            OfflineLoadOrder_FocusLoadOrderBox(this);
            this->loadOrderBox->MoveSelectedEntryDown();
        } else {
            int state = this->focusedPart;  // src: GUESS (low)
            if (state == 0) {
                this->loadOrderBox->MoveFocusNext();
                this->ToggleSelectedMod();
            } else if (state == 1) {
                ScrollBar_StepForward((char*)this->descriptionBox);
            }
        }
    }

    while (inputState->unk08 > 0) {
        int state = this->focusedPart;  // src: GUESS (low)
        if (state == 1) {
            DescriptionBox_ScrollUp(this->descriptionBox);
        } else if (this->isMovingEntry) {
            this->loadOrderBox->SwapLastTwoEntries();
        } else if (state == 0) {
            this->loadOrderBox->UpdateFocusIndex();
            this->ToggleSelectedMod();
        }
        --inputState->unk08;
    }

    if (inputState->unk0C > 0) {
        int state = this->focusedPart;  // src: GUESS (low)
        if (state == 1) {
            ScrollBar_ScrollToNextStep((char*)this->descriptionBox);
            --inputState->unk0C;
        } else if (this->isMovingEntry) {
            OfflineLoadOrder_FocusLoadOrderBox(this);
            this->loadOrderBox->MoveSelectedEntryDown();
            --inputState->unk0C;
        } else {
            if (state == 0) {
                this->loadOrderBox->MoveFocusNext();
                this->ToggleSelectedMod();
            }
            --inputState->unk0C;
        }
    }
}

// sub_1415df400  name: OfflineLoadOrder::Shutdown  // src: GUESS (confidence: medium) (releases member objects via vtable slot 2 in sequence, tail-calls unk58 slot 2, class-owned teardown)
// sub_1415df400: LoadOrder_SSB-aware teardown; slot-2 virtual calls over member objects, tail-calls a1+0x58.
long long OfflineLoadOrder::Shutdown() {
    SKD_FN(1415df400);
    LoadOrder_SSB* memberObj = this->storageBar;  // src: GUESS (low) (object at unk88, used as a base)
    void* target;  // src: GUESS (low) (object whose vtable slot 2 is called last)
    Struct_1415df400_vt* vt;  // src: GUESS (low) (vtable pointer of target)
    // If memberObj has the expected vtable, release its sub-objects first.
    if (*(char**)memberObj == LoadOrder_SSB_vftable) {
        vcall2(memberObj->backgroundImage);
        vcall2(memberObj->usedBar);
        vcall2(memberObj->pendingBar);
        target = memberObj->usedLabel;
        vt = (Struct_1415df400_vt*)*(void***)target;
    } else {
        target = memberObj;
        vt = (Struct_1415df400_vt*)*(void***)memberObj;
    }
    (*(void (**)(void*))vt->unk10)(target);
    vcall2(this->loadOrderBox);
    vcall2(this->descriptionBox);
    vcall2(this->movingBottomBar);
    void* o = this->bottomBar;  // src: GUESS (medium) (object released by the final tail call)
    return (*(long long (**)(void*))(*(char**)o + 0x10))(o);
}

// sub_1415df490  name: OfflineLoadOrder::Update  // src: GUESS (confidence: medium) (takes a float delta and forwards it to virtual slot 0x18 on each member sub-object, then tail-calls )
// Dispatches float-taking virtual calls on member sub-objects, with guarded byte stores and a tail-jumped final call.
__int64 OfflineLoadOrder::Update(float delta /* src: GUESS (low) (passed to every virtual call) */) {
    SKD_FN(1415df490);
    LoadOrderBox* sub68 = this->loadOrderBox;  // src: GUESS (medium) (named after field offset 0x68)
    ((void (*)(void*, float))(*(LoadOrderBox_vtbl**)sub68)->vf3)(sub68, delta);
    LoadOrder_SSB* sub88 = this->storageBar;  // src: GUESS (medium) (named after field offset 0x88)
    ((void (*)(void*, float))(*(LoadOrder_SSB_vtbl**)sub88)->vf3)(sub88, delta);
    UI_bottomBar* target;  // src: GUESS (medium) (object chosen by the flag at 0x74)
    if (this->isMovingEntry) {
        target = this->movingBottomBar;
    } else {
        MenuPageHost* listObj = this->pageHost;  // src: GUESS (medium) (object at 0x60 with a vector-like pair at 0x90/0x98)
        long long tailValue = 0;  // src: GUESS (low) (last element of that vector, or 0 if empty)
        if (((long long)listObj->entriesEnd - (long long)listObj->unk90) >> 3)
            tailValue = *(long long*)((char*)listObj->entriesEnd - 8);
        UI_bottomBar_SetButtonsEnabled(this->bottomBar, tailValue == 0);
        target = (UI_bottomBar*)this->bottomBar;
    }
    ((void (*)(void*, float))(*(UI_bottomBar_vtbl**)target)->vf3)(target, delta);
    UI_bottomBar* sub90 = this->movingBottomBar;  // src: GUESS (medium) (named after field offset 0x90)
    uint8_t flag = this->isMovingEntry;  // src: GUESS (high) (byte copy of the flag at 0x74)
    if ((*(void**)sub90) == (void*)UI_bottomBar_vftable)
        sub90->visible = flag;
    else
        (*(void (**)(void*, unsigned char))((Struct_1415df490_unk00*)(*(void**)sub90))->unk28)(sub90, flag);
    void* sub58 = this->bottomBar;  // src: GUESS (medium) (named after field offset 0x58)
    bool notFlag = this->isMovingEntry == 0;  // src: GUESS (high) (inverse of the flag at 0x74)
    if (*(void**)sub58 == (void*)UI_bottomBar_vftable)
        ((unsigned char*)sub58)[8] = notFlag;
    else
        (*(void (**)(void*, bool))(*(char**)sub58 + 0x28))(sub58, notFlag);
    DescriptionBox* sub80 = this->descriptionBox;  // src: GUESS (medium) (named after field offset 0x80)
    return ((__int64 (*)(void*, float))(*(DescriptionBox_vtbl**)sub80)->vf3)(sub80, delta);
}

// sub_1415e0550  name: OfflineLoadOrder::~OfflineLoadOrder  // src: GUESS (confidence: high) (resets vtable to DAT_141b58ea0, releases the +0x98 array, then tail-calls base dtor sub_1415e7980)
// sub_1415e0550: OfflineLoadOrder dtor body; releases +0x98 array then tail-calls base dtor
void OfflineLoadOrder::Destruct() {
    SKD_FN(1415e0550);
    *(char**)this = OfflineLoadOrder_vftable;
    Sizing_mpSizer_DeleteAllChildren((char*)this->bottomBar);
    Struct_1415e0550_entryArray* entryArray = (Struct_1415e0550_entryArray*)this->unk98.data;  // src: GUESS (medium)
    if (entryArray) {
        unsigned int entryCount = this->unk98.size;  // src: GUESS (medium)
        if (entryCount) {
            char** entry = (char**)&entryArray->controlBlock;  // src: GUESS (medium)
            u64 remaining = entryCount;  // src: GUESS (medium)
            do {
                if (*entry)
                    SharedPtrControlBlock_Decref(*entry);
                entry += 2;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&this->unk98);
        this->unk98.size = 0;
    }
    ReleaseEntryArray_0bf00(&this->unk98);
    this->UI_element::Destruct();
}

// sub_1415e0610  name: OfflineLoadOrder::OfflineLoadOrder  // src: GUESS (confidence: high) (writes vtable into self, builds child widgets, registers event handlers; folder class constructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415e0610: OfflineLoadOrder constructor
OfflineLoadOrder* OfflineLoadOrder::Construct() {
    SKD_FN(1415e0610);
    unsigned char uninit_byte = (unsigned char)(uintptr_t)this;
    BasePart base(this);
    *(void**)this = vtbl_141b58ea0;
    this->pageHost = nullptr;
    this->focusedPart = 0;
    this->isMovingEntry = 0;

    char* arr = (char*)&this->unk98;
    SubArr sa(arr);
    *(void**)&this->viewport = g_MenuManager_UpdateViewportLayout_vector_4;

    UI_bottomBar* bottomBarFirst = (UI_bottomBar*)(Widget90::operator new(sizeof(Widget90)));
    this->bottomBar = bottomBarFirst ? bottomBarFirst->Construct(this) : nullptr;

    UI_bottomBar* bottomBarSecond = (UI_bottomBar*)(Widget90::operator new(sizeof(Widget90)));
    this->movingBottomBar = bottomBarSecond ? bottomBarSecond->Construct(this) : nullptr;

    WidgetD8* scrollBar = new WidgetD8(this);
    *(void**)&this->storageBar = scrollBar;
    this->unk78 = 0;

    register_event(arr, this, (void*)&OfflineLoadOrder_HandleMessage, 0x13, uninit_byte);
    register_event(arr, this, (void*)&OfflineLoadOrder_HandleMessage, 0x14, uninit_byte);
    register_event(arr, this, (void*)&OfflineLoadOrder_HandleMessage, 0x15, uninit_byte);
    register_event(arr, this, (void*)&sub_1415e0370, 0x7, uninit_byte);

    return this;
}

// sub_1415dfaf0  name: OfflineLoadOrder::SaveIfChanged  // src: GUESS (confidence: medium) (compares the rows of the page with the list of installed content and passes them to the function that stores the list when they differ; called when the page is left)
// sub_1415dfaf0: if the player changed the load order (another order, or a mod switched on or off), makes it the new load order.
void OfflineLoadOrder::SaveIfChanged() {
    SKD_FN(1415dfaf0);
    ContentVector shown;  // src: GUESS (high)
    this->loadOrderBox->BuildEntryNameList((Opaque_1416032b0_outVec__p*)&shown);

    ContentVector installed;  // src: GUESS (high)
    installed.first = nullptr;
    installed.last = nullptr;
    installed.endOfBlock = nullptr;
    ListMenu_RebuildEntryList(&installed);

    if (!IsSame(shown, installed))
        SubmitLoadOrder(&shown);
}

// sub_1415df9a0  name: OfflineLoadOrder::FocusLoadOrderBox  // src: GUESS (confidence: medium) (when the description box has focus, gives it back to the list's selected entry and restarts the box's fade)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415df9a0: resets state flag at +0x70, marks current entry at (+0x68) active, and reinitializes blend parameters at (+0x80).
void OfflineLoadOrder::FocusLoadOrderBox() {
    SKD_FN(1415df9a0);
    if (this->focusedPart == 1) {
        LoadOrderBox* listBox = this->loadOrderBox;
        this->focusedPart = 0;
        uint32_t idx = listBox->selectedIndex;
        char** arr = (char**)listBox->entries.data;
        arr[idx][0x98] = 1;
        DescriptionBox* descriptionBox = this->descriptionBox;
        descriptionBox->brightnessFrom = descriptionBox->brightness;
        descriptionBox->brightness = 0.6f;
        *(float*)&descriptionBox->brightnessTo = 0.6f;  // src: GUESS (confidence: low) (read off the code: member DescriptionBox)
        *(uint64_t*)&descriptionBox->brightnessCurve = 3;
        *(uint64_t*)&descriptionBox->brightnessElapsed = 0;
    }
}
