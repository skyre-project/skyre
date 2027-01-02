// CombatBehaviorTreeNodeObject2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNodeObject2.h
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeNodeObject2.h"

namespace {
// Struct_1408a7280_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a7280_this {
    unsigned char _pad_0[0x28];
    float angle;                        // 28  src: GUESS (medium)
    unsigned char data2;                // 2C  // src: FO4_PDB (confidence: medium) (CombatBehaviorTreeNodeObject2<CombatBehaviorFaceAngle,float,bool>::Data2)
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_1408a7280_this) == 0x30, "Struct_1408a7280_this layout");
}

// Opaque_1408a7280_junk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a7280_junk;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);  // 14055f110
extern "C" long long CombatBehaviorFaceAngle_ctor(void* p, float f, unsigned char b);  // 1408bb330
// retail: xmm1 = float +0x28, r8b = byte +0x2c
namespace {
struct Out16 {
    char pad[8];
    unsigned int v;
    char rest[4];
};
}

// sub_14087c0f0  name: CombatBehaviorTreeNodeObject2<CombatBehaviorSpawnParallel,unsigned int,CombatBehaviorParallel::FLAGS>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; 198 of 198 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_14087c0f0: Destroys the behaviour tree node; the caller's flag says whether its memory is freed too.
CombatBehaviorTreeNodeObject2* CombatBehaviorTreeNodeObject2::DeletingDtor_CombatBehaviorSpawnParallel(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14087c0f0);
    this->Destruct();
    // bit 0 requests freeing the object after the destructor runs
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30u);
    return this;
}

// sub_1408a69f0  name: CombatBehaviorTreeNodeObject2<CombatBehaviorFaceAngle,float,bool>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject2<CombatBehaviorFaceAngle,float,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408a69f0: Destroys the behaviour tree node; the caller's flag says whether its memory is freed too.
CombatBehaviorTreeNodeObject2* CombatBehaviorTreeNodeObject2::DeletingDtor_CombatBehaviorFaceAngle(unsigned int flags /* src: GUESS (medium) bit 0 selects the release path */) {
    SKD_FN(1408a69f0);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1408a7280  name: CombatBehaviorTreeNodeObject2<CombatBehaviorFaceAngle,float,bool>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject2@VCombatBehaviorFaceAngle@@M_N@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject2@VCombatBehaviorFaceAngle@@M_N)
// sub_1408a7280: fetch 16-byte record via sub_14055f110, then tail-call sub_1408bb330 with (*a2 + off, byte[+0x2c], float[+0x28]).
long long CombatBehaviorTreeNodeObject2::Enter_CombatBehaviorFaceAngle(void** srcPtr /* src: GUESS (medium) */) {
    SKD_FN(1408a7280);
    Out16 rec;  // src: GUESS (medium) 16-byte record filled by sub_14055f110
    ByteBuffer_ReserveAdvance(srcPtr, &rec, 0x10);
    Opaque_1408a7280_junk* junk;  // src: GUESS (low) unused local, kept for identical codegen
    return CombatBehaviorFaceAngle_ctor((char*)(*srcPtr) + rec.v, ((Struct_1408a7280_this*)this)->angle, ((Struct_1408a7280_this*)this)->data2);
}
