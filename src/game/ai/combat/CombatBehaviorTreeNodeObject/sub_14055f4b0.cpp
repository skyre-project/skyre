// name: CombatBehaviorTreeNodeObject<CombatBehaviorRepeat>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorRepeat@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorRepeat@@)
#include "types/CombatBehaviorThread.h"
#include "types/CombatBehaviorTreeNodeObject.h"
extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);  // 14055f110
extern "C" void CombatBehaviorThread_Descend(void* a, void* b);  // 140872ff0
extern "C" unsigned int DAT_14369a278;
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_14055f4b0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055f4b0_buf {
    unsigned char _pad_0[0x8];
    unsigned int recordOffset;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055f4b0_buf) == 0xC, "Struct_14055f4b0_buf layout");
}

namespace {
// Struct_14055f4b0_v3_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055f4b0_v3_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14055f4b0_v3_2) == 0x8, "Struct_14055f4b0_v3_2 layout");
}

namespace {
// Struct_14055f4b0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055f4b0_v3 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x8];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_14055f4b0_v3) == 0x10, "Struct_14055f4b0_v3 layout");
}

extern "C" __declspec(safebuffers) void sub_14055f4b0(CombatBehaviorTreeNodeObject* a1, CombatBehaviorThread* apThread /* name src: FO4_PDB */) {
    unsigned long long buf[2];
    ByteBuffer_ReserveAdvance(apThread, buf, 0x10);
    unsigned recordOffset = ((Struct_14055f4b0_buf*)buf)->recordOffset;  // src: GUESS (confidence: medium)
    Struct_14055f4b0_v3* rec = (Struct_14055f4b0_v3*)((char*)(*(void**)&apThread->stack.buffer) + recordOffset);  // src: GUESS (confidence: medium)
    rec->unk00 = 3;
    *(unsigned long long*)((Struct_14055f4b0_v3_2*)rec)->unk04 = 0x3a83126fULL;
    rec->unk0C = 0;
    unsigned idx = g_tls_index;
    ModuleTlsBlock* blk = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];
    CombatBehaviorThread_Descend(blk->currentThread, 0);
}
