// BSLimbIKModifierUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLimbIKModifierUtility.h
#include "types/hkMemoryRouter.h"
#include "types/Actor.h"
#include "types/hkpBroadPhase.h"
#include "types/BSLimbIKModifierUtilityCastInfo.h"
#include "types/MemoryManager.h"
#include "types/BSLimbIKModifierUtility.h"
#include <stdint.h>
#include "types/TESObjectCELL.h"
#include "types/bhkWorld.h"
#include "types/bhkSerializable.h"
#include "types/ahkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405527d0_actorHandle: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405527d0_actorHandle {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (low)
};
}

namespace {
// Struct_1405527d0_handleSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405527d0_handleSlot {
    unsigned char _pad_0[0x2];
    unsigned short systemGroup;  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_1405527d0_GetWorld1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405527d0_GetWorld1 {
    unsigned char _pad_0[0x88];
    void* broadPhase;  // 88  src: GUESS (medium)
};
}

// Opaque_1405527d0_inMax__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405527d0_inMax__p;

// Opaque_1405527d0_inMin__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405527d0_inMin__p;

namespace {
struct Struct_1405527d0_ownerNode;
}

namespace {
// Struct_1405527d0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405527d0_owner {
    unsigned char _pad_0[0x30];
    Struct_1405527d0_ownerNode* ownerNode;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1405527d0_owner) == 0x38, "Struct_1405527d0_owner layout");
}

namespace {
// Struct_1405527d0_ownerNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405527d0_ownerNode {
    unsigned char _pad_0[0x210];
    void* actor;  // 210  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405527d0_ownerNode) == 0x218, "Struct_1405527d0_ownerNode layout");
}

namespace {
// Struct_1405527d0_tlsBlock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405527d0_tlsBlock {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_1405527d0_tlsBlock) == 0x28, "Struct_1405527d0_tlsBlock layout");
}
extern "C" void** BSILimbIKModifierSingleton_ctor(void** baseSelf /* src: GUESS (low) base-class init target */);  // 140baf100
extern "C" char DAT_1418eab58[];
extern "C" unsigned long long DAT_143204678;
struct Lifo;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void** BSLimbIKModifierCastInfo_ctor(void** a);  // 140baf0c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1418eab48[];
extern "C" char DAT_1418e9d60[];
extern "C" DWORD DAT_14325a844;
extern "C" void BSILimbIKModifierSingleton_dtor(void** a);  // 140baf120
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140552760  name: BSLimbIKModifierUtility::BSLimbIKModifierUtility  // src: FO4_PDB (??0BSLimbIKModifierUtility@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 14.4)
// Constructor-style init: calls base init, sets global to this (0 if this==-8), installs vtable, returns this.
BSLimbIKModifierUtility* BSLimbIKModifierUtility::Construct() {
    SKD_FN(140552760);
    BSILimbIKModifierSingleton_ctor((void**)this);  // src: GUESS (low)
    uintptr_t selfOrNull = (uintptr_t)this + 8;  // src: GUESS (low) sentinel check on this == -8
    if (selfOrNull != 0)
        selfOrNull -= 8;
    BSLimbIKModifierUtility_pInstance = selfOrNull;
    *((void**)this) = BSLimbIKModifierUtility_vftable;
    return this;  // src: GUESS (low)
}

// sub_1405527d0  name: BSLimbIKModifierUtility::ConstructPickCacheImpl  // src: LE_MAP (?ConstructPickCacheImpl@BSLimbIKModifierUtility@@EAE?AVhkBool@@AAPAVBSLimbIKModifierCastInfo@@ABVhkbContext@@ABVhkVector4@@2@Z, matched by vtable slot 0x2 of BSLimbIKModifierUtility)
// sub_1405527d0: allocates a 0x28 IK modifier object, resolves its chain, bump-allocates a buffer and returns a bool via a2.
// (BSLimbIKModifier's raycast interface vfunc +0x10 "begin": the 0x28 handle keeps the bhk object, the broad-phase
// AABB cache size (+0x20, broad-phase vfunc 0xd0) and the cache buffer (+0x18) filled by vfunc 0xe0 over [a5, a6].)
bool* BSLimbIKModifierUtility::ConstructPickCacheImpl(bool* outSuccess /* src: GUESS (medium) */, char** outHandle /* src: GUESS (high) */, void** actorHandle /* src: GUESS (low) */, Opaque_1405527d0_inMin__p* inMin__p, Opaque_1405527d0_inMax__p* inMax__p) {
    SKD_FN(1405527d0);
    __m128* inMin /* src: GUESS (medium) */ = (__m128*)inMin__p;
    __m128* inMax /* src: GUESS (medium) */ = (__m128*)inMax__p;
    bool result = false;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSLimbIKModifierUtilityCastInfo* allocated = (BSLimbIKModifierUtilityCastInfo*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (high)
    BSLimbIKModifierUtilityCastInfo* handle = allocated;  // src: GUESS (medium)
    BSLimbIKModifierUtilityCastInfo* handleSlot = allocated;  // src: GUESS (low)
    if (allocated) {
        BSLimbIKModifierCastInfo_ctor((void**)allocated);
        *(void**)handle = BSLimbIKModifierUtilityCastInfo_vftable;
        handle->group = 0;
        *(void**)&handle->world = 0;
        handle->aabbCache = 0;
        handle->aabbCacheSize = 0;
    } else {
        handle = 0;
    }
    Struct_1405527d0_owner* owner = (Struct_1405527d0_owner*)((Struct_1405527d0_actorHandle*)(*actorHandle))->behaviorGraph;  // src: GUESS (low)
    if (owner) {
        Struct_1405527d0_ownerNode* ownerNode = owner->ownerNode;  // src: GUESS (low)
        if (ownerNode) {
            Actor* candidate = (Actor*)ownerNode->actor;  // src: GUESS (low)
            if (candidate) {
                Actor* actor = 0;  // src: GUESS (medium)
                if (candidate->formType == 0x3e)
                    actor = candidate;
                if (actor) {
                    TESObjectCELL* cell = actor->parentCell;  // src: GUESS (medium)
                    handle->group = ((Struct_1405527d0_handleSlot*)(actor->GetCollisionFilter((unsigned*)&handleSlot)))->systemGroup;
                    if (cell) {
                        bhkSerializable* worldObj = cell->GetbhkWorld();  // src: GUESS (medium)
                        *(char**)&handle->world = (char*)worldObj;
                        if (worldObj) {
                            ahkpWorld* havokWorld = worldObj->GetWorld2();  // src: GUESS (medium)
                            ahkpWorld* havokWorldBytes = havokWorld;  // src: GUESS (low)
                            if (havokWorld) {
                                bhkWorld* userData = havokWorld->userData;  // src: GUESS (medium)
                                if (userData)
                                    bhkWorld_LockForRead((char*)userData);
                            }
                            bhkSerializable* serializableRaw = (bhkSerializable*)handle->world;  // src: GUESS (medium)
                            hkpBroadPhase* broadPhase = *(hkpBroadPhase**)&((Struct_1405527d0_GetWorld1*)(serializableRaw->GetWorld1()))->broadPhase;  // src: GUESS (medium)
                            int aabbCacheSize = broadPhase->getAabbCacheSize();  // src: GUESS (medium)
                            handle->aabbCacheSize = aabbCacheSize;
                            if (aabbCacheSize) {
                                hkMemoryRouter* tlsBlock = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low)
                                unsigned alignedSize = ((unsigned)aabbCacheSize + 0x7Fu) & 0xFFFFFF80u;  // src: GUESS (low)
                                char* cacheBuffer = (char*)tlsBlock->stack.cur;  // src: GUESS (medium)
                                unsigned long long bumpEnd = (unsigned long long)cacheBuffer + (long long)(int)alignedSize;  // src: GUESS (low)
                                if ((int)alignedSize > tlsBlock->stack.slabSize || bumpEnd > (unsigned long long)tlsBlock->stack.end)
                                    cacheBuffer = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tlsBlock, alignedSize);
                                else
                                    *(unsigned long long*)&tlsBlock->stack.cur = bumpEnd;
                                handle->aabbCache = cacheBuffer;
                                if (cacheBuffer) {
                                    __m128 scaledMin = _mm_loadu_ps((float*)inMin);  // src: GUESS (low)
                                    __m128 scaledMax = _mm_loadu_ps((float*)inMax);  // src: GUESS (low)
                                    __m128 aabb[2];  // src: GUESS (medium)
                                    aabb[0] = _mm_mul_ps(scaledMin, *(const __m128*)kVec4_0p0142875);
                                    aabb[1] = _mm_mul_ps(scaledMax, *(const __m128*)kVec4_0p0142875);
                                    // hkpBroadPhase::calcAabbCache(aabb, cacheOut): retail leaves the buffer in r8 (loaded from the
                                    // LIFO top / the slow-path result) -- the callee sub_140c0e710 reads it as its third argument
                                    // (cover3, 2026-11-22: was dropped -> the cache was written through a garbage r8 = stack ->
                                    // the dragon's BSLimbIKModifier crashed into the stack)
                                    broadPhase->calcAabbCache_1C(aabb, cacheBuffer);
                                    result = handle->aabbCache != nullptr;
                                }
                            }
                            if (havokWorldBytes) {
                                bhkWorld* worldUserData = havokWorldBytes->userData;  // src: GUESS (medium)
                                if (worldUserData)
                                    bhkWorld_UnlockForRead((char*)worldUserData);
                            }
                        }
                    }
                }
            }
        }
    }
    *outHandle = (char*)handle;
    *outSuccess = result;
    return outSuccess;  // src: GUESS (low)
}

// sub_140552da0  name: BSLimbIKModifierUtility::`scalar deleting destructor'  // src: LE_MAP (??_GBSLimbIKModifierUtility@@UAEPAXI@Z, matched by vtable slot 0x0 of BSLimbIKModifierUtility)
// sub_140552da0: set vtable, clear DAT_143204678, base dtor sub_140baf120, if (flags&1) sized delete(this,0x10); return this.
BSLimbIKModifierUtility* BSLimbIKModifierUtility::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140552da0);
    *((void**)this) = BSLimbIKModifierUtility_vftable;
    (*(void**)&BSLimbIKModifierUtility_pInstance) = 0;
    BSILimbIKModifierSingleton_dtor((void**)this);  // src: GUESS (low)
    if (flags & 1)  // bit 0 requests freeing the 0x10-byte block
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
