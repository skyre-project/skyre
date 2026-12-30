// VampireFeedEndHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VampireFeedEndHandler.h
#include "types/Struct_1407cf4a0.h"
#include "types/IHandlerFunctor.h"
#include "types/VampireFeedEndHandler.h"
#include "types/AIProcess.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct HighProcessData;
struct TESPackage;

namespace {
// Struct_1407cf4a0_lookup: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407cf4a0_lookup {
    unsigned char _pad_0[0xD8];
    int procedureType;  // D8  src: GUESS (low) (field of TESPackage)
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_1407cf4a0_lookup) == 0xE0, "Struct_1407cf4a0_lookup layout");
}
extern "C" TESPackage* Actor_GetCurrentPackage_a15c0(Actor* a);  // 1406a15c0
extern "C" HighProcessData* AIProcess_SetPickNewIdle(AIProcess* a, char b);  // 1406f1280
extern "C" void AIProcess_SetCurrentActionComplete(AIProcess* a, char b);  // 1406e96b0
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cf4a0  name: VampireFeedEndHandler::executeHandler  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of IHandlerFunctor<Actor,BSFixedStringCI>; 87 of 87 other sourced functions in this slot have the name)
// sub_1407cf4a0: if sub_1406a15c0(a2) yields object with type 0x1B and a2->+0xF8 is non-null, call sub_1406f1280 and sub_1406e96b0 on it (flag 1); always returns 1.
char VampireFeedEndHandler::executeHandler_cf4a0(Struct_1407cf4a0* ref /* src: GUESS (medium) */) {
    SKD_FN(1407cf4a0);
    Struct_1407cf4a0_lookup* lookup = (Struct_1407cf4a0_lookup*)Actor_GetCurrentPackage_a15c0((Actor*)ref);  // src: GUESS (medium)
    Struct_1407cf4a0_lookup* obj = lookup;  // src: GUESS (medium)
    if (obj) {
        // type tag 0x1B gates the follow-up calls
        if (obj->procedureType == 0x1B) {
            AIProcess* child = (AIProcess*)ref->unkF8;  // src: GUESS (medium)
            if (child) {
                AIProcess_SetPickNewIdle(child, true);
                AIProcess_SetCurrentActionComplete(child, true);
            }
        }
    }
    return 1;
}

// sub_1407d4720  name: VampireFeedEndHandler::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vtable, optionally free (size 0x10), return this.
void* VampireFeedEndHandler::DeletingDtor(unsigned int flag /* src: GUESS (high) */) {
    SKD_FN(1407d4720);
    VampireFeedEndHandler* self = this;
    *(void**)self = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flag requests freeing the object (size 0x10) after the vtable is reset
    if (flag & 1)
        operator_delete_sized(self, 0x10);
    return self;
}
