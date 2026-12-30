// MovementAgentPathFollower: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAgentPathFollower.h
#include "types/MovementAgentPathFollower.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_14079bf70_secondBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079bf70_secondBase {
    unsigned int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x104];
    unsigned char count[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14079bf70_secondBase) == 0x110, "Struct_14079bf70_secondBase layout");
}
namespace {
}
// Opaque_14079beb0_ifaceA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14079beb0_ifaceA;
// Opaque_14079beb0_ifaceB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14079beb0_ifaceB;
// Opaque_14079beb0_ifaceC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14079beb0_ifaceC;
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" void* MovementAgentPathFollowerFlight_GetName(void);
extern "C" void* MovementAgentPathFollowerVirtual_GetPathFollowerName(void);
extern "C" unsigned int BSTSmallArray_BSFixedString_32_Add(void* arr, void* src);
extern "C" void* MovementPathManagerArbiter_GetStaticName(void);
extern "C" void* MovementPlannerArbiter_GetSingleton(void);
extern "C" unsigned int BSTSmallArray_BSFixedString_8_Add(void* array, void* item);
extern "C" void* DAT_1432423a8;

// sub_14079bf70  name: MovementAgentPathFollower::MovementAgentPathFollower  // src: GUESS (confidence: medium) (constructor-style init of two sub-objects, registers with MovementPlannerArbiter singleton, names of)
// Ctor-style init: sets two sub-object headers, runs sub_140ce0970 member inits, stores a global, makes 4 chained calls, returns this.
char* MovementAgentPathFollower::Construct_14079bf70() {
    SKD_FN(14079bf70);
    MovementAgentPathFollower* self /* src: GUESS (medium) */ = this;
    try {
        self->unk00 = 0x80000000u;
        BSTArrayBase_ctor(&self->unk48);  // src: GUESS (low)
        Struct_14079bf70_secondBase* secondBase = (Struct_14079bf70_secondBase*)&self->unk50;  // src: GUESS (low) second sub-object at +0x50
        secondBase->capacity = 0x80000000u;
        BSTArrayBase_ctor(&secondBase->count);
        uintptr_t selfAddr = (uintptr_t)self + 0x160;  // src: GUESS (low) back-pointer check
        if (selfAddr != 0)
            g_Main_Shutdown_ptr_11 = (void*)(selfAddr - 0x160);
        else
            g_Main_Shutdown_ptr_11 = 0;
        Opaque_14079beb0_ifaceA* firstObj = (Opaque_14079beb0_ifaceA*)MovementPathManagerArbiter_GetStaticName();  // src: GUESS (low)
        BSTSmallArray_BSFixedString_8_Add(self, firstObj);  // src: GUESS (low)
        Opaque_14079beb0_ifaceB* secondObj = (Opaque_14079beb0_ifaceB*)MovementPlannerArbiter_GetSingleton();  // src: GUESS (low)
        BSTSmallArray_BSFixedString_8_Add(self, secondObj);  // src: GUESS (low)
        Opaque_14079beb0_ifaceC* thirdObj = (Opaque_14079beb0_ifaceC*)MovementAgentPathFollowerVirtual_GetPathFollowerName();  // src: GUESS (low)
        BSTSmallArray_BSFixedString_32_Add(secondBase, thirdObj);
        void* fourthObj = MovementAgentPathFollowerFlight_GetName();  // src: GUESS (low)
        BSTSmallArray_BSFixedString_32_Add(secondBase, fourthObj);
        return (char*)self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
