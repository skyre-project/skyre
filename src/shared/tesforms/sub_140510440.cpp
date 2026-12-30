// name: BGSBtrDB::DBTraits::Create  // src: FO4_PDB (order: between 140510400 and 1405111e0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 497, here 424)
// sub_140510440: builds a BSStream from a[0x10/0x18] settings, loads a record via sub_140fd1530, creates an object via sub_140510d90 and stores it to *a4.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1404271e0.h"
#include "types/BSResourceLoadRequest.h"
#include "types/Struct_140513320.h"
#include "types/MemoryManager.h"
#include "types/BGSTerrainChunk.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140510440_outObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140510440_outObj {
    void* created;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140510440_outObj) == 0x8, "Struct_140510440_outObj layout");
}

namespace {
}

extern "C" long long* BSResourceNiBinaryStream_ctor_012f0(long long* self, long long* stream, char writeMode, char buffered);  // 140f012f0
extern "C" void BSResourceNiBinaryStream_dtor_014c0(void* self);  // 140f014c0
extern "C" void sub_140ee3980_proto_unused();
extern "C" NiStream* NiStream_ctor(void* p);  // 140ee3980
extern "C" void BSStream_dtor_9b3a0(void* self);  // 14019b3a0
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BGSBtrDB__DBTraits__ArgsType.h"
struct BGSTerrainManager;
struct MemoryManager;
struct NiStream;
extern "C" unsigned long BGSTerrainManager_SetNeedsImmediateUpdate(BGSTerrainManager* self, void* cellX, void* cellY);  // 140516500
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long BSResource_WaitForStreamReady(void* p, char b);  // 14050a490
extern "C" char BSStream_Load(char* self, const char* path, void** obj, void* unused);  // 140fd1530

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1417eedc8[];
extern "C" char DAT_1431fd0a0[];

namespace {
struct TagScope {
    int* p;  // src: GUESS (low)
    int old;  // src: GUESS (low)
    TagScope(int* slot /* src: GUESS (low) */) : p(slot) {
        old = *slot;
        *slot = 0x56;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" void sub_140510440(Struct_1404271e0* sourceRef /* src: GUESS (low) */,
                              const char* recordPath /* src: GUESS (medium) */,
                              BGSBtrDB__DBTraits__ArgsType* settings /* src: GUESS (medium) */,
                              Struct_140510440_outObj* outObj /* src: GUESS (medium) */) {
    long long streamBuf[198];  // stream/record block, passed as self to sub_140fd1530  // src: GUESS (medium)
    long long resourceStream[8];  // BSResourceNiBinaryStream, built from sourceRef  // src: GUESS (medium)
    int flags[2];  // src: GUESS (low)
    BGSTerrainChunk* savedTag;  // src: GUESS (low)
    BSResourceLoadRequest* created = nullptr;  // src: GUESS (low)
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
    int* tagSlot = (int*)&tls->memContext;  // src: GUESS (low)
    TagScope tag(tagSlot);  // src: GUESS (low)
    flags[1] = tag.old;

    BSResourceNiBinaryStream_ctor_012f0(resourceStream, (long long*)sourceRef, 1, 0);
    NiStream_ctor(streamBuf);
    *(void**)&streamBuf[0] = BSStream_vftable;
    streamBuf[0xC5] = 0;
    streamBuf[0xC4] = 0;
    // settings+0x10 / +0x18 are the two sub-objects the stream needs held
    BSResource_WaitForStreamReady(&settings->diffuse, 1);
    BSResource_WaitForStreamReady(&settings->normal, 1);
    BSResource_WaitForStreamReady(BGSTerrainChunk_NoiseTextureHandle, 1);
    if (BSStream_Load((char*)streamBuf, recordPath, (void**)resourceStream, 0)) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSTerrainChunk* newObj = (BGSTerrainChunk*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (low)
        savedTag = newObj;
        if (newObj)
            created = (BSResourceLoadRequest*)newObj->Construct((Opaque_140510d90_ownerPtr*)settings->node, (NiStream*)streamBuf, settings->cellX, settings->cellY);  // src: GUESS (low)
        outObj->created = created;
        created->flags = 1;
        Struct_140513320* form = (Struct_140513320*)created->unk00;  // src: GUESS (low)
        *(int*)&savedTag = (short)form->unk4A;
        flags[0] = (short)form->unk48;
        BGSTerrainManager_SetNeedsImmediateUpdate((BGSTerrainManager*)form->unk00, flags, &savedTag);  // src: GUESS (low)
    }
    BSStream_dtor_9b3a0(streamBuf);
    BSResourceNiBinaryStream_dtor_014c0(resourceStream);
}
