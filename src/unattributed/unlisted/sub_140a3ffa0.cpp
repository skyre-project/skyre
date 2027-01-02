// name: Papyrus_Cell_SetFogPower  // src: EXE (Papyrus native registration "Cell"."SetFogPower")
// sub_140a3ffa0 -- 4-argument setter callback (float a4 in xmm3): when bit 0 of a3+0x40 is set and bit 0 of
// a3+0x41 is clear, store a4 at +0x24 of the object at a3+0x68 (if any). Retail tail-jumps to 0x1402bc430; asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "types/Struct_1402bbe40.h"
#include "types/TESObjectCELL.h"
extern "C" void sub_1402bc430(void* a, float value);

extern "C" void sub_140a3ffa0(BSScript__Internal__VirtualMachine* vm, unsigned stackId, Actor* self, float value) {
    (void)vm;
    (void)stackId;
    sub_1402bc430(self, value);
}
