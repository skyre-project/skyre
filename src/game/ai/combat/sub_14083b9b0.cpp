// name: CombatBlackboardKey<AITimer>::CreateObject  // src: LE_MAP (?CreateObject@?$CombatBlackboardKey@VAITimer@@@@UBEXPAX@Z, matched by vtable slot 0x2 of ?$CombatBlackboardKey@VAITimer@@)
// sub_14083b9b0: *out = 0; return 0 (retail: xor eax,eax; mov [rdx],rax; ret). Leaf, from the retail asm.
#include "types/CombatBlackboardKey.h"
#include <stdint.h>
#include "skd_ints.h"

extern "C" uint64_t sub_14083b9b0(CombatBlackboardKey* self, u64* out) {
    (void)((void*)self);
    *out = 0;
    return 0;
}
