// name: BSResource::LoadStreamAndQueueRequest  // src: GUESS (confidence: low) (opens a path into a NiBinaryStream, builds a request buffer, then allocates and constructs a load re)
// Opens a resource stream, builds a request buffer, and queues a load; RAII guards restore TLS state and release temporaries.
#include "types/BGSTerrainManager.h"
#include "types/BGSTerrainNode.h"
#include "types/Struct_1404271e0.h"
#include "types/BGSTerrainChunk.h"
#include "types/Struct_1405137e0.h"
#include "types/BSResourceCacheSlot.h"
#include "types/Struct_140513320.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_140513320_outRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140513320_outRef {
    unsigned char _pad_0[0x28];
    char* loadRequest;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140513320_outRef) == 0x30, "Struct_140513320_outRef layout");
}

struct Stream;

extern "C" char DAT_1417eedc8[];
extern "C" char DAT_1431fd0a0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;

extern "C" long long* BSResourceNiBinaryStream_ctor_012f0(long long* self, long long* stream, char writeMode, char buffered);  // 140f012f0
extern "C" void BSResourceNiBinaryStream_dtor_014c0(void* self);  // 140f014c0
extern "C" void sub_140ee3980_dummy_unused_decl();
extern "C" NiStream* NiStream_ctor(void* p);  // 140ee3980
extern "C" void BSStream_dtor_9b3a0(void* self);  // 14019b3a0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiStream;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char BSStream_Load(char* self, const char* path, void** obj, void* unused);  // 140fd1530
extern "C" long long BSResource_WaitForStreamReady(void* self, char b);  // 14050a490

namespace {
struct TlsTag {
    int* p;
    int old;
    ~TlsTag() { *p = old; }
};
struct Dtor14 {
    char* p;
    ~Dtor14() { BSResourceNiBinaryStream_dtor_014c0(p); }
};
struct Dtor15 {
    void** p;
    ~Dtor15() { BSStream_dtor_9b3a0(p); }
};
}

extern "C" void sub_140513320(Struct_1405137e0* a1 /* src: GUESS (low) */, Struct_1404271e0* streamSrc /* src: GUESS (low) */, void* resourceName /* src: GUESS (low) */, BSResourceCacheSlot* slotEntry /* src: GUESS (low) */, BGSTerrainChunk* terrainPiece /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: streamSrc -> Struct_1404271e0)
    Struct_140513320_outRef* outRef = (Struct_140513320_outRef*)terrainPiece;  // src: GUESS (medium) output slot, stored at +0x28
    int* tlsSlot = (int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TlsTag tlsGuard = {tlsSlot, *tlsSlot};  // src: GUESS (low)
    *tlsSlot = 0x56;
    char stream[0x40];  // src: GUESS (medium) BSResourceNiBinaryStream object
    BSResourceNiBinaryStream_ctor_012f0((long long*)stream, (long long*)streamSrc, 1, 0);
    Dtor14 streamGuard = {stream};  // src: GUESS (low)
    void* request[198];  // src: GUESS (medium) request buffer
    NiStream_ctor(request);
    Dtor15 requestGuard = {(void**)request};  // src: GUESS (low)
    request[0] = BSStream_vftable;
    BGSTerrainChunk* loadRequest = nullptr;  // src: GUESS (medium)
    request[196] = 0;
    request[197] = 0;
    BSResource_WaitForStreamReady(&slotEntry->payload, true);
    BSResource_WaitForStreamReady(&slotEntry->node, true);
    BSResource_WaitForStreamReady(BGSTerrainChunk_NoiseTextureHandle, true);
    if (BSStream_Load((char*)request, (const char*)resourceName, (void**)stream, slotEntry)) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        terrainPiece = (BGSTerrainChunk*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);
        if (terrainPiece)
            loadRequest = terrainPiece->Construct((Opaque_140510d90_ownerPtr*)slotEntry->unk00, (NiStream*)request, slotEntry->refCount, slotEntry->unk0C);
        outRef->loadRequest = (char*)loadRequest;
        loadRequest->doneLoading = 1;
        BGSTerrainNode* inner = loadRequest->terrainNode;  // src: GUESS (low)
        int hiShort = (short)inner->baseCellY;  // src: GUESS (low)
        int loShort = (short)inner->baseCellX;  // src: GUESS (low)
        inner->manager->SetNeedsImmediateUpdate(&loShort, &hiShort);
    }
}
