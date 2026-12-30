// name: GFxLoader::InitLoader  // src: SCALEFORM_SDK (called from a matched function 0.829, 1 matched callees agree; declared void GFxLoader::InitLoader(GFxLoader::LoaderConfig const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds and wires sub-objects into a1 from a2's flag word and pointer fields (sub_140df2e60).
#include "types/GFxLoader__LoaderConfig.h"
#include "types/GFxLoader.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "types/GFxLoaderImpl.h"
#include "global_names.h"  // global names

namespace {
// Struct_140df2e60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df2e60_a1 {
    void* unk00;                        // 00
    long long unk08;                    // 08
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140df2e60_a1) == 0x20, "Struct_140df2e60_a1 layout");
}

namespace {
// Struct_140df2e60_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df2e60_v11 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int stateType;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140df2e60_v11) == 0x20, "Struct_140df2e60_v11 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3bcd8[];
extern "C" void* GFxResourceLib_ctor(void*, bool);  // 140d06990
extern "C" GFxLoaderImpl* GFxLoaderImpl_ctor_f3650(void*, void*, bool);  // 140df3650
extern "C" void* GFxMeshCacheManager_ctor(void*, bool);  // 140df1160
extern "C" void* RefCountImpl_Release(void*);  // 140cf3250

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140df2e60(GFxLoader* self, GFxLoader__LoaderConfig* config) {
    int v = *(int*)config;
    self->DefLoadFlags = v;
    bool debug = (v & 0x10000000) != 0;
    void* p = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x28, 0);
    void* r = p ? GFxResourceLib_ctor(p, debug) : 0;
    *(void**)&self->pStrongResourceLib = r;
    void* q = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x78, 0);
    long long result = q ? (long long)GFxLoaderImpl_ctor_f3650(q, self->pStrongResourceLib, debug) : 0;
    *(long long*)&self->pImpl = result;
    if (result) {
        ((void (*)(GFxLoader*, unsigned, void*))self->vtbl->vf2)(self, 0xA, (void*)config->pFileOpener);
        Struct_140df2e60_v11* stateMemory = (Struct_140df2e60_v11*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x20, 0);
        Struct_140df2e60_v11* stateBlock;
        if (stateMemory) {
            stateMemory->stateType = 0xD;
            *(void* volatile*)&stateMemory->vtbl = (void*)GRefCountImplCore_vftable;
            stateMemory->vtbl = DAT_141a3bcd8;
            stateMemory->refCount = 1;
            stateMemory->unk18 = 0;
            stateBlock = stateMemory;
        } else {
            stateBlock = 0;
        }
        ((void (*)(GFxLoader*, unsigned, void*))self->vtbl->vf2)(self, 0xD, stateBlock);
        if (stateBlock)
            RefCountImpl_Release(stateBlock);
        ((void (*)(GFxLoader*, unsigned, void*))self->vtbl->vf2)(self, 0x1E, (void*)config->pZLibSupport);
        ((void (*)(GFxLoader*, unsigned, void*))self->vtbl->vf2)(self, 0x1D, (void*)config->pJpegSupport);
        void* cacheMemory = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x38, 0);
        void* meshCacheManager = 0;
        if (cacheMemory)
            meshCacheManager = GFxMeshCacheManager_ctor(cacheMemory, debug);
        result = ((long long (*)(GFxLoader*, unsigned, void*))self->vtbl->vf2)(self, 0x10, meshCacheManager);
        if (meshCacheManager)
            return (long long)RefCountImpl_Release(meshCacheManager);
    }
    return result;
}
