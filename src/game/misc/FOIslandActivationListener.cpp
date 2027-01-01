// FOIslandActivationListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FOIslandActivationListener.h
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include "types/hkpEntity.h"
#include "types/Struct_1403fcdc0.h"
#include "types/TESModel.h"
#include "types/bhkRefObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/TaskQueueInterface.h"
#include "types/BSFadeNode.h"
#include "types/bhkRigidBody.h"
#include "types/Projectile.h"
#include "types/NiObject.h"
#include "types/hkpSimulationIsland.h"
#include "types/TESObjectREFR.h"
#include "types/FOIslandActivationListener.h"
#include "types/NiAVObject.h"
#include "types/TESObjectCELL.h"
#include "types/hkpWorldObject.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "types/bhkWorld.h"
#include "types/ahkpWorld.h"

namespace {
// Struct_Ref_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1403fd240_ref: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403fd240_ref {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1403fcdc0_formFlags: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403fcdc0_formFlags {
    unsigned char _pad_0[0x18];
    signed char flags;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fcdc0_formFlags) == 0x19, "Struct_1403fcdc0_formFlags layout");
}

namespace {
// Struct_1403fd240_acquired_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403fd240_acquired_2 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fd240_acquired_2) == 0x30, "Struct_1403fd240_acquired_2 layout");
}

namespace {
// Struct_1403fd240_acquired: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403fd240_acquired {
    unsigned char _pad_0[0x20];
    char* handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fd240_acquired) == 0x28, "Struct_1403fd240_acquired layout");
}

namespace {
// Struct_1403fcdc0_classCursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fcdc0_classCursor {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fcdc0_classCursor) == 0x10, "Struct_1403fcdc0_classCursor layout");
}

namespace {
// Struct_1403fd240_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fd240_entry {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fd240_entry) == 0x10, "Struct_1403fd240_entry layout");
}

// Opaque_1403fd240_refNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403fd240_refNode;

namespace {
// Struct_1403fd240_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fd240_node {
    unsigned char _pad_0[0x10];
    void* refNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403fd240_node) == 0x18, "Struct_1403fd240_node layout");
}

namespace {
// Struct_1403fcd50_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fcd50_entry {
    unsigned char _pad_0[0x160];
    unsigned char state;  // 160  src: GUESS (low)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_1403fcd50_entry) == 0x168, "Struct_1403fcd50_entry layout");
}
extern "C" long long HandleActiveDynamicEntity(long long entry /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */);  // 1403fd450
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_1403fcdc0_unk00.h"
struct hkpEntity;
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(unsigned long long* out, hkpWorldObject* self, int key);  // 141047d80
extern "C" void* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
extern "C" void TESHavokUtilities_PopTemporaryMass(char* a1);  // 140405b00
extern "C" unsigned long long ExtraDataList_GetModelSwap(void* self);  // 14016fbd0
extern "C" char* NiObjectNET_GetTypedExtraData(void* p);  // 140fd2f90
extern "C" void TaskQueueInterface_QueueTask_68440(char* self, char* obj);  // 140668440
extern "C" unsigned long long TESObjectCELL_GetCellNodeChild4(char* a);  // 1402d4580
extern "C" void TESObjectCELL_AttachReference3D(TESObjectCELL* param_1, long long* param_2, int param_3);  // 1402d77d0
extern "C" unsigned char sub_1402e3c40(char* a);
extern "C" long long sub_140ee0fb0(char* self);
extern "C" unsigned TaskQueueInterface_QueueCellTransformChildTask(char* self, NiAVObject* queuedNode, char useAltSet);  // 1406676f0
extern "C" bool ExtraDataList_GetExtraFlag(char* self, unsigned mask);  // 140172810
extern "C" char bhkRigidBody_SetMotionType(bhkRefObject* self, int newState);  // 1410586b0
extern "C" void bhkNiCollisionObject_SetTransform(char* self, char* a2);  // 14106b160
extern "C" char DAT_143337678[];
extern "C" char* DAT_143242650;
extern "C" int DAT_1433d3d9c;
namespace {
// ref-counted pointer holder: releases (low 10 bits of +0x28 hit zero -> vfunc 1 of the sub-object at +0x20)
struct Ref {
    char* p;
    __forceinline Ref() : p(0) {}
    __forceinline ~Ref() {
        if (p) {
            if ((_InterlockedDecrement((volatile long*)&((Struct_Ref_p*)p)->unk28[0]) & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_Ref_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" unsigned char* hkpEntity_isActive(hkpEntity* self, uint8_t* out);  // 140b4b240
extern "C" char DAT_141823fe8[];
extern "C" char DAT_141866678[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void bhkWorld_LockForWrite(void* p);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void* p) throw(...);  // 14104fd00
extern "C" void hkpWorld_addIslandActivationListener(ahkpWorld* b, void* a);  // 140b58fc0
extern "C" void hkArray_pushBack_58e40(ahkpWorld* b, long long a) throw(...);  // 140b58e40
namespace {
struct Guard {
    char* obj;
    int flag;
    Guard(char* o /* src: GUESS (low) */) : obj(o), flag(1) {
        if (((ahkpWorld*)obj)->userData != nullptr) bhkWorld_LockForWrite(((ahkpWorld*)obj)->userData);
    }
    ~Guard() {
        if (((ahkpWorld*)obj)->userData != nullptr) bhkWorld_UnlockForWrite(((ahkpWorld*)obj)->userData);
    }
};
}
extern "C" void hkpWorld_removeContactListener(void*, FOIslandActivationListener*);  // 140b59020
extern "C" void hkpWorld_RemoveListener(void*, void*) throw(...);  // 140b58ea0
// 140b58ea0
namespace {
struct Scope {
    ahkpWorld* obj;  // src: GUESS (medium)
    int one;  // src: GUESS (low)
    // Begin/end hooks run on obj->userData (offset 0x430).
    Scope(ahkpWorld* o) {
        obj = o;
        one = 1;
        if (o->userData) bhkWorld_LockForWrite(o->userData);
    }
    ~Scope() {
        if (obj->userData) bhkWorld_UnlockForWrite(obj->userData);
    }
};
}

// sub_1403fcd50  name: FOIslandActivationListener::islandActivatedCallback  // src: LE_MAP (?islandActivatedCallback@FOIslandActivationListener@@UAEXPAVhkpSimulationIsland@@@Z, matched by vtable slot 0x1 of FOIslandActivationListener)
// sub_1403fcd50: for each entry of a2's pointer array (+0x60, count +0x68), call sub_1403fd450(entry,1) when entry->byte[+0x160] is not in {4,5,7}.
long long FOIslandActivationListener::ProcessEntryList(hkpSimulationIsland* container__p /* src: GUESS (low) */) {
    hkpSimulationIsland* container = container__p;
    SKD_FN(1403fcd50);
    long long result;  // src: GUESS (high)
    (void)((long long)this);
    if (container) {
        long long count = container->entities.unk08;  // src: GUESS (high)
        if (count > 0) {
            for (long long index = 0; index < count; ++index) {  // src: GUESS (high)
                result = (long long)container->entities.unk00;
                Struct_1403fcd50_entry* entry = (Struct_1403fcd50_entry*)((long long*)result)[index];  // src: GUESS (medium)
                if (entry) {
                    unsigned char state = entry->state;  // src: GUESS (medium)
                    // states 4, 5 and 7 are skipped
                    if ((unsigned char)(state - 4) > 1u && state != 7) {
                        result = HandleActiveDynamicEntity((long long)entry, 1);
                    }
                }
            }
        }
    }
    return result;
}

// sub_1403fcdc0  name: FOIslandActivationListener::islandDeactivatedCallback  // src: LE_MAP (?islandDeactivatedCallback@FOIslandActivationListener@@UAEXPAVhkpSimulationIsland@@@Z, matched by vtable slot 0x2 of FOIslandActivationListener)
// sub_1403fcdc0: for every entry of the pointer array at a2+0x60 (count at +0x68): looks up the entry's ref-counted
// 3D object (sub_141047d80 key 2 -> +0x10 -> sub_1402eece0, +1 ref) and its collision-backed node (+0x18, accepted only
// when its class chain contains DAT_143337678), then
//  - runs the object's vfuncs 0x478/0x590 (when 0x478 returns non-null),
//  - depending on flags either notifies the global DAT_143242650 (sub_140668440) or re-links the object (sub_1402d77d0,
//    sub_1402e3c40, sub_140ee0fb0, sub_1406676f0),
//  - sub_14104cb90(.., 5, 1, 0, 1) when sub_140172810(obj+0x70, 2) says so,
//  - for entries whose +0x4c & 0x7f == 0x14 (and object type != 0x3E) rebuilds the physics transform (3x3 basis packed
//    row-wise + translation scaled by 69.99125) from the node's vfunc 0x1D0 and applies it with sub_14106b160.
// Releases the +1 ref at the end of each iteration.
void FOIslandActivationListener::ProcessIslandEntities(hkpSimulationIsland* owner__p /* src: GUESS (medium) */) {
    hkpSimulationIsland* owner = owner__p;
    SKD_FN(1403fcdc0);
    if (!owner) return;
    long long count = owner->entities.unk08;
    for (long long i = 0; i < count; ++i) {
        hkpWorldObject* worldObj = (hkpWorldObject*)(((char**)owner->entities.unk00)[i]);  // src: GUESS (medium)
        u64 lookupOut;  // src: GUESS (low)
        NiAVObject* ref3dRaw = 0;  // src: GUESS (medium)
        {
            Struct_1403fcdc0* r = (Struct_1403fcdc0*)hkpWorldObject_GetProperty_47d80(&lookupOut, worldObj, 2);
            if (r->propertyValue) ref3dRaw = (NiAVObject*)((Struct_1403fcdc0_unk00*)r->propertyValue)->unk10;
        }
        Ref ref;
        if (ref3dRaw) {
            TESObjectREFR* n = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D(ref3dRaw);  // src: GUESS (confidence: medium) (read off the code: n -> TESObjectREFR)
            if (n) {
                _InterlockedIncrement((volatile long*)&n->_refCount);
                ref.p = (char*)n;
            }
        }
        TESObjectREFR* obj3d = (TESObjectREFR*)ref.p;  // src: GUESS (medium)

        bhkRefObject* collNode = 0;  // src: GUESS (medium)
        if (worldObj) {
            collNode = (bhkRefObject*)*(char**)&worldObj->userData;
            if (collNode) {
                Struct_1403fcdc0_classCursor* classCursor = (Struct_1403fcdc0_classCursor*)((bhkRigidBody*)collNode)->GetRTTI();  // src: GUESS (low)
                if (classCursor) {
                    while ((char*)classCursor != bhkRigidBody_ms_RTTI) {
                        classCursor = (Struct_1403fcdc0_classCursor*)classCursor->next;
                        if (!classCursor) {
                            collNode = 0;
                            break;
                        }
                    }
                } else {
                    collNode = 0;
                }
            }
        }
        collNode->UnregisterCollisionListener();
        TESHavokUtilities_PopTemporaryMass((char*)collNode);

        TESModel* lockState = 0;  // src: GUESS (low)
        BSFadeNode* baseForm = 0;  // src: GUESS (medium)
        bool flagBit3 = false;  // src: GUESS (low)
        if (obj3d) {
            lockState = (TESModel*)ExtraDataList_GetModelSwap(&obj3d->extraList);
            baseForm = (BSFadeNode*)obj3d->Get3D2();
            char* formFlags = NiObjectNET_GetTypedExtraData(baseForm);  // src: GUESS (low)
            if (formFlags && (((Struct_1403fcdc0_formFlags*)formFlags)->flags & 8)) flagBit3 = true;
        }
        bool flagBit7 = false;  // src: GUESS (low)
        if (obj3d) {
            char* formFlags = NiObjectNET_GetTypedExtraData(baseForm);  // src: GUESS (low)
            if (formFlags && (((Struct_1403fcdc0_formFlags*)formFlags)->flags & 0x80)) flagBit7 = true;
        }

        if (obj3d) {
            if (obj3d->AsProjectile())
                ((Projectile*)obj3d)->ReportHavokDeactivation();
            if (lockState || (flagBit3 && !flagBit7)) {
                if (TaskQueueInterface_pInstance) TaskQueueInterface_QueueTask_68440(TaskQueueInterface_pInstance, (char*)baseForm);
            } else {
                TESObjectCELL* linkOwner = obj3d->parentCell;  // src: GUESS (low)
                if (linkOwner && baseForm) {
                    unsigned long long formKey = (unsigned long long)baseForm->parent;  // src: GUESS (low)
                    if (formKey == TESObjectCELL_GetCellNodeChild4((char*)linkOwner)) TESObjectCELL_AttachReference3D(linkOwner, (long long*)obj3d, 0);
                }
                int savedFlag = g_FOIslandActivationListener_islandDeactivatedCallback_count;  // src: GUESS (low)
                if (sub_1402e3c40((char*)obj3d)) savedFlag = 0;
                g_FOIslandActivationListener_islandDeactivatedCallback_count = savedFlag;
                if (TaskQueueInterface_pInstance && baseForm) {
                    char* typed = ((char)obj3d->formType == 0x3E) ? (char*)obj3d : 0;  // src: GUESS (low)
                    if (!typed) {
                        sub_140ee0fb0((char*)baseForm);
                        TaskQueueInterface* global = (TaskQueueInterface*)TaskQueueInterface_pInstance;  // src: GUESS (low)
                        NiNode* targetNode = ((NiObject*)baseForm)->AsNode();  // src: GUESS (low)
                        TaskQueueInterface_QueueCellTransformChildTask((char*)global, targetNode, 1);
                    }
                }
            }
            if (ExtraDataList_GetExtraFlag((char*)&obj3d->extraList, 2)) bhkWorld::SetMotion(ref3dRaw, 5, 1, 0, 1);
        }

        if ((*(char*)&worldObj->collidable.broadPhaseHandle.collisionFilterInfo & 0x7F) == 0x14 && obj3d) {
            char* typed = ((char)obj3d->formType == 0x3E) ? (char*)obj3d : 0;  // src: GUESS (low)
            if (!typed && collNode) {
                bhkRigidBody_SetMotionType(collNode, 4);
                u64 lookupOut2;  // src: GUESS (low)
                bhkNiCollisionObject* physObj = (bhkNiCollisionObject*)*hkpWorldObject_GetProperty_47d80(&lookupOut2, worldObj, 2);  // src: GUESS (medium)
                if (physObj) {
                    unsigned short physFlags = *(unsigned short*)&physObj->flags;  // src: GUESS (low)
                    if (!((physFlags >> 3) & 1)) {
                        *(unsigned short*)&physObj->flags = physFlags | 8;
                        __declspec(align(16)) float xform[16];  // src: GUESS (medium)
                        ((bhkRigidBody*)collNode)->GetTransform((char*)xform);
                        float basis[12];  // src: GUESS (medium)
                        basis[0] = xform[0];
                        basis[3] = xform[1];
                        basis[6] = xform[2];
                        basis[1] = xform[4];
                        basis[4] = xform[5];
                        basis[7] = xform[6];
                        basis[2] = xform[8];
                        basis[5] = xform[9];
                        basis[8] = xform[10];
                        basis[9] = xform[12] * 69.99124908447266f;
                        basis[10] = xform[13] * 69.99124908447266f;
                        basis[11] = xform[14] * 69.99124908447266f;
                        bhkNiCollisionObject_SetTransform((char*)physObj, (char*)basis);
                        *(unsigned short*)&physObj->flags &= 0xFFF7;
                    }
                }
            }
        }
    }
}

// sub_1403fd240  name: FOIslandActivationListener::entityAddedCallback  // src: LE_MAP (?entityAddedCallback@FOIslandActivationListener@@UAEXPAVhkpEntity@@@Z, matched by vtable slot 0x1 of FOIslandActivationListener (+0x8))
// Conditional state dispatch on a2: lookup, refcount node chain, vtable walk, release.
void FOIslandActivationListener::entityAddedCallback(hkpWorldObject* self /* src: GUESS (medium) */) {
    SKD_FN(1403fd240);
    (void)((void*)this);
    if (!self)
        return;
    try {
        char lookupResult;  // src: GUESS (low) out-param of sub_140b4b240
        unsigned long long keyStorage;  // src: GUESS (medium) sub_141047d80 writes a qword through rcx
        Struct_1403fd240_acquired* acquired = 0;  // src: GUESS (medium) ref holding the extra refcount
        char* acquiredCopy = 0;  // src: GUESS (medium) second copy of acquired
        char* selected = 0;  // src: GUESS (low) ref whose state byte is 0x3E
        Opaque_1403fd240_refNode* refNode = 0;  // src: GUESS (low) node->+0x10 from lookup
        char* ref;  // src: GUESS (medium) result of FindReferenceFor3D
        char* container;  // src: GUESS (low) userData object with vtable
        Struct_1403fd240_entry* entry;  // src: GUESS (low) walked list entry
        if (*hkpEntity_isActive((hkpEntity*)self, (uint8_t*)&lookupResult)) {
            unsigned char state = ((hkpEntity*)self)->motion.type;  // src: GUESS (low) state byte at +0x160
            if ((((unsigned char)(state - 4)) & 0xFC) != 0 || state == 6)
                ((void (*)(char* self, int x))HandleActiveDynamicEntity)((char*)self, 0);
            return;
        }
        if ((*(char*)&((hkpEntity*)self)->collidable.broadPhaseHandle.collisionFilterInfo & 0x7F) != 0x14)
            return;
        {
            Struct_1403fcdc0* slot = (Struct_1403fcdc0*)hkpWorldObject_GetProperty_47d80(&keyStorage, self, 2);
            Struct_1403fd240_node* node = (Struct_1403fd240_node*)slot->propertyValue;
            if (node)
                refNode = (Opaque_1403fd240_refNode*)node->refNode;
            else
                refNode = 0;
            selected = 0;
            acquiredCopy = 0;
            acquired = 0;
            if (refNode) {
                ref = (char*)TESObjectREFR_FindReferenceFor3D(refNode);
                if (ref) {
                    // take an extra reference on the 3D ref before using it
                    _InterlockedIncrement((volatile long*)&((Struct_1403fd240_ref*)ref)->refCount[0]);
                    acquired = (Struct_1403fd240_acquired*)ref;
                    acquiredCopy = ref;
                    if ((unsigned char)ref[0x1A] == 0x3E)
                        selected = ref;
                    if (!selected) {
                        container = (char*)self->userData;
                        if (container) {
                            entry = (Struct_1403fd240_entry*)((NiObject*)container)->GetRTTI();
                            if (entry) {
                                while ((char*)entry != bhkRigidBody_ms_RTTI) {
                                    entry = (Struct_1403fd240_entry*)entry->next;
                                    if (!entry)
                                        goto LABEL_21;
                                }
                                bhkRigidBody_SetMotionType((bhkRefObject*)container, 4);
                            }
                        }
                    }
                }
            }
        }
    LABEL_21:
        // drop the reference taken above; release the object when the count hits zero
        if (acquired && (_InterlockedDecrement((volatile long*)((Struct_1403fd240_acquired_2*)acquired)->refCount) & 0x3FF) == 0)
            ((NiRefObject*)&acquired->handleRefObject)->DeleteThis();
    } catch (...) {
        throw;
    }
}

// sub_1403fd370  name: FOIslandActivationListener::entitySetMotionTypeCallback  // src: LE_MAP (?entitySetMotionTypeCallback@FOIslandActivationListener@@UAEXPAVhkpEntity@@@Z, matched by vtable slot 0x4 of FOIslandActivationListener (+0x8))
void FOIslandActivationListener::entitySetMotionTypeCallback(void* entity /* src: GUESS (high) */) {
    SKD_FN(1403fd370);
    (void)((void*)this);
    if (entity) {
        char lookupFlag;  // src: GUESS (low) out-param filled by sub_140b4b240
        if (*hkpEntity_isActive((hkpEntity*)entity, (uint8_t*)&lookupFlag)) {
            unsigned char state = ((hkpEntity*)entity)->motion.type;  // src: GUESS (medium) state byte at +0x160
            // Values 4..7 are skipped, except 6 which still dispatches.
            if (((unsigned)(state - 4) & 0xFC) != 0 || state == 6) {
                ((void (*)(void* a1, bool entity))HandleActiveDynamicEntity)(entity, true);
            }
        }
    }
}

// sub_1403fd3e0  name: FOIslandActivationListener::`scalar deleting destructor'  // src: LE_MAP (??_GFOIslandActivationListener@@UAEPAXI@Z, matched by vtable slot 0x0 of FOIslandActivationListener)
FOIslandActivationListener* FOIslandActivationListener::DeletingDtor(unsigned int flags) {
    SKD_FN(1403fd3e0);
    (*(void**)&static_cast<hkpEntityListener&>(*this)) = hkpEntityListener_vftable;  // hkpEntityListener base vptr
    (*(void**)this) = hkpIslandActivationListener_vftable;  // own vptr
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_1403fcc30  name: FOIslandActivationListener::AddToWorld  // src: LE_MAP (?AddToWorld@FOIslandActivationListener@@QAEXPAVhkpWorld@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 6.7 above the next one)
// sub_1403fcc30 -- if `b` is non-null: scoped around the notify of b's sub-object at +0x430
// (sub_14104fce0 on entry, sub_14104fd00 on exit), call sub_140b58fc0(b, a) then
// sub_140b58e40(b, a ? a+8 : 0).
void FOIslandActivationListener::AddToWorld(ahkpWorld* owner /* src: GUESS (medium) */) {
    SKD_FN(1403fcc30);
    if (owner != 0) {
        Guard g((char*)owner);  // src: GUESS (medium) -- RAII scope for the +0x430 notify
        hkpWorld_addIslandActivationListener(owner, this);
        hkArray_pushBack_58e40(owner, (long long)(this ? (char*)&static_cast<hkpEntityListener&>(*this) : 0));
    }
}

// sub_1403fccc0  name: FOIslandActivationListener::RemoveFromWorld  // src: LE_MAP (?RemoveFromWorld@FOIslandActivationListener@@QAEXPAVhkpWorld@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 6.7 above the next one)
// sub_1403fccc0 -- scoped begin/end (via obj+0x430) around two calls on `obj` for `self`
void FOIslandActivationListener::RemoveFromWorld(ahkpWorld* obj /* src: GUESS (high) */) {
    SKD_FN(1403fccc0);
    if (obj != 0) {
        Scope s(obj);  // src: GUESS (medium)
        hkpWorld_removeContactListener(obj, this);
        hkpWorld_RemoveListener(obj, this ? (char*)&static_cast<hkpEntityListener&>(*this) : 0);
    }
}
