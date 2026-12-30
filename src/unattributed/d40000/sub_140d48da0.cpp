// name: GetOrCreateLazyChild  // src: GUESS (confidence: low) (lazily allocates a 0x88-byte ref-counted child via factory vtable, stores it at holder+0x28, returns)
// Lazily creates the 0x88-byte ref-counted child at owner->+0x28->+0x28 and returns it.
#include "types/GMemoryHeap.h"
#include "types/Struct_140d48da0.h"
#include "types/GFxMovieRoot.h"
#include "global_names.h"  // global names
struct GMemoryHeap;

namespace {
// Struct_140d48da0_created: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d48da0_created {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    long long unk18;                    // 18
    int unk20;                          // 20
    int unk24;                          // 24
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
    void* heap;                        // 30  src: GUESS (medium)
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    unsigned char unk40[0x10];          // 40
    unsigned char unk50[0x10];          // 50
    long long unk60;                    // 60
    long long unk68;                    // 68
    int unk70;                          // 70
    int unk74;                          // 74
    unsigned char unk78;                // 78
    unsigned char _pad_79[0x1];
    unsigned short unk7A;  // 7A
    unsigned char _pad_7C[0x4];
    unsigned char unk80;  // 80
    unsigned char _pad_81[0x7];
};
static_assert(sizeof(Struct_140d48da0_created) == 0x88, "Struct_140d48da0_created layout");
}
extern "C" unsigned long long* GFxValue_ctor_fcc30(void* a, GMemoryHeap* b);  // 140cfcc30
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a2ac58[];

extern "C" long long sub_140d48da0(GFxMovieRoot* owner /* src: GUESS (medium) */) {
    Struct_140d48da0* holder = (Struct_140d48da0*)owner->MemContext;  // src: GUESS (medium) owner's +0x28 holder
    // Allocate only when the holder's child slot is still empty.
    if (!holder->textAllocator) {
        char* factory = (char*)owner->pHeap;  // src: GUESS (medium) object whose vtable allocates the child
        Struct_140d48da0_created* created = (Struct_140d48da0_created*)((void* (*)(void*, unsigned int, int))(*(const GMemoryHeap_vtbl**)factory)->Alloc_A)(factory, 0x88, 0);  // src: GUESS (medium) allocation result
        if (created) {
            char* parent = (char*)owner->pHeap;  // src: GUESS (medium) same factory reused as back-pointer
            created->vtbl = GRefCountImplCore_vftable;
            created->refCount = 1;
            created->vtbl = GFxTextAllocator_vftable;
            created->unk10 = 0;
            created->unk18 = 0;
            created->unk20 = 0x64;
            created->unk24 = 0x64;
            created->unk28 = 1;
            created->heap = parent;
            created->unk38 = 1;
            GFxValue_ctor_fcc30(&created->unk40, (GMemoryHeap*)parent);
            GFxValue_ctor_fcc30(&created->unk50, (GMemoryHeap*)parent);
            created->unk60 = 0;
            created->unk68 = 0;
            created->unk70 = 0xFF000000;
            created->unk74 = 0;
            created->unk78 = 0;
            created->unk7A = 0;
            created->unk80 = 0;
        } else {
            created = 0;
        }
        Struct_140d48da0* holder2 = (Struct_140d48da0*)owner->MemContext;  // src: GUESS (medium) re-read holder after allocation
        void* previous = holder2->textAllocator;  // src: GUESS (medium) previously stored child
        if (previous)
            GRefCountNTSImpl_Release(previous);
        holder2->textAllocator = created;
        holder = (Struct_140d48da0*)owner->MemContext;
    }
    return (long long)holder->textAllocator;
}
