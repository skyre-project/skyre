// TrainingMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TrainingMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TrainingMenu.cpp.
#include "types/TrainingMenu.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct IMenu;
extern "C" void SendHUDMessage_PopHUDMode(const void* modeName /* src: GUESS (medium) */);  // 1409350a0
extern "C" void BSTEventSource_MenuOpenCloseEvent_UnregisterSink(void* hudRoot /* src: GUESS (low) */, void* sinkRef /* src: GUESS (low) */);  // 1403cd9e0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* objectInterface /* src: GUESS (medium) */, void* valueAddr /* src: GUESS (medium) */, void* valueData /* src: GUESS (medium) */);  // 140cf6890
extern "C" void IMenu_dtor_6ed80(IMenu* self);  // 14116ed80
extern "C" char vtbl_141981158[];
extern "C" char vtbl_1419811a8[];
extern "C" char vtbl_14185ec08[];
extern "C" char* DAT_14219e5c0;
namespace {
struct IMenuBase {
    void* vftable;
    char pad08[0x28];
    ~IMenuBase() {
        IMenu_dtor_6ed80((IMenu*)&vftable);
    }
};

struct EventSinkBase {
    void* sink_vftable;
    ~EventSinkBase() {
        sink_vftable = vtbl_14185ec08;
    }
};

struct RefPtrMember {
    char* ptr;
    ~RefPtrMember() {
        char* p = ptr;
        if (p) {
            char* refObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

// FIX. A GFxValue is 0x18 bytes {objectInterface +0, type +8, value +0x10}.
// The old struct had an extra leading and trailing qword (0x28 bytes), so only the first member sat where
// retail has it and the other six destructors read type/value from the wrong offsets (play-test crash 1:
// string bytes handed to sub_140cf6890). Retail 0x1409854f8..0x140985618 tests the type dword at
// +0xe0/+0xc8/+0xb0/+0x98/+0x80/+0x68/+0x50 and calls sub_140cf6890(rcx=[m], rdx=&m, r8=[m+0x10]) for
// m = +0xd8, +0xc0, +0xa8, +0x90, +0x78, +0x60, +0x48, then stores 0 at [m].
struct GFxValueMember {
    void* objManager;
    uint32_t type;
    uint32_t pad0C;
    int* data;

    ~GFxValueMember() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(objManager, &objManager, data);
            objManager = 0;
        }
    }
};

struct TrainingMenu_1409854a0 : IMenuBase, EventSinkBase {
    RefPtrMember ref38;
    void* unk40;  // +0x40: not touched by the retail destructor
    GFxValueMember val48;
    GFxValueMember val60;
    GFxValueMember val78;
    GFxValueMember val90;
    GFxValueMember valA8;
    GFxValueMember valC0;
    GFxValueMember valD8;

    ~TrainingMenu_1409854a0() {
        vftable = vtbl_141981158;
        sink_vftable = vtbl_1419811a8;
        SendHUDMessage_PopHUDMode("BarterMode");
        BSTEventSource_MenuOpenCloseEvent_UnregisterSink(UI_pInstance + 8, &sink_vftable);
    }
};
static_assert(sizeof(GFxValueMember) == 0x18, "GFxValue is 0x18 bytes");
static_assert(sizeof(TrainingMenu_1409854a0) == 0xF0, "TrainingMenu_1409854a0 is 0xF0 bytes (sub_140986290 frees 0xF0)");
}

// sub_1409854a0  name: TrainingMenu::~TrainingMenu  // src: GUESS (confidence: medium) (resets vtables, calls PopHUDMode and releases GFxValue members; the deleting variant sub_140986290 a)
// sub_1409854a0: TrainingMenu::~TrainingMenu
void TrainingMenu::Destruct_1409854a0() {
    SKD_FN(1409854a0);
    TrainingMenu_1409854a0* self = (TrainingMenu_1409854a0*)this;
    self->TrainingMenu_1409854a0::~TrainingMenu_1409854a0();
}
