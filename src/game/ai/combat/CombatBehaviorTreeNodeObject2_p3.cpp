// CombatBehaviorTreeNodeObject2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNodeObject2.h
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeNodeObject2.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408d6c50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d6c50_this {
    unsigned char _pad_0[0x28];
    float repeatDuration;                        // 28  src: GUESS (low)
    unsigned int flags;                 // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d6c50_this) == 0x30, "Struct_1408d6c50_this layout");
}

// Opaque_1408d6c50_tls: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d6c50_tls;

namespace {
// Struct_1408d6c50_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d6c50_blk {
    unsigned char _pad_0[0x6A0];
    void* currentThread;  // 6A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d6c50_blk) == 0x6A8, "Struct_1408d6c50_blk layout");
}

namespace {
// Struct_1408d6c50_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d6c50_dst {
    unsigned int flags;                 // 00  src: GUESS (low)
    float repeatDuration;                        // 04  src: GUESS (low)
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_1408d6c50_dst) == 0x10, "Struct_1408d6c50_dst layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);  // 14055f110
extern "C" void CombatBehaviorThread_Descend(void* a, void* b);  // 140872ff0
extern "C" unsigned int DAT_14369a278;

// sub_1408d6860  name: CombatBehaviorTreeNodeObject2<CombatBehaviorRepeat,float,CombatBehaviorRepeat::FLAGS>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408d6860: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x30); return self.
CombatBehaviorTreeNodeObject2* CombatBehaviorTreeNodeObject2::DeletingDtor_CombatBehaviorRepeat(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1408d6860);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1408d6c50  name: CombatBehaviorTreeNodeObject2<CombatBehaviorRepeat,float,CombatBehaviorRepeat::FLAGS>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject2@VCombatBehaviorRepeat@@MW4FLAGS@1@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject2@VCombatBehaviorRepeat@@MW4FLAGS@1@)
// sub_1408d6c50: fetch out-slot via sub_14055f110, write {u32,f32,u64=0} record, tail-call sub_140872ff0 with TLS+0x6a0.
void CombatBehaviorTreeNodeObject2::Enter_CombatBehaviorRepeat(void** buf /* src: GUESS (low) */) {
    SKD_FN(1408d6c50);
    struct Out {
        void* p;
        unsigned int idx;
    };  // src: GUESS (low)
    Out loc;  // src: GUESS (low)
    // ByteBuffer::ReserveAdvance: reserves 0x10 bytes, returns the write offset in loc
    ByteBuffer_ReserveAdvance(buf, &loc, 0x10);
    float value = ((Struct_1408d6c50_this*)this)->repeatDuration;  // src: GUESS (medium)
    Struct_1408d6c50_dst* dst = (Struct_1408d6c50_dst*)((char*)*buf + loc.idx);  // src: GUESS (medium)
    dst->flags = ((Struct_1408d6c50_this*)this)->flags;
    dst->repeatDuration = value;
    dst->unk08 = 0;
    Opaque_1408d6c50_tls* tls = (Opaque_1408d6c50_tls*)__readgsqword(0x58);  // src: GUESS (high) TLS block pointer
    Struct_1408d6c50_blk* blk = (Struct_1408d6c50_blk*)((char**)tls)[g_tls_index];  // src: GUESS (medium) per-thread data block
    CombatBehaviorThread_Descend(blk->currentThread, 0);
}
