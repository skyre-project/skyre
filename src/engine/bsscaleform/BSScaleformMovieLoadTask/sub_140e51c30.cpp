// name: GetOrCreateMovieDefinition  // src: GUESS (confidence: low) (lazily creates or returns a cached 0x88-byte refcounted object at holder+0x10, allocated via a facto)
// sub_140e51c30: lazy create-or-return of cached 0x88-byte ref-counted object at a1->+0x10->+0x10
#include "types/Struct_140e505a0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct GMemoryHeap;

namespace {
// Struct_140e51c30_created: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e51c30_created {
    unsigned char _pad_0[0x50];
    unsigned char url[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* imageDesc;                        // 60  src: GUESS (low)
    void* fontHandle;                        // 68  src: GUESS (low)
    unsigned int color;                 // 70  src: GUESS (low)
    unsigned int unk74;                 // 74
    unsigned char styleFlags;                // 78  src: GUESS (low)
    unsigned char _pad_79[0x1];
    unsigned short presentMask;  // 7A  src: GUESS (low)
    unsigned char _pad_7C[0x4];
    unsigned char paragraphRefCount;  // 80  src: GUESS (low)
    unsigned char _pad_81[0x7];
};
static_assert(sizeof(Struct_140e51c30_created) == 0x88, "Struct_140e51c30_created layout");
}

namespace {
// Struct_140e51c30_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e51c30_newObj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    void* allocator;                        // 30  src: GUESS (low)
    unsigned int formatRefCount;                 // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
    unsigned char fontList[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e51c30_newObj) == 0x48, "Struct_140e51c30_newObj layout");
}

namespace {
// Struct_140e51c30_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e51c30_holder {
    unsigned char _pad_0[0x10];
    void* textAllocator;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e51c30_holder) == 0x18, "Struct_140e51c30_holder layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a2ac58[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" unsigned long long* GFxValue_ctor_fcc30(void* p, GMemoryHeap* r);  // 140cfcc30
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void* sub_140e51c30(Struct_140e505a0* owner /* src: GUESS (low) */) {
    Struct_140e51c30_holder* holder = (Struct_140e51c30_holder*)owner->unk10;  // src: GUESS (low)
    // The holder's +0x10 slot caches the 0x88-byte object; return it if already built.
    void* cached = holder->textAllocator;  // src: GUESS (medium)
    if (cached)
        return cached;  // src: GUESS (low)
    // Factory lookup keyed by holder; returns the allocator used below.
    void* allocator = GMemory_pGlobalHeap->vtbl->GetAllocHeap(GMemory_pGlobalHeap, holder);  // src: GUESS (low)
    // Virtual slot 0x50 allocates 0x88 bytes (zeroed flag 0).
    Struct_140e51c30_newObj* newObj = (Struct_140e51c30_newObj*)(*(void* (**)(void*, unsigned, int))(*(char**)allocator + 0x50))(allocator, 0x88, 0);  // src: GUESS (medium)
    Struct_140e51c30_created* created = (Struct_140e51c30_created*)newObj;  // src: GUESS (medium)
    if (newObj) {
        newObj->vtbl = GRefCountImplCore_vftable;
        newObj->refCount = 1;
        newObj->vtbl = GFxTextAllocator_vftable;
        newObj->unk10 = 0;
        newObj->unk18 = 0;
        newObj->unk20 = 0x64;
        newObj->unk24 = 0x64;
        newObj->unk28 = 1;
        newObj->allocator = allocator;
        newObj->formatRefCount = 1;
        GFxValue_ctor_fcc30(&newObj->fontList, (GMemoryHeap*)allocator);
        GFxValue_ctor_fcc30(&created->url, (GMemoryHeap*)allocator);  // src: GUESS (low)
        created->imageDesc = 0;
        created->fontHandle = 0;
        created->color = 0xFF000000u;
        created->unk74 = 0;
        created->styleFlags = 0;
        created->presentMask = 0;
        created->paragraphRefCount = 0;
    } else {
        created = 0;
    }
    // Release the previously cached object, if any, before replacing it.
    void* previous = holder->textAllocator;  // src: GUESS (medium)
    if (previous)
        GRefCountNTSImpl_Release(previous);
    holder->textAllocator = created;
    return created;  // src: GUESS (low)
}
