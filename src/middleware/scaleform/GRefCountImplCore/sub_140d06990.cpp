// name: GFxResourceLib::GFxResourceLib  // src: GUESS (confidence: high) (constructor: allocates and sets up the GFxResourceWeakLib with its lock and the heap "_ResourceLib_Images")
// Ctor for a refcounted resource-loader wrapper: allocs 0x50 helper, inits its CS, loads "_ResourceLib_Images" via MM vfunc +0x20.
#include "types/GMemoryHeap.h"
#include "types/GFxResourceLib.h"
#include <windows.h>
#include "global_names.h"  // global names


namespace {
// Struct_140d06990_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d06990_self {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140d06990_self) == 0x28, "Struct_140d06990_self layout");
}

namespace {
// Struct_140d06990_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d06990_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* ownerLib;                        // 10  src: GUESS (medium)
    unsigned char lock[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk40;                        // 40
    void* img;                        // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140d06990_v4) == 0x50, "Struct_140d06990_v4 layout");
}

extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a27a10[];
extern "C" char DAT_141a27a18[];
extern "C" char DAT_141a27a38[];
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d06990(GFxResourceLib* self, bool debugFlag /* src: GUESS (medium) */) {
    *(void* volatile*)self = GRefCountImplCore_vftable;
    self->RefCount = 1;
    *(void**)self = GFxResourceLib_vftable;
    self->PinSet = 0;
    ((char*)self)[0x20] = debugFlag;
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    Struct_140d06990_v4* weakLibNode = (Struct_140d06990_v4*)mm->vtbl->Alloc_A(mm, 0x50, 0);
    if (weakLibNode) {
        weakLibNode->vtbl = GRefCountImplCore_vftable;
        weakLibNode->refCount = 1;
        weakLibNode->vtbl = GFxResourceWeakLib_vftable;
        GLock_ctor(&weakLibNode->lock, 0);
        weakLibNode->unk40 = 0;
        weakLibNode->img = 0;
        weakLibNode->ownerLib = self;
        unsigned imageFlags = 0x1004;
        if (((char*)self)[0x20] == 0)
            imageFlags = 4;
        struct Args {
            unsigned v;
            unsigned long long r[7];
        } args;
        args.r[6] = 0;
        args.r[0] = 0x40;
        args.v = imageFlags;
        args.r[1] = 0x1000;
        args.r[2] = 0;
        args.r[3] = -1;
        args.r[4] = 0;
        args.r[5] = 7;
        void* img = GMemory_pGlobalHeap->vtbl->CreateHeap(GMemory_pGlobalHeap, str_ResourceLibImages, &args);
        void* old = weakLibNode->img;
        if (old)
            (*(void (**)(void*))(*(char**)old + 0x40))(old);
        weakLibNode->img = img;
        self->pWeakLib = (GFxResourceWeakLib*)weakLibNode;
    } else {
        self->pWeakLib = 0;
    }
    return self;
}
