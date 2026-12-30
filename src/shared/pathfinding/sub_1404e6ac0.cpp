// name: PathQuery::PathQuery  // src: GUESS (confidence: low) (returns self after initializing two embedded sub-objects, zeroing fields, and copying state; constru)
#include <windows.h>

namespace {
// Struct_1404e6ac0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e6ac0_b {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e6ac0_b) == 0x18, "Struct_1404e6ac0_b layout");
}

namespace {
// Struct_1404e6ac0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e6ac0_self_2 {
    unsigned char _pad_0[0x34];
    int unk34;  // 34
    unsigned char _pad_38[0x4];
    int unk3C;  // 3C
    unsigned char _pad_40[0x4];
    int unk44;  // 44
};
static_assert(sizeof(Struct_1404e6ac0_self_2) == 0x48, "Struct_1404e6ac0_self_2 layout");
}

namespace {
// Struct_1404e6ac0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e6ac0_self {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pathNodes[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
};
static_assert(sizeof(Struct_1404e6ac0_self) == 0x48, "Struct_1404e6ac0_self layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" bool BSTArray_CopyTo_e7020(const void* a, void* b);  // 1404e7020
extern "C" bool BSTArray_PathQueryNode_Assign(const void* a, void* b);  // 1404e71d0
extern "C" char* sub_1404e6ac0(Struct_1404e6ac0_self* self /* src: GUESS (medium) */, int* state /* src: GUESS (low) */) {
    BSTArrayHeapAllocator_ctor(self);  // src: GUESS (low)
    BSTArrayBase_ctor(&self->count);  // src: GUESS (low)
    Struct_1404e6ac0_b* b = (Struct_1404e6ac0_b*)&self->pathNodes;  // src: GUESS (medium)
    BSTArrayHeapAllocator_ctor(b);
    BSTArrayBase_ctor(&b->count);
    // zero the 24-byte result block at self+0x30 before it is filled from state
    self->unk30 = 0;
    self->unk38 = 0;
    self->unk40 = 0;
    BSTArray_CopyTo_e7020(state, self);  // src: GUESS (low)
    BSTArray_PathQueryNode_Assign(state + 6, b);
    // copy the six ints produced above into the block at self+0x30
    *(int*)&self->unk30 = state[12];
    ((Struct_1404e6ac0_self_2*)self)->unk34 = state[13];
    *(int*)&self->unk38 = state[14];
    ((Struct_1404e6ac0_self_2*)self)->unk3C = state[15];
    *(int*)&self->unk40 = state[16];
    ((Struct_1404e6ac0_self_2*)self)->unk44 = state[17];
    return (char*)self;  // src: GUESS (low)
}
