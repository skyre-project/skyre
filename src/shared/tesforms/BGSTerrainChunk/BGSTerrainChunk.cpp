// BGSTerrainChunk: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTerrainChunk.h
#include "array_element.h"
#include "types/BGSTerrainManager.h"
#include "ref_release.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiObject.h"
#include "types/Struct_140511890.h"
#include "types/BGSTerrainNode.h"
#include "types/TESWaterSystem.h"
#include "types/MemoryManager.h"
#include "types/BSShaderResourceManager.h"
#include "types/NiStream.h"
#include <stdint.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "ni_ref_inc_dec.h"
#include "types/BGSTerrainChunk.h"
#include "types/BSMultiBoundNode.h"
#include "types/BSTriShape.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include <stddef.h>
#include "types/BSWaterShaderProperty.h"
#include "types/BSGeometry.h"
#include "types/BSShaderProperty.h"
#include "types/BSSubIndexTriShape.h"
#include "types/ShadowSceneNode.h"
#include "global_names.h"  // global names
#include "types/BSCullingProcess.h"
#include "types/NiCamera.h"
#include "types/NiShadeProperty.h"
#include "types/NiSourceTexture.h"
#include "placeholder_slots.h"

namespace {
// Struct_140510d90_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140510d90_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140510d90_vtbl) == 0x20, "Struct_140510d90_vtbl layout");
}

namespace {
// Struct_140510d90_vtbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140510d90_vtbl_2 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140510d90_vtbl_2) == 0x40, "Struct_140510d90_vtbl_2 layout");
}

namespace {
// Struct_140510d90_vtbl_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140510d90_vtbl_3 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140510d90_vtbl_3) == 0x38, "Struct_140510d90_vtbl_3 layout");
}

namespace {
// Struct_140511960_material: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140511960_material {
    unsigned char _pad_0[0xB0];
    char* noiseTexture;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140511960_material) == 0xB8, "Struct_140511960_material layout");
}

// Opaque_140510d90_ownerPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140510d90_ownerPtr;

namespace {
// Struct_140510d90_chunkBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140510d90_chunkBase {
    unsigned char _pad_0[0x6C];
    float worldX;                        // 6C  src: GUESS (medium)
    float worldY;                        // 70  src: GUESS (medium)
    unsigned int worldZ;                 // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_140510d90_chunkBase) == 0x78, "Struct_140510d90_chunkBase layout");
}
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_8e2d0();  // 14178e2d0
extern "C" void BSFixedString_Release_On_8e2e0();  // 14178e2e0
extern "C" void BSFixedString_Release_On_8e2f0();  // 14178e2f0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" unsigned int DAT_1431fd090;
extern "C" char* DAT_1431fd0b8;
extern "C" int DAT_1431fd0c0;
extern "C" char* DAT_1431fd0c8;
extern "C" int DAT_1431fd0d0;
extern "C" char* DAT_1431fd0d8;
extern "C" int DAT_1431fd0e0;
extern "C" void* DAT_14331d7c0;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
    char* name;
    unsigned char _pad_18[0x100];
    void* unk118;  // 118
    unsigned char _pad_120[0x4];
    uint16_t unk124;  // 124
};

struct SmartPtr {
    RefObj* ptr;
    __forceinline SmartPtr() : ptr(nullptr) {}
    __forceinline ~SmartPtr() {
        if (ptr && _InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
            ((NiRefObject*)ptr)->DeleteThis();
        }
    }
    __forceinline void assign(RefObj* rhs) {
        RefObj* old = ptr;
        if (old != rhs) {
            if (rhs) {
                _InterlockedIncrement(&rhs->refCount);
            }
            ptr = rhs;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ChunkObj {
    void* unk00;
    SmartPtr landPtr;
    SmartPtr waterPtr;
    SmartPtr chunkPtr;
    uint16_t unk20;
    uint8_t pad22;
    uint8_t unk23;
};

}
extern "C" void* DAT_1431fd0a0;
extern "C" void ReleasePooledNodeRef(NiRefObject*);  // 14024dc20
namespace {
struct NPR {
    void* p;
    __forceinline NPR(void** slot) : p(*slot) {
        if (p) *slot = 0;
    }
    __forceinline ~NPR() {
        if (p) ni_dec(p);
    }
};
}
// Clears the NiPointer slot and releases the old object.
static __forceinline void reset(void** slot) {
    void* held = *slot;  // src: GUESS (medium)
    if (held) {
        *slot = 0;
        NP t;
        t.p = held;
    }
}
// Releases the object currently held in the NiPointer slot.
static __forceinline void rel(void** slot) {
    NP t;
    t.p = *slot;
}
extern "C" unsigned DAT_14369a278;
extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" void* DAT_143203528;
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
namespace {
struct TagScope_1405111e0 {
    unsigned* p;
    unsigned old;
    TagScope_1405111e0(unsigned* q, unsigned v) : p(q), old(*q) { *q = v; }
    ~TagScope_1405111e0() { *p = old; }
};
}
extern "C" NiNode* DAT_143203538;
namespace {
extern "C" __declspec(thread) unsigned g_tlsTag768;

struct TagScope_140511400 {
    unsigned old;
    explicit TagScope_140511400(unsigned v) {
        old = g_tlsTag768;
        g_tlsTag768 = v;
    }
    ~TagScope_140511400() { g_tlsTag768 = old; }
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned char DAT_1420b37a8;
extern "C" unsigned char DAT_1420b37d8;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
inline void addref(char* p) { _InterlockedIncrement((volatile long*)&((NiShadeProperty*)p)->_refCount); }
inline void release(char* p) {
    refs::Release((NiRefObject*)p);
}
}
// Opaque_1405115e0_flagRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405115e0_flagRef;
extern "C" char* DAT_1431fd0e8;
extern "C" char BSStripedWorkQueue_DrainLanes(char* obj, char drain);  // 140513f00
extern "C" long long AddOrRemoveLODWater(char* obj, char** pp);  // 140511c20
extern "C" void* GetGlobal_1c9f0();  // 14051c9f0
extern "C" int BSTextureDB_Request(const char* name, long long* out, bool p3, char p4, unsigned p5, unsigned p6, unsigned char p7);  // 140fd3840
// Opaque_140511590_framePtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140511590_framePtr;
extern "C" long long sub_140512120(char* obj, void*** pp);
// Opaque_140511630_flagPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140511630_flagPtr;
extern "C" long long sub_140511fd0(char* obj, char** arg);
namespace {
inline void ref_release(char* obj /* src: GUESS (medium) */) {
    refs::Release((NiRefObject*)obj);
}
}

// sub_140510d90  name: BGSTerrainChunk::BGSTerrainChunk  // src: LE_MAP (??0BGSTerrainChunk@@QAE@PAVBGSTerrainNode@@AAVBSStream@@HH@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BGSTerrainChunk::Ctor)
// Reconstruct sub_140510d90: terrain chunk wrapper constructor
BGSTerrainChunk* BGSTerrainChunk::Construct(Opaque_140510d90_ownerPtr* ownerPtr /* src: GUESS (low) */, NiStream* niStream /* src: GUESS (medium) */, int cellX /* src: GUESS (medium) */, int cellY /* src: GUESS (medium) */) {
    SKD_FN(140510d90);
    BGSTerrainChunk* self = this;
    *(void**)&self->terrainNode = ownerPtr;
    self->landMesh = nullptr;
    self->waterNode = nullptr;
    self->chunk = nullptr;
    (*(uint16_t*)&self->doneLoading) = 0;
    self->prepared = 0;

    ++BGSTerrainChunk_iChunkCount;

    TagScope tagGuard(0x56);

    RefObj* srcNode = *(RefObj**)niStream->topObjects.data;

    if (BGSTerrainChunk_ctor_guard > boot_tls2a08) {
        crt_Init_thread_header(&BGSTerrainChunk_ctor_guard);
        if (BGSTerrainChunk_ctor_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strchunk, "chunk");
            crt_atexit(BSFixedString_Release_On_8e2d0);
            crt_Init_thread_footer(&BGSTerrainChunk_ctor_guard);
        }
    }

    if (BGSTerrainChunk_ctor_guard_2 > boot_tls2a08) {
        crt_Init_thread_header(&BGSTerrainChunk_ctor_guard_2);
        if (BGSTerrainChunk_ctor_guard_2 == -1) {
            BSFixedString_ctor_b0f90(&g_strland, "land");
            crt_atexit(BSFixedString_Release_On_8e2e0);
            crt_Init_thread_footer(&BGSTerrainChunk_ctor_guard_2);
        }
    }

    if (BGSTerrainChunk_ctor_guard_3 > boot_tls2a08) {
        crt_Init_thread_header(&BGSTerrainChunk_ctor_guard_3);
        if (BGSTerrainChunk_ctor_guard_3 == -1) {
            BSFixedString_ctor_b0f90(&g_strwater, "water");
            crt_atexit(BSFixedString_Release_On_8e2f0);
            crt_Init_thread_footer(&BGSTerrainChunk_ctor_guard_3);
        }
    }

    if (((void* (*)(void*))(*(const NiObject_vtbl**)srcNode)->AsNode)(srcNode)) {  // class: GUESS (confidence: medium) (read, not recorded)
        RefObj* newChunk = *(RefObj**)niStream->topObjects.data;  // src: GUESS (medium)
        (*(SmartPtr*)&self->chunk).assign(newChunk);

        BSShaderResourceManager* chunkMgr = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (medium)
        ((void (*)(void*, RefObj*, uint64_t))(*(BSShaderResourceManager_vtbl**)(chunkMgr))->ApplyMaterials)(chunkMgr, (RefObj*)self->chunk, 0);  // class: RECORDED (receiver seen in the original game)

        // Position is stored as cell coordinates shifted into fixed-point units.
        Struct_140510d90_chunkBase* chunkBase = (Struct_140510d90_chunkBase*)self->chunk;  // src: GUESS (medium)
        chunkBase->worldX = cellX << 12;
        chunkBase->worldY = cellY << 12;
        chunkBase->worldZ = 0;

        self->chunk->cullingMode = 1;

        RefObj* curChunk = (RefObj*)self->chunk;
        if (curChunk->name == g_strchunk) {
            if (curChunk->unk124 != 0) {
                unsigned int i = 0;
                do {
                    RefObj** children1 = ((RefObj**)curChunk->unk118);
                    RefObj* child1 = children1[i];
                    RefObj* asLand = ((RefObj * (*)(RefObj*))(*(const NiObject_vtbl**)child1)->AsGeometry)(child1);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)

                    RefObj** children2 = (RefObj**)self->chunk->children.data;
                    RefObj* child2 = children2[i];
                    RefObj* asWater = ((RefObj * (*)(RefObj*))(*(const NiObject_vtbl**)child2)->AsMultiBoundNode)(child2);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)

                    RefObj* chosen = asLand ? asLand : asWater;  // src: GUESS (medium)
                    char* chosenName = chosen->name;

                    if (chosenName == g_strland) {
                        (*(SmartPtr*)&self->landMesh).assign(asLand);
                    } else if (chosenName == g_strwater) {
                        (*(SmartPtr*)&self->waterNode).assign(asWater);
                    }

                    ++i;
                    curChunk = (RefObj*)self->chunk;
                } while (i < curChunk->unk124);
            }
        }
    }

    return self;
}

// sub_1405110c0  name: BGSTerrainChunk::Dtor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405110c0 -- reset three NiPointer members (+0x18,+8,+0x10), drop global refcount, then release again
void BGSTerrainChunk::Dtor() {
    SKD_FN(1405110c0);
    reset((void**)&this->chunk);
    reset((void**)&this->landMesh);
    reset((void**)&this->waterNode);
    (BGSTerrainChunk_iChunkCount) += (unsigned)-1;
    // Last user gone: hand the pooled node to ReleasePooledNodeRef.
    if ((BGSTerrainChunk_iChunkCount) == 0 && BGSTerrainChunk_NoiseTextureHandle) {
        NiRefObject* pooledNode = (NiRefObject*)BGSTerrainChunk_NoiseTextureHandle;  // src: GUESS (medium)
        BGSTerrainChunk_NoiseTextureHandle = 0;
        ReleasePooledNodeRef(pooledNode);
    }
    this->attached = false;
    rel((void**)&this->chunk);
    rel((void**)&this->waterNode);
    rel((void**)&this->landMesh);
}

// sub_1405111e0  name: BGSTerrainChunk::Attach  // src: COMMONLIB (CommonLibSSE-po3)
// Scoped TLS-tag wrapper around a per-object refresh routine (sub_1405111e0).
void BGSTerrainChunk::Attach() {
    SKD_FN(1405111e0);
    BGSTerrainChunk* const self = this;  // src: GUESS (high)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (size_t)g_tls_index * 8);  // src: GUESS (medium)
    TagScope_1405111e0 tag((unsigned*)&tlsBlock->memContext, 0x56);  // src: GUESS (medium)

    if ((char)this->doneLoading && !(char)this->attached && self->chunk) {
        NiNode* lodRoot = BGSTerrainManager::GetLODLandRootForLevel((((BGSTerrainNode*)this->terrainNode)->nodeState >> 0x15) & 0x3FC);  // src: GUESS (medium)
        lodRoot->AttachChild(self->chunk, true);
        self->Prepare();

        struct Out {
            float f;
            unsigned i;
        } updateData;  // src: GUESS (low)
        updateData.f = 0.0f;
        unsigned waterIdx = 0;  // src: GUESS (medium)
        updateData.i = 0;
        if (self->landMesh)
            NiAVObject_Update(self->landMesh, &updateData);
        if (self->waterNode) {
            (*(const BSMultiBoundNode_vtbl**)(self->chunk))->DetachChild2(self->chunk, self->waterNode);  // retail rdx = the child (DetachChild)
            BSMultiBoundNode* srcChunk = self->chunk;  // src: GUESS (medium)
            BSMultiBoundNode* dstNode = self->waterNode;  // src: GUESS (medium)
            dstNode->local.translate.x = srcChunk->local.translate.x;
            dstNode->local.translate.y = srcChunk->local.translate.y;
            dstNode->local.translate.z = srcChunk->local.translate.z;
            NiAVObject_Update(self->waterNode, &updateData);
            while (waterIdx < self->waterNode->children.size) {
                NiObject* elem = *ARRAY_ELEMENT(NiObject*, self->waterNode->children.data, waterIdx);  // src: GUESS (low)
                BSTriShape* elemKey = elem->AsTriShape();  // src: GUESS (low)  // retail keeps full rax (r15 -> rdx): a pointer
                NiObject* elemAgain = *ARRAY_ELEMENT(NiObject*, self->waterNode->children.data, waterIdx);  // src: GUESS (low)
                BSSubIndexTriShape* elemExtra = (BSSubIndexTriShape*)elemAgain->AsSubIndexTriShape();  // src: GUESS (low)
                if (elemExtra)
                    elemExtra->ResetSegmentTable();
                TESWaterSystem_pInstance->AddLODWater(elemKey, (TESWorldSpace*)*(void**)&((BGSTerrainManager*)(*(char**)this->terrainNode))->worldSpace, (NiNode*)NiPointer_NiNode_BGSTerrainManager_spWaterNode, self->waterNode, true);
                this->waterAttached = 1;
                waterIdx++;
            }
        }
        NiNode* lodRootAgain = BGSTerrainManager::GetLODLandRootForLevel((((BGSTerrainNode*)this->terrainNode)->nodeState >> 0x15) & 0x3FC);  // src: GUESS (medium)
        NiAVObject_Update(lodRootAgain, &updateData);
        this->attached = 1;
    }
}

// sub_140511400  name: BGSTerrainChunk::Detach  // src: COMMONLIB (CommonLibSSE-po3)
// Flushes the object's pending-callback table under TLS tag 0x56 (TagScope guard), then clears the dirty flag at +0x21.
long long BGSTerrainChunk::Detach() {
    SKD_FN(140511400);
    TagScope_140511400 tag(0x56);
    long long result = 0;
    if (this->chunk || this->landMesh) {
        result = *(long long*)this;
        BGSTerrainNode* obj = (BGSTerrainNode*)*(char**)this;
        if (obj && obj->manager && g_pNiNode_2) {
            NiNode* lodRoot = BGSTerrainManager::GetLODLandRootForLevel((obj->nodeState >> 0x15) & 0x3fc);  // src: GUESS (medium) LOD root for the terrain level
            result = ((long long (*)(void*, void*))(*(const NiNode_vtbl**)(lodRoot))->DetachChild2)(lodRoot, this->chunk);
        }
    }
    BSMultiBoundNode* waterNodeRaw = this->waterNode;  // src: GUESS (medium) raw view of the water node
    if (waterNodeRaw) {
        unsigned i = 0;  // src: GUESS (low) loop index over water children
        if (waterNodeRaw->children.size) {
            do {
                NiObject* waterObj = (NiObject*)((char**)waterNodeRaw->children.data)[i];  // src: GUESS (low) water child object
                NiAVObject* waterResult = waterObj->AsGeometry();  // src: GUESS (low) result of child virtual call
                if (this->waterAttached)
                    TESWaterSystem_pInstance->RemoveLODWater(waterResult, (NiNode*)NiPointer_NiNode_BGSTerrainManager_spWaterNode);
                this->waterAttached = false;
                i = i + 1;
                waterNodeRaw = this->waterNode;
                result = waterNodeRaw->children.size;
            } while (i < (unsigned)result);
        }
    }
    this->attached = false;
    return result;
}

// sub_140511960  name: BGSTerrainChunk::Prepare  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140511960: one-shot setup of the water shader properties for a terrain chunk (flag byte self[0x23]).
// Under alloc-tag scope 0x56:
//  * if self[0x23] == 0:
//    - if [self+8] (a water object): take its shader property p = [obj+0x128] (strong ref), call
//      sub_1414e8000(p, p->[+0x78], 1), and when DAT_1431fd0a0 is valid (state bits == 0x30000000) replace
//      p->[+0x78]->[+0xb0] with DAT_1431fd0a0->[+0x28] (ref moves); then reload p from [self+8]->[+0x128]
//      (ref moves) and drop the final reference.  (p == null derefs null in retail -- kept)
//    - if [self+0x10] (array object): for each of the u16 [+0x124] elements of the pointer array at [+0x118] call
//      elem->vfunc[7]; for each non-null result `child`: allocate a 0x100-byte BSWaterShaderProperty from the
//      MemoryManager (sub_140cde250 after one-time init), construct it (sub_14152c530), set flag 2, flag 0x40 from
//      DAT_1420b37a8, flag 0x4000 from DAT_1420b37d8 in [+0x88], call its vfunc[0x138/8](prop, child) and move
//      the reference into child->[+0x128].
//    - set self[0x23] = 1.
// Returns the previous alloc tag.
unsigned int BGSTerrainChunk::Prepare() {
    SKD_FN(140511960);
    unsigned prevTag = core1_tlsAllocTag;  // src: GUESS (medium) saved alloc tag, restored on exit
    core1_tlsAllocTag = 0x56;
    if (!*(unsigned char*)&this->prepared) {
        bool needsArray = true;  // src: GUESS (high) cleared when there is no array object
        BSGeometry* mesh = this->landMesh;  // src: GUESS (low)
        if (mesh) {
            BSShaderProperty* waterProp = mesh->shaderProperty;  // src: GUESS (medium) strong ref to shader property
            if (waterProp)
                addref((char*)waterProp);
            waterProp->SetMaterial(waterProp->material, true);
            Struct_140511890* globalProp = (Struct_140511890*)(*(char**)&BGSTerrainChunk_NoiseTextureHandle);  // src: GUESS (low) global shader property
            if (globalProp) {
                if (((((globalProp->unk0C) & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu) == 0) {
                    Struct_140511960_material* material = (Struct_140511960_material*)waterProp->material;  // src: GUESS (low) material of waterProp
                    char* newVal = (char*)globalProp->unk28;  // src: GUESS (low) replacement reference
                    char* oldVal = material->noiseTexture;  // src: GUESS (low) reference being replaced
                    if (oldVal != newVal) {
                        if (newVal)
                            addref(newVal);
                        material->noiseTexture = newVal;
                        if (oldVal)
                            release(oldVal);
                    }
                }
            }
            BSShaderProperty* curProp = this->landMesh->shaderProperty;  // src: GUESS (medium) reloaded shader property
            if (waterProp != curProp) {
                BSShaderProperty* prevProp = waterProp;  // src: GUESS (medium) previous shader property
                if (curProp)
                    addref((char*)curProp);
                waterProp = curProp;
                if (prevProp)
                    release((char*)prevProp);
            }
            if (waterProp)
                release((char*)waterProp);
            if (!this->waterNode)
                needsArray = false;
        } else if (!this->waterNode) {
            core1_tlsAllocTag = prevTag;
            return prevTag;  // src: GUESS (low)
        }
        if (needsArray) {
            unsigned count = this->waterNode->children.size;  // src: GUESS (high) element count
            for (unsigned long long offset = 0; count; offset += 8, --count) {  // src: GUESS (high) byte offset into pointer array
                char* element = *(char**)((char*)this->waterNode->children.data + offset);  // src: GUESS (medium) array element
                BSGeometry* child = (BSGeometry*)(char*)((NiObject*)element)->AsGeometry();  // class: RECORDED (receiver seen in the original game)
                if (!child)
                    continue;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                BSWaterShaderProperty* rawMem = (BSWaterShaderProperty*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x100, 0, false);  // src: GUESS (medium) raw allocation
                BSWaterShaderProperty* newProp = rawMem ? rawMem->Construct_14152c530() : 0;  // src: GUESS (medium) constructed shader property
                unsigned flags = newProp->waterFlags | 2;  // src: GUESS (medium) shader flags
                newProp->waterFlags = flags;
                flags = bUseWaterReflections_Water ? (flags | 0x40) : (flags & 0xFFFFFFBFu);
                newProp->waterFlags = flags;
                flags = bUseCubeMapReflections_Water ? (flags | 0x4000) : (flags & 0xFFFFBFFFu);
                newProp->waterFlags = flags;
                newProp->SetupGeometry(child);
                BSShaderProperty* old = child->shaderProperty;
                if ((char*)old != (char*)newProp) {
                    addref((char*)newProp);
                    child->shaderProperty = newProp;
                    if (old)
                        release((char*)old);
                }
            }
        }
        *(unsigned char*)&this->prepared = 1;
    }
    core1_tlsAllocTag = prevTag;
    return prevTag;  // src: GUESS (low)
}

// sub_1405115e0  name: BGSTerrainChunk::AttachWater  // src: COMMONLIB (CommonLibSSE-po3)
long long BGSTerrainChunk::AttachWater(ShadowSceneNode* unused /* src: GUESS (low) */) {
    SKD_FN(1405115e0);
    char attachFlag /* src: GUESS (low) */ = (char)this;
    char flagCopy = attachFlag;  // src: GUESS (medium)
    Opaque_1405115e0_flagRef* flagRef;  // src: GUESS (medium)
    (void)((long long)unused);
    BSStripedWorkQueue_DrainLanes(BSResource_EntryDB_BGSBtrDB_DB_pInstance, 1);
    flagRef = (Opaque_1405115e0_flagRef*)&flagCopy;
    // Pass the water-entry sub-object (+0x110) with the flag by pointer
    return AddOrRemoveLODWater(BSResource_EntryDB_BGSBtrDB_DB_pInstance + 0x110, (char**)&flagRef);
}

// sub_140511810  name: BGSTerrainChunk::AllocateStaticData  // src: FO4_PDB (?AllocateStaticData@BGSTerrainChunk@@SAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 6.3 above the next one)
// static
void BGSTerrainChunk::InitStaticSetting() {
    SKD_FN(140511810);
    if (!BGSTerrainChunk_NoiseTextureHandle) {
        const char* nameStr = (const char*)GetGlobal_1c9f0();  // src: GUESS (medium) name string passed to the init call
        BSTextureDB_Request(nameStr, &(*(long long*)&BGSTerrainChunk_NoiseTextureHandle), true, 0, 3, 0, 0);
    }
}

// sub_140511590  name: BGSTerrainChunk::UpdateMultiBoundVisibility  // src: LE_MAP (?UpdateMultiBoundVisibility@BGSTerrainChunk@@SAXPBVNiCamera@@AAVBSCullingProcess@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
long long BGSTerrainChunk::UpdateMultiBoundVisibility(NiCamera* self, BSCullingProcess* secondArg /* src: GUESS (low) */) {
    SKD_FN(140511590);
    void* frame[3];  // src: GUESS (medium) two args stored, slot 2 unused
    Opaque_140511590_framePtr* framePtr;  // src: GUESS (medium) pointer to frame passed on
    frame[0] = secondArg;
    frame[1] = self;
    ((char (*)(void* obj, char drain))BSStripedWorkQueue_DrainLanes)(BSResource_EntryDB_BGSBtrDB_DB_pInstance, 1);
    framePtr = (Opaque_140511590_framePtr*)frame;
    // forwards to TESObjectREFR::ProcessChildObjects on the subobject at +0x110
    return sub_140512120(BSResource_EntryDB_BGSBtrDB_DB_pInstance + 0x110, (void***)&framePtr);
}

// sub_140511630  name: BGSTerrainChunk::SetMapMode  // src: LE_MAP (matched by reading the code, confidence: high: static switch of the terrain map mode; LE map has the static bool function)
// The argument is spilled so its address can be passed to sub_140511fd0.
// sub_140511630: spill arg to stack, call sub_140513f00(g,1), then sub_140511fd0(g+0x110,&ptr).
// static
long long BGSTerrainChunk::SetMapMode(char flag /* src: GUESS (low) */) {
    SKD_FN(140511630);
    char flagCopy = flag;  // src: GUESS (low)
    Opaque_140511630_flagPtr* flagPtr = (Opaque_140511630_flagPtr*)&flagCopy;  // src: GUESS (low)
    ((char (*)(void* obj, char drain))BSStripedWorkQueue_DrainLanes)(BSResource_EntryDB_BGSBtrDB_DB_pInstance, 1);
    return sub_140511fd0(BSResource_EntryDB_BGSBtrDB_DB_pInstance + 0x110, (char**)&flagPtr);
}

// sub_140511890  name: BGSTerrainChunk::QNoiseTexture  // src: LE_MAP (?QNoiseTexture@BGSTerrainChunk@@SAPAVNiTexture@@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 6.0 above the next one)
// sub_140511890: if DAT_1431fd0a0 is non-null and its state bits ((+0xc & 0x70000000) == 0x30000000), return the
// refcounted pointer at DAT_1431fd0a0+0x28; retail takes a temporary strong reference (lock inc) on it and
// drops it again (lock xadd -1, vtbl[1] destructor if it hit zero) before returning the raw pointer; else null.
// static
char* BGSTerrainChunk::QNoiseTexture() {
    SKD_FN(140511890);
    Struct_140511890* holder = (Struct_140511890*)BGSTerrainChunk_NoiseTextureHandle;  // src: GUESS (low) global object whose +0x28 holds a refcounted pointer
    if (!holder || ((((holder->unk0C) & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu) != 0)
        return 0;
    NiSourceTexture* refObj = (NiSourceTexture*)holder->unk28;  // src: GUESS (medium) refcounted object at +0x28 [retyped refObj -> NiSourceTexture: GUESS (confidence: low), read off the code]
    if (refObj)
        _InterlockedIncrement((volatile long*)&refObj->_refCount);  // temporary strong ref, released below
    if (refObj)
        ref_release((char*)refObj);
    return (char*)refObj;  // src: GUESS (low)
}

// sub_1405117b0  name: BGSTerrainChunk::Hide  // src: FO4_PDB (BGSTerrainChunk::Hide; confidence: high; stands at the same place in 2 paired functions; size 0.45)
// locals: src: GUESS (confidence: low) (named from their use)
void BGSTerrainChunk::Hide() {
    SKD_FN(1405117b0);
    char* a = (char*)this;
    char* firstNode = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(firstNode) == 0) {
        char* secondNode = *(char**)(a + 0x10);
        if ((unsigned long long)(unsigned long long)(secondNode) == 0) {
            return;
        }
        *(unsigned int*)(secondNode + 0xf4) |= 0x1u;
        return;
    }
    *(unsigned int*)(firstNode + 0xf4) |= 0x1u;
    char* t3 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t3) == 0) {
        return;
    }
    *(unsigned int*)(t3 + 0xf4) |= 0x1u;
    return;
}

// sub_1405117e0  name: BGSTerrainChunk::Show  // src: FO4_PDB (BGSTerrainChunk::Show; confidence: high; stands at the same place in 2 paired functions; size 0.45)
// locals: src: GUESS (confidence: low) (named from their use)
void BGSTerrainChunk::Show() {
    SKD_FN(1405117e0);
    char* a = (char*)this;
    char* firstNode = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(firstNode) == 0) {
        char* secondNode = *(char**)(a + 0x10);
        if ((unsigned long long)(unsigned long long)(secondNode) == 0) {
            return;
        }
        *(unsigned int*)(secondNode + 0xf4) &= 0xfffffffeu;
        return;
    }
    *(unsigned int*)(firstNode + 0xf4) &= 0xfffffffeu;
    char* t3 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t3) == 0) {
        return;
    }
    *(unsigned int*)(t3 + 0xf4) &= 0xfffffffeu;
    return;
}
