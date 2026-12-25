// name: Papyrus_ObjectReference_GetBaseObject  // src: EXE (Papyrus native registration "ObjectReference"."GetBaseObject")
// sub_140a45b00: returns sub_140169670(self+0x70) if non-null, else *(void**)(self+0x40).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
struct TESActorBase;

// Opaque_140a45b00_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a45b00_unused2;
extern "C" TESActorBase* ExtraDataList_GetLevCreaOriginalBase(void* self);  // 140169670

extern "C" void* sub_140a45b00(BSScript__Internal__VirtualMachine* unused1 /* src: GUESS (high) not referenced */, Opaque_140a45b00_unused2* unused2 /* src: GUESS (high) not referenced */, TESObjectREFR* self /* src: GUESS (medium) object the function reads fields from */) {
    TESForm* found = (TESForm*)ExtraDataList_GetLevCreaOriginalBase(&self->extraList);  // src: GUESS (medium) lookup result at +0x70 (extraList)
    if (!found)
        return self->data.objectReference;  // data member is not void*, so keep the raw offset read
    return found;  // src: GUESS (low)
}
