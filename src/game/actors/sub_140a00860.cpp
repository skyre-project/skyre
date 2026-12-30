// name: Papyrus_Actor_GetEquippedSpell  // src: EXE (Papyrus native registration "Actor"."GetEquippedSpell")
// Casting-source lookup: in-range slot returned if tag 0x16, else fallback for index 2; out-of-range logs and returns 0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"

namespace {
// Struct_140a00860_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a00860_slot {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a00860_slot) == 0x1B, "Struct_140a00860_slot layout");
}
extern "C" unsigned long long Actor_GetEquippedPower(void* a);  // 1406d7090

extern "C" long long sub_140a00860(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int context /* src: GUESS (low) */, Actor* owner /* src: GUESS (medium) */, unsigned int index /* src: GUESS (high) */) {
    if (index < 4) {
        Struct_140a00860_slot* slot = (Struct_140a00860_slot*)*(long long*)(((char*)owner) + (long long)(int)index * 8 + 0x1C8);  // src: GUESS (high)
        if (slot) {
            if (slot->formType == 0x16)
                return (long long)slot;  // src: GUESS (low)
            return 0;
        }
        // Slot 2 has a fallback lookup when empty.
        if (index == 2)
            return Actor_GetEquippedPower(owner);
        return 0;
    }
    // Index out of range: report through the object's vtable log slot.
    self->PostErrorToLogger_2("Invalid casting source specified", context, 2);
    return 0;
}
