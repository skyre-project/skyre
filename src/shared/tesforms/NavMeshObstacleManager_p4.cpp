// NavMeshObstacleManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshObstacleManager.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with NavMeshObstacleManager.cpp.
#include "array_element.h"
#include "types/NavMeshObstacleManager.h"
#include "engine_views.h"
#include "types/NiLight.h"
#include "types/NiCamera.h"
#include "types/BSLight.h"
#include "types/BSMultiBoundRoom.h"
#include "types/BSPortalSharedNode.h"
#include "types/MemoryManager.h"
#include "types/BSHandleRefObject.h"
#include "types/BSCullingProcess.h"
#include "types/hkpWorldObject.h"
#include "types/hkpCollidable.h"
#include "types/BSNavmeshReferenceObstacleArray.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1404cf2c0.h"
#include "types/bhkSerializable.h"
#include "types/NiExtraData.h"
#include "types/BSTriShape.h"
#include "types/hkpConstraintInstance.h"
#include "types/TESObjectREFR.h"
#include "types/bhkConstraint.h"
#include "types/NiTimeController.h"
#include "types/Struct_141558fd0.h"
#include "types/Struct_14152f7e0.h"
#include "types/NiBinaryStream.h"
#include "types/NiUpdateData.h"
#include "types/NiRefObject.h"
#include "types/BSNavmeshObstacleData.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiAVObject.h"
#include "types/BSGeometry.h"
#include "types/NiNode.h"
#include "types/NiObjectNET.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <intrin.h>
#include "types/bhkRefObject.h"
#include "types/bhkCollisionObject.h"
#include "types/BGSCollisionLayer.h"
#include "types/NiCollisionObject.h"
#include "types/BSFadeNode.h"
#include "types/bhkRigidBody.h"
#include <stdint.h>
#include "types/bhkWorldObject.h"
#include <emmintrin.h>
#include "types/NiStream.h"
#include "field_vcall_ref_extra_handle.h"
#include "field_vcall_fixed_strings_ref.h"
#include <stddef.h>
#include <new>
#include "types/ScrapHeap.h"
#include "types/ShadowSceneNode.h"
#include <stdlib.h>
#include "types/NiObject.h"
#include "types/BSShaderMaterial.h"
#include "types/BSShaderProperty.h"
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_1404cf2c0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cf2c0_refObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    unsigned char collidable[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_1404cf2c0_job: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404cf2c0_job {
    unsigned char _pad_0[0x99];
    unsigned char unk99;  // 99
};
}
namespace {
// Struct_1404cf2c0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cf2c0_rtti {
    unsigned char _pad_0[0x8];
    Struct_1404cf2c0_rtti* next;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_1402241a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402241a0_node {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
}
extern "C" char DAT_143337690[];
extern "C" void* bhkCollisionObject_func(bhkCollisionObject* self);  // 1402fa190
extern "C" BGSCollisionLayer* BGSCollisionLayer_LookupByFormID(unsigned int formID);  // 14031aa90
extern "C" void** BSTSmartPointer_bhkRigidBody_assign(void* slot, bhkRigidBody* newObj);  // 1404d31c0
extern "C" bool NavMeshObstacleManager_UpdateObstacleData(BSNavmeshObstacleData* self);  // 1404cf4a0
extern "C" void BSTArrayBase_PushBackAddRef(char* dst, void** slot);  // 1404d3ad0
extern "C" char NavMeshObstacleManager_AddObstaclesFor3DRecursive(NiAVObject*, char** a2, unsigned char a3);  // 1404cf2c0
namespace {
// Struct_1404cb130_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cb130_ref {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cb130_ref) == 0xC, "Struct_1404cb130_ref layout");
}
namespace {
// Struct_1404cb130_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cb130_val {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cb130_val) == 0xC, "Struct_1404cb130_val layout");
}
namespace {
// Struct_1404cb130_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404cb130_list {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cb130_list) == 0x18, "Struct_1404cb130_list layout");
}
namespace {
// Struct_1404cb130_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404cb130_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* obstacle;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cb130_node) == 0x18, "Struct_1404cb130_node layout");
}
namespace {
// Struct_1404cb130_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404cb130_self {
    unsigned char _pad_0[0x80];
    unsigned int unk80;  // 80
    unsigned char _pad_84[0x4];
    void* unk88;  // 88
    unsigned char _pad_90[0x8];
    unsigned int unk98;  // 98
    unsigned char _pad_9C[0x28];
    unsigned int unkC4;  // C4
    unsigned char _pad_C8[0x8];
    void* unkD0;  // D0
    unsigned char _pad_D8[0x8];
    void* unkE0;  // E0
};
static_assert(sizeof(Struct_1404cb130_self) == 0xE8, "Struct_1404cb130_self layout");
}
struct IAllocatorFunctor;
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned DAT_1431ecc88[2];
namespace {
struct AllocFunctor {
    void* vtbl;
    void* arr;
};
}

// sub_1404cf2c0  name: NavMeshObstacleManager::AddObstaclesFor3DRecursive  // src: LE_MAP (?AddObstaclesFor3DRecursive@NavMeshObstacleManager@@CA_NPAVNiAVObject@@AAV?$NiPointer@VBSNavmeshReferenceObstacleArray@@@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 3.1)
// static
char NavMeshObstacleManager::AddObstaclesFor3DRecursive(NiAVObject* self, Struct_1404cf2c0* queue /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1404cf2c0);
    NiCollisionObject* collisionObj = self->collisionObject;  // src: GUESS (medium)
    unsigned childIdx = 0;  // src: GUESS (low)
    if (collisionObj) {
        Struct_1404cf2c0_rtti* rtti = (Struct_1404cf2c0_rtti*)collisionObj->GetRTTI();  // src: GUESS (low)
        char isBhk;  // src: GUESS (low)
        if (rtti) {
            while ((char*)rtti != fBS2HkScaleSC) {
                rtti = rtti->next;
                if (!rtti)
                    goto L5;
            }
            isBhk = 1;
        } else {
        L5:
            isBhk = 0;
        }
        bhkCollisionObject* bhkObj = (bhkCollisionObject*)(isBhk ? ((char*)collisionObj) : 0);  // src: GUESS (medium)
        if (bhkObj) {
            bhkRefObject* owner = (bhkRefObject*)bhkCollisionObject_func(bhkObj);  // src: GUESS (medium)
            if (owner) {
                Struct_1404cf2c0_refObj* refObj = (Struct_1404cf2c0_refObj*)*(char**)&owner->referencedObject;  // src: GUESS (low)
                hkpCollidable* refObjBase = (hkpCollidable*)&refObj->collidable;  // src: GUESS (low)
                if (!refObj)
                    refObjBase = 0;
                unsigned layerIndex = 0;  // src: GUESS (low)
                if (refObj && refObjBase)
                    layerIndex = refObjBase->broadPhaseHandle.collisionFilterInfo;
                BGSCollisionLayer* layer = BGSCollisionLayer_LookupByFormID(layerIndex & 0x7F);  // src: GUESS (medium)
                if (layer && ((layer->flags) >> 2) & 1) {
                    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                    BSNavmeshObstacleData* jobMem = (BSNavmeshObstacleData*)(((void* (*)(char* mm, unsigned long long size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)((char*)&MemoryManager_Instance_cbuffer, 0xC0, 0x10, true));  // src: GUESS (medium)
                    BSNavmeshObstacleData* jobSlot = jobMem;  // src: GUESS (low)
                    BSNavmeshObstacleData* job;  // src: GUESS (low)
                    if (jobMem)
                        job = jobMem->Construct();  // src: GUESS (low)
                    else
                        job = 0;
                    jobSlot = job;
                    if (job)
                        _InterlockedIncrement((volatile long*)&job->_refCount);
                    *(char**)&job->obstacleArray = (char*)queue->unk00;
                    BSTSmartPointer_bhkRigidBody_assign(&job->rigidBody, (bhkRigidBody*)owner);  // src: GUESS (low)
                    ((Struct_1404cf2c0_job*)job)->unk99 = flag;
                    NavMeshObstacleManager_UpdateObstacleData(job);  // src: GUESS (low)
                    BSTArrayBase_PushBackAddRef((char*)&((BSNavmeshReferenceObstacleArray*)queue->unk00)->obstacles, (void**)&jobSlot);  // src: GUESS (low)
                    if (_InterlockedExchangeAdd((volatile long*)&job->_refCount, -1) == 1)
                        ((NiRefObject*)job)->DeleteThis();
                }
            }
        }
    }
    NiNode* asNode = self->AsNode();  // src: GUESS (medium)
    Struct_1402241a0_node* node = (Struct_1402241a0_node*)asNode;  // src: GUESS (low)
    if (asNode && asNode->children.freeIdx) {
        do {
            NiAVObject* child = (NiAVObject*)*ARRAY_ELEMENT(char*, node->unk118, childIdx);  // src: GUESS (medium)
            if (child)
                NavMeshObstacleManager_AddObstaclesFor3DRecursive(child, (char**)queue, flag);
            ++childIdx;
        } while (childIdx < node->unk122);
    }
    return 1;
}

// sub_1404cb130  name: NavMeshObstacleManager::ProcessActivatedObstacles  // src: FO4_PDB (?ProcessActivatedObstacles@NavMeshObstacleManager@@AEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 21.8, gap 8.0)
// sub_1404cb130: under global recursive lock DAT_1431ecc88, for each 64-bit key in a1+0x88 (count +0x98) look up the
// hash table at +0xe0 (stride 0x18, sentinel +0xd0), and append the refcounted value to the BSTArray at a1+0x70 if absent.
unsigned long NavMeshObstacleManager::ProcessActivatedObstacles() {
    SKD_FN(1404cb130);
    BSRecursiveLock_Lock(g_NavMeshObstacleManager_lock, 0);
    unsigned keyCount = this->obstaclesToAddToUpdates.size;  // src: GUESS (medium)
    if (keyCount) {
        u64 off = 0;
        u64 rem = keyCount;
        do {
            Struct_1404cb130_ref* ref = 0;  // src: GUESS (medium)
            char* held = 0;  // src: GUESS (medium)
            char* keys = (char*)this->obstaclesToAddToUpdates.data;  // src: GUESS (medium)
            unsigned hash;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&hash, *(unsigned long long*)(keys + off));
            char* table = (char*)this->colObjToObstacleMap.entries;  // src: GUESS (medium)
            if (table) {
                Struct_1404cb130_node* node = &((Struct_1404cb130_node*)table)[((unsigned long long)(this->colObjToObstacleMap.capacity - 1) & hash)];  // src: GUESS (medium)
                if (node->next) {
                    unsigned long long key = *(unsigned long long*)(keys + off);  // src: GUESS (medium)
                    bool found = true;  // src: GUESS (medium)
                    while (node->key != key) {
                        node = (Struct_1404cb130_node*)node->next;
                        if ((char*)node == (char*)this->colObjToObstacleMap.sentinel) {
                            found = false;
                            break;
                        }
                    }
                    if (found) {
                        Struct_1404cb130_val* val = (Struct_1404cb130_val*)node->obstacle;  // src: GUESS (medium)
                        if (val) {
                            ref = (Struct_1404cb130_ref*)val;
                            _InterlockedIncrement((volatile long*)&val->refCount);
                            held = (char*)val;
                        }
                        Struct_1404cb130_list* list = (Struct_1404cb130_list*)&this->obstaclesUpdates;  // src: GUESS (medium)
                        unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
                        unsigned cur = 0;  // src: GUESS (medium)
                        unsigned count = (this->obstaclesUpdates.size);  // src: GUESS (medium)
                        bool doInsert = false;  // src: GUESS (medium)
                        if (count) {
                            while (idx == 0xFFFFFFFFu) {
                                idx = cur;
                                if (((char**)list->entries)[cur] != (char*)ref)
                                    idx = 0xFFFFFFFFu;
                                if (++cur >= count) {
                                    if (idx == 0xFFFFFFFFu)
                                        doInsert = true;
                                    break;
                                }
                            }
                        } else {
                            doInsert = true;
                        }
                        if (doInsert) {
                            AllocFunctor functor;  // src: GUESS (medium)
                            functor.vtbl = vtbl_1417e16e8;
                            functor.arr = list;
                            unsigned slot = BSTArrayBase_AddUninitialized(&list->count, (IAllocatorFunctor*)&functor,  // src: GUESS (low)
                                                                          list->capacity, 8);  // src: GUESS (medium)
                            if (slot != 0xFFFFFFFFu) {
                                char** data = (char**)list->entries;  // src: GUESS (medium)
                                data[slot] = (char*)ref;
                                if (ref) {
                                    _InterlockedIncrement((volatile long*)&ref->refCount);
                                    ref = (Struct_1404cb130_ref*)held;
                                }
                                data[slot] = (char*)ref;
                            }
                        }
                    }
                }
            }
            if (ref && _InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1)
                ((void(__fastcall*)(void*))(*(const NiRefObject_vtbl**)held)->DeleteThis)(held);  // class: GUESS (confidence: medium) (read, not recorded)
            off += 8;
            --rem;
        } while (rem);
    }
    if (this->obstaclesToAddToUpdates.data)
        this->obstaclesToAddToUpdates.size = 0;
    _mm_lfence();
    DWORD tid = GetCurrentThreadId();  // src: GUESS (high)
    if (g_NavMeshObstacleManager_lock[0] == tid) {
        if (g_NavMeshObstacleManager_lock[1] == 1) {
            g_NavMeshObstacleManager_lock[0] = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)&g_NavMeshObstacleManager_lock[1], 0, 1);
        }
        _InterlockedDecrement((volatile long*)&g_NavMeshObstacleManager_lock[1]);
    }
    return tid;
}
