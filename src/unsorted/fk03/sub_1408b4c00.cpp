// name: CombatBehaviorContextMagic::CalcCastMagicChance  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; CombatBehaviorContextMagic::CalcCastMagicChance: asks the current magic caster for its chance to cast; the behaviour tree of magic keeps it as the value of its nodes)
// sub_1408b4c00: tail-calls (*(a1 + 0x10))->vfunc_0x40 with TLS[+0x6a0]->+0x158->+0x20
#include "types/CombatMagicCaster.h"
#include "types/Actor.h"
#include <stdint.h>

namespace {
// Struct_1408b4c00_currentThread: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b4c00_currentThread {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
}

namespace {
// Struct_1408b4c00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b4c00_a1 {
    unsigned char _pad_0[0x10];
    void* magicCaster;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b4c00_a1) == 0x18, "Struct_1408b4c00_a1 layout");
}

namespace {
// Struct_1408b4c00_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b4c00_p {
    unsigned char _pad_0[0x20];
    void* target;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b4c00_p) == 0x28, "Struct_1408b4c00_p layout");
}

extern "C" __declspec(thread) char* tls_currentThread;

extern "C" float sub_1408b4c00(Struct_1408b4c00_a1* holder /* src: GUESS (low) */)  // retail tail-jumps to the vfunc; its callers read xmm0 (float)
{
    CombatMagicCaster* obj = (CombatMagicCaster*)holder->magicCaster;
    Struct_1408b4c00_p* p = (Struct_1408b4c00_p*)((Struct_1408b4c00_currentThread*)tls_currentThread)->unk158;
    Actor* arg = (Actor*)p->target;
    return obj->CalcCastMagicChance(arg);
}
