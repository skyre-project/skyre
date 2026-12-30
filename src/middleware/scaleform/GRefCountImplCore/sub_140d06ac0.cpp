// name: GFxResourceWeakLib::GFxResourceWeakLib  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.738, 1 matched callees agree; declared GFxResourceWeakLib::GFxResourceWeakLib(GFxResourceLib *))
// sub_140d06ac0: ctor for ref-counted resource-lib image holder; fetches "_ResourceLib_Images" handle and swaps it into +0x48.
#include "types/GFxResourceWeakLib.h"
#include "types/GFxResourceLib.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d06ac0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d06ac0_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* ownerLib;                        // 10  src: GUESS (low)
    unsigned char lock[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk40;                        // 40
    void* imageHeap;                        // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d06ac0_a1) == 0x50, "Struct_140d06ac0_a1 layout");
}

extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a27a18[];
extern "C" char DAT_141a27a38[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct ResReq {
    int flags;
    int pad0;
    long long size;
    long long align;
    long long f18;
    long long f20;
    long long f28;
    long long f30;
    long long f38;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d06ac0(GFxResourceWeakLib* self, GFxResourceLib* ownerLib /* src: GUESS (medium) */) {
    Struct_140d06ac0_a1* weakLibBase = (Struct_140d06ac0_a1*)self;
    weakLibBase->vtbl = GRefCountImplCore_vftable;
    weakLibBase->refCount = 1;
    weakLibBase->vtbl = GFxResourceWeakLib_vftable;
    GLock_ctor(&weakLibBase->lock, 0);
    weakLibBase->unk40 = 0;
    weakLibBase->imageHeap = 0;
    weakLibBase->ownerLib = ownerLib;
    int v = 4;
    if (ownerLib && (char)ownerLib->DebugFlag != 0)
        v = 0x1004;
    ResReq req;
    req.flags = v;
    req.size = 0x40;
    req.align = 0x1000;
    req.f18 = 0;
    req.f20 = -1;
    req.f28 = 0;
    req.f30 = 7;
    req.f38 = 0;
    void* res = GMemory_pGlobalHeap->vtbl->CreateHeap(GMemory_pGlobalHeap, str_ResourceLibImages, &req);
    void* old = weakLibBase->imageHeap;
    if (old)
        (*(void (**)(void*))(*(char**)old + 0x40))(old);
    weakLibBase->imageHeap = res;
    return self;
}
