// name: CombatBehaviorTreeNodeObject2<CombatBehaviorSpawnParallel,unsigned int,CombatBehaviorParallel::FLAGS>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject2@VCombatBehaviorSpawnParallel@@IW4FLAGS@CombatBehaviorParallel@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject2@VCombatBehaviorSpawnParallel@@IW4FLAGS@CombatBehaviorParallel@@)
// sub_14087c990: allocates a 0x28-byte record in a2, placement-constructs it from a1 fields, and links it via sub_1408708a0.
#include "types/CombatBehaviorThread.h"
#include "types/_nested.h"
#include "types/CombatBehaviorTreeNodeObject2.h"
#include <stddef.h>
#include <new>

namespace {
// Struct_14087c990_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087c990_a1 {
    unsigned char _pad_0[0x28];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
};
static_assert(sizeof(Struct_14087c990_a1) == 0x30, "Struct_14087c990_a1 layout");
}

extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);
extern "C" long long CombatBehaviorTreeNodeObjectBase_CreateChildThreads(void* self);  // 1408708a0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void dtor_14087c990(void* p);

namespace {

struct OutPair {
    void* p;
    unsigned off;
    unsigned pad;
};

struct Sub0 {
    char pad[0x10];
    __forceinline Sub0() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~Sub0() { dtor_14087c990(this); }
};

struct Sub10 {
    char pad[8];
    __forceinline Sub10() { BSTArrayBase_ctor(this); }
};

struct Node28 {
    Sub0 s0;
    Sub10 s10;
    unsigned f18;
    unsigned f1c;
    unsigned f20;
    unsigned f24;

    __forceinline Node28(unsigned a, unsigned b)
        : s0(), s10(), f18(b), f20(a) {}
};

}  // namespace

extern "C" long long sub_14087c990(CombatBehaviorTreeNodeObject2* treeNodeObject, CombatBehaviorThread* thread /* src: GUESS (medium) */) {
    OutPair out;
    ByteBuffer_ReserveAdvance(thread, &out, 0x28);
    char* p = (char*)(*(void**)&thread->stack.buffer) + out.off;
    __assume(p != 0);
    new (p) Node28(((Struct_14087c990_a1*)treeNodeObject)->unk28, ((Struct_14087c990_a1*)treeNodeObject)->unk2C);
    return CombatBehaviorTreeNodeObjectBase_CreateChildThreads((char*)(*(void**)&thread->stack.buffer) + thread->stackPos);
}
