// name: Papyrus_Cell_SetFogPower  // src: EXE (Papyrus native registration "Cell"."SetFogPower")
// sub_140a3ffa0 -- 4-argument setter callback (float a4 in xmm3): when bit 0 of a3+0x40 is set and bit 0 of
// a3+0x41 is clear, store a4 at +0x24 of the object at a3+0x68 (if any). Retail tail-jumps to 0x1402bc430; asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).
#include "types/Struct_1402bbe40.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectCELL.h"

// Opaque_140a3ffa0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a3ffa0_unused2;
extern "C" void sub_140a3ffa0(BSScript__Internal__VirtualMachine* unused1 /* src: GUESS (low) */, Opaque_140a3ffa0_unused2* unused2 /* src: GUESS (low) */, TESObjectCELL* self /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    if ((*(char*)&self->cellFlags & 1) && !(((char*)self)[0x41] & 1)) {
        Struct_1402bbe40* target = (Struct_1402bbe40*)self->cellData.unk00;  // src: GUESS (low) -- child object at +0x68
        if (target) target->unk24 = value;
    }
}
