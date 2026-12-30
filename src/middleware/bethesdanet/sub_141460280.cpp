// name: bnet::Composite<bnet::ta::ThreadSafe>::Composite  // src: FO4_PDB (matching code,  0x25f92e0, hash_exact 1.000)
// sub_141460280: constructs a thread-safe Composite: runs the base constructor, sets the vtables, initialises its SRW lock,
// then sets up the embedded member at +0xE8 with its array of two 0x40-byte queues.
#include <cstddef>

namespace {
// the part of the Composite this constructor writes; src: SHAPE (unk<offset>)
struct Struct_141460280_composite {
    const void* vtbl;  // 00  vtable  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    const void* unk18;  // 18  second vtable
    unsigned char _pad_20[0xC0];
    unsigned char lock[0x8];           // E0  SRW lock  // src: GUESS (confidence: high) (passed to the InitializeSRWLock wrapper); name src: GUESS (medium)
    const void* unkE8;                  // E8  vtable of the embedded member
    unsigned int unkF0;                 // F0
    unsigned char _pad_F4[0x4];
    unsigned char jobShards[2][0x40];  // F8  two queues  // src: GUESS (confidence: medium) (built by the eh vector constructor, destroyed by the queue destructor); name src: GUESS (medium)
};
static_assert(offsetof(Struct_141460280_composite, unk18) == 0x18, "unk18");
static_assert(offsetof(Struct_141460280_composite, lock) == 0xE0, "unkE0");
static_assert(offsetof(Struct_141460280_composite, unkE8) == 0xE8, "unkE8");
static_assert(offsetof(Struct_141460280_composite, unkF0) == 0xF0, "unkF0");
static_assert(offsetof(Struct_141460280_composite, jobShards) == 0xF8, "unkF8");
static_assert(sizeof(Struct_141460280_composite) == 0x178, "Struct_141460280_composite layout");
}

extern "C" void bnet_TaskList_ctor(void* self);  // 141382570
extern "C" void* bnet_SharedMutex_ctor(void* lock);  // 1413821d0
extern "C" void bnet_JobShard_ctor_f9660(void* queue);  // 1412f9660
extern "C" void bnet_JobShard_dtor_f9f20(void* queue);  // 1412f9f20
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*ctor)(void*), void (*dtor)(void*));  // 1415a7fc4

extern "C" const void* vtbl_141ae6418[];
extern "C" const void* vtbl_141ae6468[];
extern "C" const void* vtbl_141ae64a8[];
extern "C" const void* vtbl_141ae64f8[];
extern "C" const void* vtbl_141ae6478[];

extern "C" void* sub_141460280(Struct_141460280_composite* self /* src: GUESS (high) */) {
    bnet_TaskList_ctor(self);
    self->vtbl = vtbl_141ae6418;
    self->unk18 = vtbl_141ae6468;
    bnet_SharedMutex_ctor(self->lock);
    self->vtbl = vtbl_141ae64a8;
    self->unk18 = vtbl_141ae64f8;
    self->unkE8 = vtbl_141ae6478;
    self->unkF0 = 0;
    EHVectorConstructorIterator(self->jobShards, 0x40, 2, bnet_JobShard_ctor_f9660, bnet_JobShard_dtor_f9f20);
    return self;
}
