// BSFaceGenNiNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenNiNode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSFaceGenNiNode.cpp.
#include "types/NiObject.h"
#include "types/BSHandleRefObject.h"
#include "types/BSShaderProperty.h"
#include "types/BSGeometry.h"
#include "types/BSFadeNode.h"
#include "types/Actor.h"
#include "types/BSFaceGenNiNode.h"
#include "types/AIProcess.h"
#include "types/BSFaceGenAnimationData.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/NiExtraData.h"
#include "types/BSFaceGenMorphDataHead.h"
#include "types/NiObjectNET.h"
#include "types/NiNode.h"
#include <stddef.h>
#include "skd_ints.h"

namespace {
// Struct_14043a4e0_DAT_14219e5e0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14043a4e0_DAT_14219e5e0 {
    unsigned char _pad_0[0x4];
    unsigned int maxActorCount;  // 04  src: GUESS (low)
};
}

namespace {
// Struct_14043a4e0_animationData: the fields this code uses; src: SHAPE (3 accesses, used as BSFaceGenAnimationData by the code it comes from or goes to, field names from there)
struct Struct_14043a4e0_animationData {
    unsigned char _pad_0[0x215];
    signed char isInitialized;  // 215  src: GUESS (low)
    unsigned char _pad_216[0x4];
    signed char dead;  // 21A
};
static_assert(sizeof(Struct_14043a4e0_animationData) == 0x21B, "Struct_14043a4e0_animationData layout");
}

namespace {
// Struct_140439500_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140439500_this {
    unsigned char _pad_0[0x148];
    unsigned int unk148;  // 148
};
static_assert(sizeof(Struct_140439500_this) == 0x14C, "Struct_140439500_this layout");
}

namespace {
// Struct_14043a4e0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043a4e0_child {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14043a4e0_child) == 0x8, "Struct_14043a4e0_child layout");
}
struct ProcessLists;

namespace {
struct Struct_14043a4e0_geomData;
}

namespace {
// Struct_14043a4e0_geomData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043a4e0_geomData {
    unsigned char _pad_0[0x60];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_14043a4e0_geomData) == 0x68, "Struct_14043a4e0_geomData layout");
}

extern "C" char vtbl_1418c0628[];
extern "C" char DAT_1420ced98[], DAT_1420ceda8[];
extern "C" unsigned DAT_1420cedb8, DAT_14219e55c;
extern "C" char DAT_1420b07e8;
namespace {
struct V16 {
    char d[16];
};
}
struct IAllocatorFunctor;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char Actor_IsInDialoguewithPlayer(Actor* self);  // 140672e00
extern "C" unsigned BSFaceGenAnimationData_Update_24ae0(BSFaceGenAnimationData* self, float dt, unsigned char isBlinking);  // 140424ae0
extern "C" char ProcessLists_ContainsNearbyActor(long long a1, long long refr, unsigned int maxCount, float cutoffDist, unsigned char (*filter)(int*));  // 14077e2f0
extern "C" unsigned char IsFaceGenVisible(int* handle);  // 14043a950
extern "C" float DAT_143275608;
extern "C" float DAT_1417ed6a8;
extern "C" char DAT_1431df300[];
extern "C" char DAT_1420b6a90[];
extern "C" char DAT_1420d663c[];
extern "C" char DAT_14219e5e0[];
extern "C" ProcessLists* DAT_14219e570;
extern "C" char DAT_1431e76b8[];
extern "C" char DAT_1431e76c0[];
extern "C" char DAT_1431e76c8[];
extern "C" char DAT_1431e76d0[];
extern "C" char DAT_1417e16e8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct BSFaceGenMorphDataHead;
struct NiObjectNET;
struct BSDynamicTriShape;
extern "C" BSFaceGenMorphDataHead* BSFaceGenUtils_GetFaceGenMorphDataHead(void* self);  // 14043b2e0
extern "C" void* BSFaceGenBaseMorphExtraData_ResetAllBaseVertices(void* a, NiObjectNET* b);  // 140438ce0
extern "C" char DAT_1431e76a8[];

// sub_140439500  name: BSFaceGenNiNode::BSFaceGenNiNode  // src: LE_MAP (??0BSFaceGenNiNode@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
BSFaceGenNiNode* BSFaceGenNiNode::Construct() {
    SKD_FN(140439500);
    this->Ctor(0);
    (*(void**)this) = vtbl_1418c0628;
    // 0x128..0x148 is inside the baseRotation/pad area; copied as raw 16-byte blocks
    *(V16*)&this->baseRotation.entry[0] = *(V16*)NiMatrix3_IDENTITY;
    *(V16*)&this->baseRotation.entry[1][1] = *(V16*)g_Sun_Update_float;
    ((Struct_140439500_this*)this)->unk148 = g_Sun_Update_float_2;
    this->animationData = nullptr;  // animationData
    *(unsigned*)&this->lastTime = 0xbf800000;  // lastTime = -1.0f as raw bits
    this->refHandle = BSUntypedPointerHandle_16_10_hNull;  // unk15C (ActorHandle)
    unsigned short flags160 = 0xc;  // src: GUESS (medium)
    if (bFacegenDisableMorphs_General != 0) flags160 = 0x8c;
    this->flags_160 = flags160;
    return this;
}

// sub_14043a4e0  name: BSFaceGenNiNode::UpdateFaceGenAnimation  // src: GUESS (confidence: medium) (updates face-gen object P, resolves actor handle, queues this node under global lock)
// sub_14043a4e0: BSFaceGenNiNode per-update step (a1 = this, a2 = update record).  Runs with allocation tag 0x54.
// this: +0xf4 flags (bit0 = skip, bit1 = enabled), +0x118/+0x122 child pointer array / u16 count, +0x150 = the face-gen
// animation object P (sub_140424ae0 / sub_1404256e0 operate on it), +0x158 = last a2 dword, +0x15c = actor handle,
// +0x160/+0x161 flag bytes.  Resolves the actor via the handle (sub_14018ff80), updates P, and when the node changed (or
// bit0 of +0x161 is set) records the update under the global lock DAT_1431e76d0 by setting bit0 of +0x160 and adding
// `this` to the global pending array (DAT_1431e76b8 / cap +8 / count +0x10, deduplicated).  Finally marks P[0x215] and
// releases the handle's reference (object+0x28 count, destroy through vtbl slot 1 of object+0x20).
void BSFaceGenNiNode::UpdateFaceGenAnimation(char* updateRecord /* src: GUESS (high) */) {
    SKD_FN(14043a4e0);
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high) (restored on every exit)
    core1_tlsAllocTag = 0x54;
    if (*(char*)&this->flags & 1) {
        core1_tlsAllocTag = savedTag;
        return;
    }
    BSFaceGenAnimationData* faceGen = this->animationData;  // src: GUESS (medium) (face-gen animation object P)
    if (!faceGen || (!(updateRecord[4] & 1) && !faceGen->isUpdatePending)) {
        core1_tlsAllocTag = savedTag;
        return;
    }

    *(unsigned int*)&this->lastTime = *(unsigned*)updateRecord;
    bool forceUpdate = ((unsigned char)*(char*)&this->flags_160 >> 2) & 1;  // src: GUESS (low) (bit2 of +0x160)
    unsigned char changed;  // src: GUESS (medium) (node changed result)
    if (forceUpdate) {
        faceGen->isUpdatePending = 0;
        changed = BSFaceGenAnimationData_Update_24ae0(faceGen, appTimer_2, 1);
    } else {
        changed = faceGen->changedLastUpdate;
    }

    Actor* actor = 0;  // src: GUESS (high) (resolved from actor handle) [retyped actor -> Actor: GUESS (confidence: medium), read off the code]
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->refHandle, (char**)&actor);
    bool isPlayer = actor ? ((char*)actor == *(char**)TESObjectREFR_pPlayerRefr) : false;  // src: GUESS (medium) (compares to player ref)
    bool hasHeadtrackTarget = false;  // src: GUESS (medium) (headtrack target resolved)
    if (((Struct_14043a4e0_animationData*)this->animationData)->isInitialized && !bDisableHeadTracking_HeadTracking[0]) {
        if (actor) {
            AIProcess* headtrackOwner = actor->currentProcess;  // src: GUESS (low) (passed to headtrack lookup)
            if (headtrackOwner) {
                unsigned long long headtrackOut[2];  // src: GUESS (low) (output buffer of headtrack lookup)
                hasHeadtrackTarget = *headtrackOwner->GetHeadtrackTarget((unsigned*)headtrackOut) != 0;
            }
        }
    }
    if ((isPlayer || hasHeadtrackTarget) && forceUpdate && (((unsigned char)*(char*)&this->flags_160 >> 4) & 1) && ((this->flags >> 1) & 1)) {
        bool updated = this->animationData->UpdateEyeMovement(appTimer_2);  // src: GUESS (low) (update result)
        if (changed || updated)
            changed = 1;
    }

    bool forceFlag = ((char*)&this->flags_160)[1] & 1;  // src: GUESS (medium) (bit0 of +0x161, forces record)
    bool doLock;  // src: GUESS (high) (whether to take the global lock)
    if (!changed && !forceFlag) {
        doLock = false;
    } else {
        unsigned childCount = this->children.freeIdx;  // src: GUESS (high) (u16 child count)
        BSFadeNode* root = 0;  // src: GUESS (low) (first child's owner object)
        bool hasRoot = false;  // src: GUESS (medium) (root usable and enabled)
        if (childCount) {
            for (unsigned i = 0; i < childCount;) {
                Struct_14043a4e0_child* child = (Struct_14043a4e0_child*)((char**)this->children.data)[i];  // src: GUESS (high) (child pointer)
                ++i;
                if (child) {
                    BSGeometry* geometry = (BSGeometry*)(char*)((NiObject*)child)->AsGeometry();  // src: GUESS (medium) (vtbl slot 7 result)
                    if (geometry) {
                        BSShaderProperty* geomData = geometry->shaderProperty;  // src: GUESS (low) (geometry data)
                        if (geomData)
                            root = geomData->fadeNode;
                    }
                    break;
                }
            }
        }
        if (root && ((((root->flags >> 0xf) & 1) || !BSFadeNode_bFadeEnabled[0] || !(0.0f >= root->currentFade)) && ((this->flags >> 1) & 1)))
            hasRoot = true;
        if (hasRoot) {
            if (forceFlag || ((Struct_14043a4e0_animationData*)this->animationData)->dead || ProcessLists_ContainsNearbyActor((long long)ProcessLists_pInstance, (long long)actor, ((Struct_14043a4e0_DAT_14219e5e0*)(*(char**)BSFaceGenManager_pInstance))->maxActorCount, kFloat_Max, IsFaceGenVisible))
                doLock = true;
            else if (!actor)
                doLock = false;
            else if (isPlayer)
                doLock = true;
            else
                doLock = Actor_IsInDialoguewithPlayer(actor) != 0;
        } else {
            doLock = forceFlag;
        }
    }

    if (doLock) {
        volatile long* lock = (volatile long*)g_BSFaceGenNiNode_UpdateFaceGenAnimation_data;  // src: GUESS (medium) (global update lock)
        while (_InterlockedCompareExchange(lock, 1, 0) != 0)
            Sleep(0);
        _mm_mfence();
        if (changed)
            this->flags_160 |= 1;
        else
            this->flags_160 &= 0xfffe;
        _InterlockedIncrement((volatile long*)&this->_refCount);
        bool found = false;  // src: GUESS (high) (dedupe result)
        unsigned pendingCount = *(unsigned*)g_BSFaceGenNiNode_ReleaseAllNodes_BSTArrayBase;  // src: GUESS (medium) (pending array count)
        if (pendingCount) {
            char** pendingData = *(char***)g_pRefObj_8;  // src: GUESS (medium) (pending array)
            for (unsigned i = 0; i < pendingCount; ++i) {
                if (pendingData[i] == (char*)this) {
                    found = true;
                    break;
                }
            }
        }
        if (!found) {
            void* allocArgs[2];  // src: GUESS (low) (allocator functor pair)
            allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocArgs[1] = g_pRefObj_8;
            unsigned pendingIdx = BSTArrayBase_AddUninitialized((unsigned*)g_BSFaceGenNiNode_ReleaseAllNodes_BSTArrayBase, (IAllocatorFunctor*)allocArgs, *(unsigned*)g_BSFaceGenNiNode_UpdateFaceGenAnimation_int, 8);  // src: GUESS (medium) (new slot index)
            if (pendingIdx != 0xFFFFFFFFu) {
                char** pendingData = *(char***)g_pRefObj_8;  // src: GUESS (low)
                pendingData[pendingIdx] = (char*)this;
                _InterlockedIncrement((volatile long*)&this->_refCount);
                pendingData[pendingIdx] = (char*)this;
            }
        }
        if (_InterlockedExchangeAdd((volatile long*)&this->_refCount, -1) == 1)
            this->DeleteThis();
        *(volatile unsigned*)lock = 0;
        _mm_mfence();
    }

    ((Struct_14043a4e0_animationData*)this->animationData)->isInitialized = 1;
    if (actor) {
        if ((_InterlockedDecrement((volatile long*)&actor->_refCount) & 0x3ff) == 0)
            static_cast<BSHandleRefObject&>(*actor).DeleteThis();
    }
    core1_tlsAllocTag = savedTag;
}

// sub_14043a310  name: BSFaceGenNiNode::ResetFaceBaseMorphData  // src: FO4_PDB (?ResetFaceBaseMorphData@BSFaceGenNiNode@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 9.3)
// Iterates the 0x122-count object array at +0x118; per element: vfunc+0x48, then sub_14043b2e0 gate, sub_140eeae90 lookup, sub_140438ce0 call.
void BSFaceGenNiNode::ResetFaceBaseMorphData() {
    SKD_FN(14043a310);
    NiNode* self /* src: GUESS (high) */ = (NiNode*)this;
    unsigned short count = self->children.freeIdx;  // src: GUESS (medium) child count
    s64 byteOff = 0;  // src: GUESS (medium) byte offset into children.data
    if (count) {
        s64 remaining = count;  // src: GUESS (medium) loop counter
        do {
            char* obj = *(char**)((char*)self->children.data + byteOff);  // src: GUESS (medium) child object
            if (obj) {
                NiObjectNET* target = (NiObjectNET*)((*(char* (**)(char*))(*(char**)obj + 0x48))(obj));  // src: GUESS (low) vfunc+0x48 result
                if (target) {
                    if (BSFaceGenUtils_GetFaceGenMorphDataHead(target)) {
                        NiExtraData* lookup = target->GetExtraData((long long*)BSFaceGenBaseMorphExtraData_sTag);  // src: GUESS (low) lookup result
                        if (lookup)
                            BSFaceGenBaseMorphExtraData_ResetAllBaseVertices(lookup, target);
                    }
                }
            }
            byteOff += 8;
            --remaining;
        } while (remaining);
    }
}
