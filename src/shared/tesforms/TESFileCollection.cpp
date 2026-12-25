// TESFileCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFileCollection.h
#include "types/TESFileCollection.h"
#include "types/Struct_1401c6a00.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor(void*);
// sub_1404e6c70 -- clear two paired {A,B} members (A at +0, B at +0x10 and A at +0x18, B at +0x28): when A is non-null,
// run its cleanup sub_140ce0ed0 and zero B's size word.
namespace {
// Struct_1404e6c70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e6c70_self {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1404e6c70_self) == 0x30, "Struct_1404e6c70_self layout");
}

// sub_1401c6a00  name: TESFileCollection::~TESFileCollection  // src: FO4_PDB (??1TESFileCollection@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 8.1)
// sub_1401c6a00: conditionally release two holder pairs at +0x18/+0x28 and +0x0/+0x10, then tail-release the object.
void TESFileCollection::Destruct_1401c6a00() {
    SKD_FN(1401c6a00);
    Struct_1401c6a00* self /* src: GUESS (medium) */ = (Struct_1401c6a00*)this;
    try {
        if (self->unk18) {
            BSTArrayHeapAllocator_Deallocate(&self->unk18);
            self->unk28 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->unk28);
        BSTArrayHeapAllocator_dtor(&self->unk18);
        if (self->unk00) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->unk10 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->unk10);
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}

// sub_1404e6c70  name: TESFileCollection::Clear  // src: FO4_PDB (TESFileCollection::Clear, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1404e6c70 -- clear two paired {A,B} members (A at +0, B at +0x10 and A at +0x18, B at +0x28): when A is non-null,
// run its cleanup sub_140ce0ed0 and zero B's size word.
void TESFileCollection::Clear() {
    SKD_FN(1404e6c70);
    Struct_1404e6c70_self* self = (Struct_1404e6c70_self*)this;
    // Free each buffer only when it is allocated, and reset its paired count to 0.
    if (self->unk00 != 0) {
        BSTArrayHeapAllocator_Deallocate(self);
        self->unk10 = 0;
    }
    if (self->unk18 != 0) {
        BSTArrayHeapAllocator_Deallocate(&self->unk18);
        self->unk28 = 0;
    }
}
