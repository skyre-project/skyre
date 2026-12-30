// name: Papyrus_ObjectReference_InterruptCast  // src: EXE (Papyrus native registration "ObjectReference"."InterruptCast")
// sub_140a45f90: dispatch on a3+0x1a == '>' (tail-call sub_1406d6690), else tail-call sub_1405caae0 on sub_14017e840 result + 0x10.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
struct BSExtraData;

namespace {
// Struct_140a45f90_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a45f90_found {
    unsigned char _pad_0[0x10];
    unsigned char magicCaster[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a45f90_found) == 0x18, "Struct_140a45f90_found layout");
}
struct Actor;
struct MagicCaster;
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* self, unsigned long long typeId);  // 14017e840
extern "C" void MagicCaster_InterruptCast(MagicCaster* self, bool depleteEnergy);  // 1405caae0
extern "C" void Actor_InterruptCast(Actor* self, unsigned char flag);  // 1406d6690
// Known name (comment only): sub_1405caae0 = MagicCaster::InterruptCast, sub_1406d6690 = Actor::InterruptCast
extern "C" long long* sub_140a45f90(BSScript__Internal__VirtualMachine* arg1 /* src: GUESS (low) */, long long arg2 /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (medium) */) {
    TESObjectREFR* target = 0;  // src: GUESS (medium)
    // Marker byte '>' at +0x1a selects the direct interrupt path.
    if (self->formType == 0x3e)
        target = self;
    if (target)
        return ((long long* (*)(char*, unsigned char))Actor_InterruptCast)((char*)target, 0);
    Struct_140a45f90_found* found = (Struct_140a45f90_found*)BaseExtraList_GetExtraByType(&self->extraList, 0x31);  // src: GUESS (medium)
    if (found) {
        char* inner = (char*)&found->magicCaster;  // src: GUESS (medium)
        if (inner)
            return ((long long* (*)(char*, unsigned char))MagicCaster_InterruptCast)(inner, 0);
    }
    return (long long*)found;  // src: GUESS (low)
}
