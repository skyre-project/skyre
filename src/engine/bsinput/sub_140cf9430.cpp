// name: BSInputDeviceManager::Shutdown  // src: GUESS (confidence: medium) (clears global tables and six object slots at self+0x60, then tail-calls a base teardown routine)
// sub_140cf9430: shutdown — release global tables, clear slots at a1+0x60, tail-call sub_140cfa1b0.
#include "types/BSInputDevice.h"
#include "polymorphic_object.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSTEventSource;

namespace {
// Struct_140cf9430_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf9430_self {
    unsigned char _pad_0[0x60];
    unsigned char devices[0x38];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSInputDeviceManager)
    unsigned char eventSource[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf9430_self) == 0xA0, "Struct_140cf9430_self layout");
}

namespace {
// Struct_140cf9430_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf9430_table {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x1E0];         // 28  src: SHAPE (embedded object: address only)
    unsigned char unk208[0xA0];         // 208  src: SHAPE (embedded object: address only)
    unsigned char unk2A8[0x30];         // 2A8  src: SHAPE (embedded object: address only)
    unsigned char unk2D8[0x60];         // 2D8  src: SHAPE (embedded object: address only)
    unsigned char unk338[0x20];         // 338  src: SHAPE (embedded object: address only)
    unsigned char unk358[0x30];         // 358  src: SHAPE (embedded object: address only)
    unsigned char unk388[0x120];        // 388  src: SHAPE (embedded object: address only)
    unsigned char unk4A8[0x70];         // 4A8  src: SHAPE (embedded object: address only)
    unsigned char unk518[0x8];          // 518  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cf9430_table) == 0x520, "Struct_140cf9430_table layout");
}
struct BSDirectInputManager;

extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void sub_140cfa270(BSTEventSource* p);
extern "C" void sub_140cfa1b0(void* p);
extern "C" long long sub_140cfadd0(BSDirectInputManager* p);
extern "C" void InputEvent_dtor_fa350(void* p);  // 140cfa350
extern "C" void InputEvent_dtor_b1710(void* p);  // 1407b1710
extern "C" void InputEvent_dtor_b1740(void* p);  // 1407b1740
extern "C" void InputEvent_dtor_fa3b0(void* p);  // 140cfa3b0
extern "C" void InputEvent_dtor_fa3a0(void* p);  // 140cfa3a0
extern "C" void InputEvent_dtor_72970(void* p);  // 140972970
extern "C" void InputEvent_dtor_fa3e0(void* p);  // 140cfa3e0
extern "C" void InputEvent_dtor_fa390(void* p);  // 140cfa390
extern "C" void InputEvent_dtor(void* p);  // 1407b1690

extern "C" unsigned long long DAT_143210e30;
extern "C" void* DAT_14325a7d8;
extern "C" BSDirectInputManager* DAT_1432309d0;
extern "C" unsigned long long DAT_143204b30;

extern "C" void sub_140cf9430(Struct_140cf9430_self* self /* src: GUESS (medium) (a1 is the object whose +0x60 slots are cleared) */) {
    g_BSInputDeviceManager_ctor_ptr = 0;
    Struct_140cf9430_table* table = (Struct_140cf9430_table*)BSInputEventQueue_pInstance;  // src: GUESS (medium) (global table pointer, released below)
    if (table) {
        // Each entry: base offset, element size, count, destructor.
        CRT_EHVectorDestructorIterator(&table->unk518, 0x40, 1, InputEvent_dtor_fa350);
        CRT_EHVectorDestructorIterator(&table->unk4A8, 0x38, 2, InputEvent_dtor_b1710);
        CRT_EHVectorDestructorIterator(&table->unk388, 0x90, 2, InputEvent_dtor_b1740);
        CRT_EHVectorDestructorIterator(&table->unk358, 0x30, 1, InputEvent_dtor_fa3b0);
        CRT_EHVectorDestructorIterator(&table->unk338, 0x20, 1, InputEvent_dtor_fa3a0);
        CRT_EHVectorDestructorIterator(&table->unk2D8, 0x30, 2, InputEvent_dtor_72970);
        CRT_EHVectorDestructorIterator(&table->unk2A8, 0x30, 1, InputEvent_dtor_fa3e0);
        CRT_EHVectorDestructorIterator(&table->unk208, 0x20, 5, InputEvent_dtor_fa390);
        CRT_EHVectorDestructorIterator(&table->unk28, 0x30, 0xa, InputEvent_dtor);
        BSInputEventQueue_pInstance = 0;
    }
    void** slot = (void**)&self->devices;  // src: GUESS (medium) (array of 6 object pointers)
    int remaining = 6;  // src: GUESS (high) (loop count from do/while)
    do {
        if (*slot) {
            ((BSInputDevice*)(*slot))->Shutdown();  // class: GUESS (confidence: medium) (read, not recorded)
            if (*slot)
                ((PolymorphicObject*)(*slot))->DeletingDtor(1);
            *slot = 0;
        }
        ++slot;
        --remaining;
    } while (remaining);
    if (g_pBSDirectInputManager) {
        sub_140cfadd0(g_pBSDirectInputManager);
        g_pBSDirectInputManager = 0;
    }
    sub_140cfa270((BSTEventSource*)&self->eventSource);
    g_Main_ctor_ptr = 0;
    sub_140cfa1b0(self);
}
