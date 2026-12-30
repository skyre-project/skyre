// CombatBehaviorTrackTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTrackTarget.h
#include "types/CombatBehaviorTrackTarget.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/CombatTrackTargetAimController.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/CombatBehaviorTreeNodeObject.h"
#include <cstddef>
#include "global_names.h"  // global names
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
namespace {
// Struct_1408baf60_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408baf60_newObj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408baf60_newObj) == 0xC, "Struct_1408baf60_newObj layout");
}
namespace {
struct Struct_1408baf60_tlsInner;
struct Struct_1408baf60_tlsSub;
}
// Opaque_1408baf60_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408baf60_ctx;
namespace {
// Struct_1408baf60_tlsBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408baf60_tlsBase {
    unsigned char _pad_0[0x6A0];
    Struct_1408baf60_tlsSub* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408baf60_tlsBase) == 0x6A8, "Struct_1408baf60_tlsBase layout");
}
namespace {
// Struct_1408baf60_tlsInner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408baf60_tlsInner {
    unsigned char _pad_0[0x20];
    void* context;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408baf60_tlsInner) == 0x28, "Struct_1408baf60_tlsInner layout");
}
namespace {
// Struct_1408baf60_tlsSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408baf60_tlsSub {
    unsigned char _pad_0[0x158];
    Struct_1408baf60_tlsInner* tlsInner;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408baf60_tlsSub) == 0x160, "Struct_1408baf60_tlsSub layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
struct CombatBehaviorTreeNode;
namespace {
// Struct_1408a6110_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a6110_node {
    unsigned long long unk00;  // 00
};
static_assert(sizeof(Struct_1408a6110_node) == 0x8, "Struct_1408a6110_node layout");
}
extern "C" CombatBehaviorTreeNode* CombatBehaviorTreeNode_ctor(CombatBehaviorTreeNode* self /* src: GUESS (medium) */);  // 1408752f0
extern "C" char DAT_14195f5c8[];
namespace {
// Struct_1408bb0c0_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb0c0_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bb0c0_oldObj) == 0x10, "Struct_1408bb0c0_oldObj layout");
}
namespace {
// Struct_1408bb0c0_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bb0c0_ret {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bb0c0_ret) == 0x10, "Struct_1408bb0c0_ret layout");
}
namespace {
// Struct_1408bb0c0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb0c0_slot {
    void* aimController;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bb0c0_slot) == 0x8, "Struct_1408bb0c0_slot layout");
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_1408baf60  name: CombatBehaviorTrackTarget::CombatBehaviorTrackTarget  // src: FO4_PDB (??0CombatBehaviorTrackTarget@@QEAA@M_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 9.5)
long long* CombatBehaviorTrackTarget::Construct_1408baf60(float scale /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(1408baf60);
    s64* outPtr /* src: GUESS (medium) */ = (s64*)this;
    CombatTrackTargetAimController* newObj = 0;  // src: GUESS (medium) refcounted object to publish into *outPtr
    *outPtr = 0;
    // one-time init of the memory manager singleton
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatTrackTargetAimController* allocated = (CombatTrackTargetAimController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium) 0x50-byte allocation
    if (allocated) {
        // per-thread slot lookup via the TLS index
        Struct_1408baf60_tlsBase* tlsBase = (Struct_1408baf60_tlsBase*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low) thread-local base
        Struct_1408baf60_tlsSub* tlsSub = tlsBase->currentThread;  // src: GUESS (low) TLS sub-object
        Struct_1408baf60_tlsInner* tlsInner = tlsSub->tlsInner;  // src: GUESS (low) inner object
        Opaque_1408baf60_ctx* ctx = (Opaque_1408baf60_ctx*)tlsInner->context;  // src: GUESS (low) context pointer
        newObj = allocated->Construct((CombatController*)ctx, 2, scale, flag);
    }
    NiRefObject* oldObj = (NiRefObject*)(*outPtr);  // src: GUESS (high) previous value of *outPtr
    if ((char*)(*outPtr) != (char*)newObj) {
        // take a reference on the new object before releasing the old one
        if (newObj)
            _InterlockedIncrement((volatile long*)&*(int*)&newObj->_refCount);
        *outPtr = (long long)newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    return outPtr;  // src: GUESS (low)
}

// sub_1408a6110  name: CombatBehaviorTrackTarget::Create  // src: GUESS (confidence: medium) (allocates 0x28 node, runs base ctor)
// static
CombatBehaviorTreeNodeObject* CombatBehaviorTrackTarget::Create() {
    SKD_FN(1408a6110);
    CombatBehaviorTreeNodeObject* node;  // src: GUESS (medium) (allocated 0x28-byte node)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    node = (CombatBehaviorTreeNodeObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (low)
    if (!node)
        return nullptr;
    // Zero the five 8-byte fields before the base ctor runs.
    ((Struct_1408a6110_node*)node)->unk00 = 0;
    node->name.data = 0;
    node->parent = 0;
    node->children = 0;
    *(unsigned long long*)&node->childCount = 0;
    CombatBehaviorTreeNode_ctor(node);  // src: GUESS (low)
    *(char**)node = CombatBehaviorTreeNodeObject_CombatBehaviorTrackTarget_vftable;
    return node;  // src: GUESS (low)
}

// sub_1408bb0c0  name: CombatBehaviorTrackTarget::LoadGame  // src: FO4_PDB (order: between 1408baf30 and 1408bb690; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 66, here 75)
// refcounted pointer assign (*slot = sub_140855090(stream) with AddRef/Release)
long long CombatBehaviorTrackTarget::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1408bb0c0);
    Struct_1408bb0c0_slot* slot /* src: GUESS (high) */ = (Struct_1408bb0c0_slot*)this;
    long long ret;  // src: GUESS (high) return value of the assign
    Struct_1408bb0c0_oldObj* oldObj;  // src: GUESS (high) previous pointer held in *slot
    ret = (long long)ReadTaggedObject_55090(stream);  // src: GUESS (low)
    oldObj = (Struct_1408bb0c0_oldObj*)slot->aimController;
    if ((char*)oldObj != (char*)ret) {
        // AddRef the new object before releasing the old one
        if (ret)
            _InterlockedIncrement((volatile long*)((Struct_1408bb0c0_ret*)ret)->refCount);
        slot->aimController = (void*)ret;
        if (oldObj) {
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldObj->refCount, 0xFFFFFFFF);
            // last reference dropped: call the object's vtable slot 1 (destructor-like)
            if ((int)ret == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    return ret;  // src: GUESS (low)
}
