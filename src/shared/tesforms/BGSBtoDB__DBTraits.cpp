// BGSBtoDB__DBTraits: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBtoDB__DBTraits.h
#include "types/BGSBtoDB__DBTraits.h"
#include "types/NiStream.h"
#include "types/MemoryManager.h"
#include "types/BSShaderResourceManager.h"
#include "types/BGSDistantObjectBlock.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/BSStream.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_1405048a0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405048a0_owner {
    unsigned char _pad_0[0x10];
    unsigned char diffuse[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char normal[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405048a0_owner) == 0x20, "Struct_1405048a0_owner layout");
}
extern "C" char DAT_1417eedc8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_14331d7c0;
struct Stream;
struct BSResourceNiBinaryStream;
struct MemoryManager;
extern "C" void BSStream_dtor_9b3a0(void* self);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiStream* NiStream_ctor(void* p);
extern "C" BSResourceNiBinaryStream* BSResourceNiBinaryStream_ctor_012f0(BSResourceNiBinaryStream* self, void* stream, char writeMode, char buffered);
// 140f012f0
struct NiStream;
extern "C" void BSResourceNiBinaryStream_dtor_014c0(void* self);
extern "C" long long BSResource_WaitForStreamReady(void* self, char b);
// 14050a490
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q, int v) : p(q), old(*q) { *p = v; }
    ~TagScope() { *p = old; }
};
}

// sub_1405048a0  name: BGSBtoDB::DBTraits::Create  // src: LE_MAP (?Create@DBTraits@BGSBtoDB@@SAXAAV?$BSTSmartPointer@VStream@BSResource@@UBSTSmartPointerIntrusiveRefCount@@@@PBDABVArgsType@12@AAPAVBGSDistantObjectBlock@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405048a0: builds a BSStream on the stack under a TLS tag scope, runs the load path, and dispatches a vtable call.
// static
void BGSBtoDB__DBTraits::Create(void** streamSource /* src: GUESS (low) */, long long path /* src: GUESS (low) */, s64* owner /* src: GUESS (low) */, s64* outResult /* src: GUESS (medium) */) {
    SKD_FN(1405048a0);
    int* tlsTagSlot = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
    TagScope tag(tlsTagSlot, 0x58);
    long long resStream[8];  // src: GUESS (medium)
    long long stateBlock[198];  // src: GUESS (medium)
    BGSDistantObjectBlock* block = nullptr;  // src: GUESS (medium) (newly constructed distant object block)
    BSResourceNiBinaryStream_ctor_012f0((BSResourceNiBinaryStream*)resStream, streamSource, 1, 0);
    NiStream_ctor(stateBlock);
    stateBlock[0] = (long long)BSStream_vftable;
    stateBlock[0xC5] = 0;
    stateBlock[0xC4] = 0;
    BSResource_WaitForStreamReady(((Struct_1405048a0_owner*)owner)->diffuse, true);
    BSResource_WaitForStreamReady(((Struct_1405048a0_owner*)owner)->normal, true);
    if (((BSStream*)((NiStream*)stateBlock))->Load_140fd1530((const char*)path, (void**)resStream)) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSDistantObjectBlock* mem = (BGSDistantObjectBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
        if (mem)
            block = mem->Ctor((Opaque_140505220_terrainNode*)(*owner), (NiStream*)stateBlock);
        *outResult = (long long)block;
        block->doneLoading = true;
        BSShaderResourceManager* dispatcher = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (low)
        ((void (*)(void*, void*, int))(*(BSShaderResourceManager_vtbl**)(dispatcher))->ApplyMaterials)(dispatcher, *(void**)stateBlock[0x4C], 0);
    }
    BSStream_dtor_9b3a0(stateBlock);
    BSResourceNiBinaryStream_dtor_014c0(resStream);
}
