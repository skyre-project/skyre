// BGSDecalManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDecalManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSDecalManager.cpp.
#include "types/BGSDecalManager.h"
#include "types/Struct_1401fee00.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSShaderAccumulator.h"
#include "types/NiCamera.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/PlayerCharacter.h"
#include "types/NiNode.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include <math.h>
#include "global_names.h"  // global names
#include "types/BSTriShape.h"
#include "types/BSTempEffectSimpleDecal.h"
#include "types/NiObject.h"
#include "types/Struct_1401ff100.h"
#include <stddef.h>
#include "types/BGSDecalNode.h"
#include "types/BSTempEffect.h"
#include "types/BSTempEffectGeometryDecal.h"
#include "types/Struct_1401ff3d0.h"
#include "types/NiAVObject.h"
extern "C" void* DAT_1421a3df8;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
struct MemoryManager;
namespace {
// Struct_1401feba0_listBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401feba0_listBase {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401feba0_listBase) == 0x18, "Struct_1401feba0_listBase layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
// 140ce0cb0
namespace {
struct TagScope_1401feba0 {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope_1401feba0(unsigned int* s, unsigned int v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope_1401feba0() { *slot = old; }
};
}
namespace {
// Struct_1401fef30_src: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1401fef30_src {
    unsigned char _pad_0[0x28];
    char* owner;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8B];
    signed char isAlwaysShown;  // BB  src: GUESS (low)
    unsigned char _pad_BC[0x4];
    unsigned int unkC0;  // C0
};
static_assert(sizeof(Struct_1401fef30_src) == 0xC8, "Struct_1401fef30_src layout");
}
struct NiObject;
struct PlayerCharacter;
extern "C" unsigned long long BSVisit_TraverseScenegraphAVObjects_DoAddDecal(NiObject*, unsigned long long);  // 140201d80
extern "C" char DAT_1420792b8;
extern "C" u8 DAT_1420792e8;
extern "C" float DAT_142079318;
extern "C" PlayerCharacter* DAT_143230778;
namespace {
struct Req {
    float* src;
    u8 flag;
    u8 has;
    u16 pad;
    u32 a, b, c, d, e;
    u64 extra;
};
}
namespace {
// Struct_1401ff100_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401ff100_entry {
    unsigned char _pad_0[0x140];
    signed char isDisabled;  // 140  src: GUESS (low)
};
static_assert(sizeof(Struct_1401ff100_entry) == 0x141, "Struct_1401ff100_entry layout");
}
namespace {
// Struct_1401ff100_handlerTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401ff100_handlerTable {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1401ff100_handlerTable) == 0x128, "Struct_1401ff100_handlerTable layout");
}
namespace {
// Struct_1401ff100_activeHandler: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401ff100_activeHandler {
    void* unk00;  // 00
    unsigned char _pad_8[0x120];
    void* decals;  // 128  src: GUESS (medium)
    unsigned char _pad_130[0x8];
    int count;  // 138  src: GUESS (low)
    unsigned char _pad_13C[0x4];
    char isDisabled;  // 140  src: GUESS (low)
    unsigned char _pad_141[0x7];
};
static_assert(sizeof(Struct_1401ff100_activeHandler) == 0x148, "Struct_1401ff100_activeHandler layout");
}
extern "C" char DAT_1421a3e10[];
extern "C" volatile long DAT_1421a3df0;
extern "C" unsigned char DAT_142079330;
extern "C" unsigned char DAT_14219e5f6;
struct BSTempEffectSimpleDecal;
extern "C" const float DAT_142079288;
extern "C" BSTempEffectSimpleDecal* BSTempEffectSimpleDecal_ctor_b0900(void* self, void* node, float f, void* obj);  // 1404b0900
extern "C" void BSTArray_InsertAddRef(void* self, BSTempEffectSimpleDecal* rec);  // 140201ba0
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct TagScope_1401ff100 {
    unsigned old;
    TagScope_1401ff100(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_1401ff100() { core1_tlsAllocTag = old; }
};
struct MMAlloc {
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
    static void operator delete(void*) noexcept {}
};
struct Rec : MMAlloc {
    char d[0x1E0];
    Rec(void* owner /* src: GUESS (medium) */, float f /* src: GUESS (low) */, void* obj /* src: GUESS (medium) */) { BSTempEffectSimpleDecal_ctor_b0900(this, owner, f, obj); }
};
struct SpinLock {
    volatile long* l;
    SpinLock(volatile long* p) : l(p) {
        while (_InterlockedCompareExchange(l, 1, 0))
            Sleep(0);
        _mm_mfence();
    }
    ~SpinLock() {
        *l = 0;
        _mm_mfence();
    }
};
}
// Opaque_1401ff3d0_slotArr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ff3d0_slotArr;
// sub_1401ff7e0: lazy-init allocator lookup, create/fetch object, refcounted insert into a1's array.
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
struct ProcessLists;
// Opaque_140200700_updateArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140200700_updateArg;
extern "C" ProcessLists* DAT_14219e570;
struct BGSDecalNode;
struct BSTempEffect;
struct NiAVObject;
struct NiNode;
struct NiUpdateData;
extern "C" long long BSTempEffectGeometryDecal_ctor_aaed0(void* m, void* a, float f, void* b, void* c, float* v24, float* v23,
                                                          float f4c, void* p58, int i0xb0);
extern "C" NiNode* NiNode_Ctor(NiNode* m, unsigned short a);  // 140ee1940
extern "C" long long FixedStrings_GetSingleton();  // 1401544f0
extern "C" void* NiObjectNET_SetName(void* a, void* b);  // 140eeac80
extern "C" void BGSDecalNode_AddDecal(BGSDecalNode* a, BSTempEffect* b);  // 1402036e0
extern "C" void NiAVObject_Update(NiAVObject* a, NiUpdateData* b);  // 140ee0930
extern "C" void ProcessLists_AddTempEffect(ProcessLists* a, BSTempEffect* b);  // 140784ad0
// 140784ad0
namespace {
struct MMAlloc_140200700 {
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
    static void operator delete(void*) noexcept {}
};
struct Big : MMAlloc_140200700 {
    char d[0xB8];
    Big(void* a, float f, void* b, void* c, float* v24, float* v23, float f4c, void* p58, int i0xb0) {
        BSTempEffectGeometryDecal_ctor_aaed0(this, a, f, b, c, v24, v23, f4c, p58, i0xb0);
    }
};
struct Mid : MMAlloc_140200700 {
    char d[0x128];
    Mid(int a) { NiNode_Ctor((NiNode*)this, a); }
};
struct Ref {
    char* p;
    Ref(char* x) : p(x) {
        if (p) _InterlockedIncrement((volatile long*)&((NiRefObject*)p)->_refCount);
    }
    ~Ref() {
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
struct Zero8 {
    float a;
    int b;
};
}

// sub_1401feba0  name: BGSDecalManager::BGSDecalManager  // src: LE_MAP (??0BGSDecalManager@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 6.6)
// sub_1401feba0: init of 0x90-byte object at a1 (BST arrays/refcount slots, TLS-tag-guarded lazy singletons).
Struct_1401fee00* BGSDecalManager::Construct_1401feba0() {
    SKD_FN(1401feba0);
    Struct_1401fee00* obj /* src: GUESS (high) */ = (Struct_1401fee00*)this;
    NiCamera* cameraRef = 0;  // src: GUESS (low)
    void* initArgs[2];  // src: GUESS (low)
    void* initArgs2[2];  // src: GUESS (low)
    BGSDecalManager_pInstance = obj;
    *(unsigned long long*)&obj->unk04 = 0;
    *(unsigned long long*)&obj->simpleDecalCount = 0;
    Struct_1401feba0_listBase* listBase = (Struct_1401feba0_listBase*)&obj->pendingDecals;  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor(listBase);
    BSTArrayBase_ctor(&listBase->unk10);
    initArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    initArgs[1] = listBase;
    BSTArrayBase_InitialReserve(&listBase->unk10, initArgs, 0x100, 8);
    initArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    BSTArrayHeapAllocator_ctor(&obj->decalEmitters);
    BSTArrayBase_ctor(&obj->decalEmitterCount);
    BSTArrayHeapAllocator_ctor(&obj->decals);
    BSTArrayBase_ctor(&obj->decalCount);
    BSTArrayHeapAllocator_ctor(&obj->occlusionQueryDecals[0]);
    BSTArrayBase_ctor(&obj->unk70[0]);
    initArgs2[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    initArgs2[1] = &obj->occlusionQueryDecals[0];
    BSTArrayBase_InitialReserve(&obj->unk70[0], initArgs2, 0x10, 8);
    obj->camera = 0;
    obj->shaderAccumulator = 0;
    obj->unk88 = 0;
    unsigned int* tlsSlot = (unsigned int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
    TagScope_1401feba0 tagGuard(tlsSlot, 0x23);  // thread tag held for the lazy-singleton section (src: GUESS (low))
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSShaderAccumulator* allocMem = (BSShaderAccumulator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x180, 0, 0);  // src: GUESS (low)
    BSShaderAccumulator* newObj;  // src: GUESS (low)
    if (allocMem)
        newObj = allocMem->Construct(0x63);
    else
        newObj = 0;
    BSShaderAccumulator* oldObj = obj->shaderAccumulator;  // src: GUESS (low)
    if (oldObj != newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        obj->shaderAccumulator = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            ((NiRefObject*)oldObj)->DeleteThis();
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiCamera* camMem = (NiCamera*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x188, 0, 0);  // src: GUESS (low)
    if (camMem)
        cameraRef = camMem->Construct();
    NiCamera* oldCam = obj->camera;  // src: GUESS (low)
    if (oldCam != cameraRef) {
        if (cameraRef)
            _InterlockedIncrement((volatile long*)&cameraRef->_refCount);
        obj->camera = cameraRef;
        if (oldCam && _InterlockedExchangeAdd((volatile long*)&oldCam->_refCount, -1) == 1)
            ((NiRefObject*)oldCam)->DeleteThis();
    }
    return obj;
}

// sub_1401fef30  name: BGSDecalManager::AddDecal  // src: LE_MAP (?AddDecal@BGSDecalManager@@QAEXAAVDECAL_CREATION_DATA@@_NPAVBGSDecalGroup@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401fef30 -- queue a positional sound/effect request for an emitter (`self`, BSSoundHandle-like)
// at the 3D source `src` (x,y,z at +0..+8) under alloc-tag scope 0x23.  Marks self+0x14 = 1; when the
// subsystem is enabled (DAT_1420792b8) and the source has an owner at +0x28, the request is issued if
// the source is within DAT_142079318 of the player (DAT_143230778 +0x54..+0x5c), or it is flagged
// (+0xbb) or forced: owner->vfunc(0x18)() yields the target that receives sub_140201d80(target, &req)
// with req = {src, force|DAT_1420792e8, src+0xc0 > 0, self+0xc, self+0x10, self+8, self+4, 0, extra}.
void BGSDecalManager::AddDecal(float* src /* src: GUESS (high) */, bool force /* src: GUESS (high) */, u64 extra /* src: GUESS (medium) */) {
    SKD_FN(1401fef30);
    Struct_1401fee00* self = (Struct_1401fee00*)this;
    TagScope tag(0x23);  // src: GUESS (low)
    self->unk14 = 1;
    if (bDecals_Decals) {
        char* owner = ((Struct_1401fef30_src*)src)->owner;  // src: GUESS (medium)
        if (owner) {
            float dz = src[2] - ((PlayerCharacter*)g_pPlayer)->data.location.z;  // src: GUESS (low)
            float dy = src[1] - ((PlayerCharacter*)g_pPlayer)->data.location.y;  // src: GUESS (low)
            float dx = src[0] - ((PlayerCharacter*)g_pPlayer)->data.location.x;  // src: GUESS (low)
            float dist = sqrtf(dx * dx + dy * dy + dz * dz);  // src: GUESS (medium)
            if (dist <= fDecalLOD0_Display || ((Struct_1401fef30_src*)src)->isAlwaysShown || force) {
                NiNode* target = (NiNode*)(((void* (*)(char*))(*(const NiObject_vtbl**)owner)->AsNode)(owner));  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
                if (target) {
                    u32 c = self->unk08, b = self->skinnedDecalCount, a = self->simpleDecalCount;  // src: GUESS (low)
                    Req r;  // src: GUESS (medium)
                    r.src = src;
                    r.has = ((Struct_1401fef30_src*)src)->unkC0 > 0;
                    r.a = a;
                    r.b = b;
                    r.c = c;
                    r.d = self->unk04;
                    r.e = 0;
                    r.extra = extra;
                    r.flag = bForceAllDecals_Decals | (u8)force;
                    BSVisit_TraverseScenegraphAVObjects_DoAddDecal(target, (unsigned long long)&r);
                }
            }
        }
    }
}

namespace {
// Struct_1401ff100_self: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1401ff100_self {
    unsigned char _pad_0[0x14];
    signed char finalize;  // 14  src: GUESS (medium)
    unsigned char _pad_15[0x3];
    unsigned char pendingSimpleDecals[0x8];  // 18  src: GUESS (low) (field of BGSDecalManager)
};
static_assert(sizeof(Struct_1401ff100_self) == 0x20, "Struct_1401ff100_self layout");
}

// sub_1401ff100  name: BGSDecalManager::InitializeNonSkinnedDecal  // src: LE_MAP (?InitializeNonSkinnedDecal@BGSDecalManager@@QAEIAAVDECAL_CREATION_DATA@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 6.1)
// sub_1401ff100: pick the active handler for an entry, create a record for it and queue it under a spin lock
int BGSDecalManager::InitializeNonSkinnedDecal(Struct_1401ff100* obj /* src: GUESS (medium) */, char noRangeCheck /* src: GUESS (low) */) {
    SKD_FN(1401ff100);
    Struct_1401ff100_self* self = (Struct_1401ff100_self*)this;
    // obj+0x28 -> owner, +0x30 -> handler table
    Struct_1401ff100_handlerTable* handlerTable = (Struct_1401ff100_handlerTable*)((BSTriShape*)obj->unk28)->parent;  // src: GUESS (medium)
    if (!handlerTable) return -1;
    Struct_1401ff100_activeHandler* activeHandler = 0;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    if (handlerTable->childCount) {
        do {
            if (activeHandler) break;
            Struct_1401ff100_entry* entry = (Struct_1401ff100_entry*)((char**)handlerTable->children)[idx];  // src: GUESS (medium)
            if (entry) {
                if (((NiObject*)entry)->GetRTTI() == g_BGSDecalManager_InitializeNonSkinnedDecal_data) {
                    activeHandler = (Struct_1401ff100_activeHandler*)entry;
                    if (entry->isDisabled) activeHandler = 0;
                }
            }
            ++idx;
        } while (idx < handlerTable->childCount);
    }
    char ok = 1;  // src: GUESS (low)
    // range check: skipped when noRangeCheck is set or no handler was picked
    if (!noRangeCheck && activeHandler) {
        float reach = obj->unkA0;  // src: GUESS (low)
        if (reach > 0.0f) {
            int count = activeHandler->count;  // src: GUESS (medium)
            float** cursor = count ? (float**)(&((unsigned long long*)activeHandler->decals)[(unsigned)(count - 1)]) : 0;  // src: GUESS (medium)
            long long end = count ? (long long)activeHandler->decals - 8LL : 0LL;  // src: GUESS (medium)
            if ((long long)cursor != end) {
                while (ok) {
                    float* target = *cursor;  // src: GUESS (low)
                    --cursor;
                    float zTop = obj->unk50;  // src: GUESS (low)
                    float zBottom = obj->unk4C;  // src: GUESS (low)
                    float zMax = (zTop > zBottom) ? zTop : zBottom;  // src: GUESS (low)
                    float dx = *(float*)obj - target[0x1A];  // src: GUESS (low)
                    float dy = obj->unk04 - target[0x1B];  // src: GUESS (low)
                    float dz = obj->unk08 - target[0x1C];  // src: GUESS (low)
                    float reachRadius = zMax + target[0x6B];  // src: GUESS (low)
                    if (reachRadius * reachRadius / reach >= dx * dx + dy * dy + dz * dz)
                        ok = 0;
                    if ((long long)cursor == end) {
                        if (!ok) return -1;
                        goto L25;
                    }
                }
                return -1;
            }
        }
    }
L25:
    TagScope_1401ff100 tag(0x23);  // src: GUESS (low)
    BSTempEffectSimpleDecal* rec = (BSTempEffectSimpleDecal*)new Rec(((char*)activeHandler), fDecalLifetime_Display, (char*)obj);  // src: GUESS (medium) [retyped rec -> BSTempEffectSimpleDecal: GUESS (confidence: medium), read off the code]
    unsigned id = rec->effectID;  // src: GUESS (medium)
    // high-count entries with a flag set get a marker byte copied from self
    if (((BSTriShape*)obj->unk28)->triangleCount > 0x3E8 && bDecalOcclusionQuery_Decals && obj->unkB6 && !TES_bLoadingMenuOpen) {
        rec->usesOcclusionQuery = 1;
        rec->finalize = self->finalize;
        self->finalize = 0;
    }
    {
        SpinLock lk(&PendingDecalQueueProtect);  // src: GUESS (low)
        BSTArray_InsertAddRef(self->pendingSimpleDecals, rec);
    }
    return id;
}

// sub_1401ff7e0  name: BGSDecalManager::CreateDecalNode  // src: LE_MAP (?CreateDecalNode@BGSDecalManager@@QAEPAVBGSDecalNode@@PAVNiNode@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
BGSDecalNode* BGSDecalManager::CreateDecalNode(NiNode* parent /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1401ff7e0);
    Struct_1401fee00* self /* src: GUESS (medium) */ = (Struct_1401fee00*)this;
    BGSDecalNode* obj;  // src: GUESS (medium)
    // one-time init guard for the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BGSDecalNode* memBlock = (BGSDecalNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x148, 0, false);  // src: GUESS (medium)
    if (memBlock)
        obj = (BGSDecalNode*)memBlock->Construct_140203170((void**)parent, flag);  // src: GUESS (low)
    else
        obj = 0;
    if (obj)
        _InterlockedIncrement((volatile long*)&obj->_refCount);
    void* functor[2];  // src: GUESS (low)
    functor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor[1] = &self->decals;
    unsigned index = BSTArrayBase_AddUninitialized(&self->decalCount, functor,  // src: GUESS (low)
                                                   self->unk50, 8);  // src: GUESS (medium)
    Opaque_1401ff3d0_slotArr* slotArray = (Opaque_1401ff3d0_slotArr*)self->decals;  // src: GUESS (medium)
    ((void**)slotArray)[index] = obj;
    // extra reference for the array slot
    if (obj)
        _InterlockedIncrement((volatile long*)&obj->_refCount);
    ((void**)slotArray)[index] = obj;
    // drop our reference; release the object if it was the last one
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
    return obj;  // src: GUESS (low)
}

// sub_140200700  name: BGSDecalManager::InitializeSkinnedDecal  // src: LE_MAP (?InitializeSkinnedDecal@BGSDecalManager@@AAEXAAVDECAL_CREATION_DATA@@PAVBGSDecalNode@@PAVNiTriBasedGeom@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140200700: create + attach a child object for a source entry, binding its shared handle
void BGSDecalManager::InitializeSkinnedDecal(Struct_1401ff3d0* entry /* src: GUESS (medium) */, NiNode* parent /* src: GUESS (medium) */, BSTriShape* ctx /* src: GUESS (low) */) {
    SKD_FN(140200700);
    float boundsOut[3];  // src: GUESS (low)
    float posOut[3];  // src: GUESS (low)
    BSTempEffectGeometryDecal* node;  // src: GUESS (medium) (object built from entry; holds the shared handle)
    {
        Big* m = new Big(entry->unk80, fDecalLifetime_Display, (char*)entry, (void*)ctx, posOut, boundsOut, entry->unk4C, (char*)&entry->rotation, entry->unkB0);  // src: GUESS (medium)
        node = (BSTempEffectGeometryDecal*)m;
    }
    (void)boundsOut;
    (void)posOut;
    Ref ref(((char*)node));  // src: GUESS (medium) (scoped refcount guard on node)
    node->Initialize();  // src: GUESS (confidence: medium) (read off the code: vcall BSTempEffectGeometryDecal)
    long long ownedRef = (long long)node->queuedDecal;  // src: GUESS (low)
    // entry has a child slot at +0x90; create it on first use and attach to parent
    if ((int)node->numVerts > 0 || ownedRef) {
        if (!entry->decalNode) {
            Mid* o = new Mid(0);  // src: GUESS (medium)
            entry->decalNode = (NiNode*)o;
            NiObjectNET_SetName(entry->decalNode, (void*)(FixedStrings_GetSingleton() + 0x78));
            parent->AttachChild(entry->decalNode, 1);
            ++*(int*)&((Struct_1401fee00*)this)->skinnedDecalCount;
        }
        NiNode* child = entry->decalNode;  // src: GUESS (medium)
        if (ownedRef) {
            NiNode* prevChild = node->decalNode;  // src: GUESS (medium)
            if ((char*)prevChild != (char*)child) {
                if (child) _InterlockedIncrement((volatile long*)&child->_refCount);
                node->decalNode = child;
                if (prevChild && _InterlockedExchangeAdd((volatile long*)&prevChild->_refCount, -1) == 1)
                    ((NiRefObject*)prevChild)->DeleteThis();
            }
        } else {
            long long vt = *(long long*)child;  // src: GUESS (low)
            Opaque_140200700_updateArg* updateArg = (Opaque_140200700_updateArg*)node->Get3D();  // src: GUESS (low)
            ((void (*)(void*, void*, char))((const NiNode_vtbl*)vt)->AttachChild)(entry->decalNode, updateArg, 1);
            NiNode* newChild = entry->decalNode;  // src: GUESS (medium)
            char* prevChild = (char*)node->decalNode;  // src: GUESS (medium)
            if (prevChild != (char*)newChild) {
                if (newChild) _InterlockedIncrement((volatile long*)&newChild->_refCount);
                node->decalNode = newChild;
                if (prevChild && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)prevChild)->_refCount, -1) == 1)
                    ((NiRefObject*)prevChild)->DeleteThis();
            }
            BGSDecalNode_AddDecal((BGSDecalNode*)parent, node);
            Zero8 z;  // src: GUESS (low) (zeroed float/int pair passed to NiAVObject::Update)
            z.a = 0.0f;
            z.b = 0;
            NiAVObject_Update(parent, (NiUpdateData*)&z);
            ProcessLists_AddTempEffect(ProcessLists_pInstance, node);
        }
    }
}
