// name: CombatBehaviorChildSelector<ConditionalChildSelector>::Enter  // src: FO4_PDB (order: between 140888cc0 and 140889130; bytes alike, no other candidate close, callees or strings agree; FO4 size 96, here 98)
// sub_140889050: TLS-slot dispatch; calls sub_140870110 and tail-jumps to sub_140872ff0 or sub_140872fa0.
extern "C" unsigned int DAT_14369a278;
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_Descend(void* a, void* b);  // 140872ff0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
extern "C" unsigned int ConditionalChildSelector_SelectChild(char* a, char* b, unsigned int c);  // 140870110
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140889050_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140889050_unk00 {
    unsigned char _pad_0[0x138];
    char* unk138;  // 138
};
static_assert(sizeof(Struct_140889050_unk00) == 0x140, "Struct_140889050_unk00 layout");
}

namespace {
// Struct_140889050_threadSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140889050_threadSlot {
    Struct_140889050_unk00* currentThread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140889050_threadSlot) == 0x8, "Struct_140889050_threadSlot layout");
}

extern "C" void sub_140889050(char* self /* src: GUESS (low) */) {
    Struct_140889050_threadSlot* threadSlot = (Struct_140889050_threadSlot*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6a0);  // src: GUESS (medium) TLS-indexed per-thread block
    unsigned int result = ConditionalChildSelector_SelectChild(self + 1, threadSlot->currentThread->unk138, 0xFFFFFFFF);  // src: GUESS (medium) lookup result, 0xFFFFFFFF = miss
    if (result != 0xFFFFFFFF)
        return CombatBehaviorThread_Descend(threadSlot->currentThread, (char*)(unsigned long long)result);
    CombatBehaviorThread_SetStatus(threadSlot->currentThread, (char*)1);
    // CombatBehaviorThread::Ascend
    return CombatBehaviorThread_Ascend(threadSlot->currentThread);
}
