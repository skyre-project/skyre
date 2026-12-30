// CombatBehaviorTreeNodeObject1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNodeObject1.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeNodeObject1.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408b03e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b03e0_this {
    unsigned char _pad_0[0x28];
    unsigned int repeatFlags;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b03e0_this) == 0x2C, "Struct_1408b03e0_this layout");
}

namespace {
// Struct_1408b03e0_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b03e0_base_2 {
    unsigned char _pad_0[0x4];
    unsigned char minDuration[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408b03e0_base_2) == 0x8, "Struct_1408b03e0_base_2 layout");
}

namespace {
// Struct_1408b03e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b03e0_base {
    unsigned int repeatFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
    unsigned int repeatCount;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b03e0_base) == 0x10, "Struct_1408b03e0_base layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);  // 14055f110
extern "C" void CombatBehaviorThread_Descend(void* a, void* b);  // 140872ff0
extern "C" unsigned int DAT_14369a278;

// sub_1408af580  name: CombatBehaviorTreeNodeObject1<CombatBehaviorRepeat,CombatBehaviorRepeat::FLAGS>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject1<CombatBehaviorRepeat,CombatBehaviorRepeat::FLAGS>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af580: deleting-dtor style wrapper; runs base teardown, conditionally frees with size 0x30, returns self.
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorRepeat_FLAGS(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408af580);
    this->Destruct();
    // bit 0 of flags requests freeing the object's storage
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1408b03e0  name: CombatBehaviorTreeNodeObject1<CombatBehaviorRepeat,CombatBehaviorRepeat::FLAGS>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject1@VCombatBehaviorRepeat@@W4FLAGS@1@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject1@VCombatBehaviorRepeat@@W4FLAGS@1@)
void CombatBehaviorTreeNodeObject1::Enter(char** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b03e0);
    struct {
        char pad[8];
        unsigned int off;
    } alloc;  // src: GUESS (medium)
    // reserve a 16-byte record in the block; alloc.off is its offset
    ByteBuffer_ReserveAdvance(apThread, &alloc, 0x10);
    Struct_1408b03e0_base* base = (Struct_1408b03e0_base*)(*apThread + alloc.off);  // src: GUESS (medium)
    // 0x28 is beyond the members the shared header declares, so it stays a raw offset
    base->repeatFlags = ((Struct_1408b03e0_this*)this)->repeatFlags;
    *(unsigned long long*)((Struct_1408b03e0_base_2*)base)->minDuration = 0x3a83126f;
    base->repeatCount = 0;
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    CombatBehaviorThread_Descend(tls[g_tls_index]->currentThread, 0);
}
