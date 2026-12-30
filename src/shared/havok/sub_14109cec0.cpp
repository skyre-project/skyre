// name: bhkRagdollInstance::ScaleRagdoll  // src: GUESS (confidence: medium) (scales the capsule shape and rebuilds per-bone constraints from a scale factor)
// Reconstructs sub_14109cec0: scales and rebuilds a ragdoll's capsule shape and Havok constraints.
#include "types/hkpWorld.h"
#include "types/bhkRigidBody.h"
#include "types/NiCollisionObject.h"
#include "types/HavokConstraintCinfoRecord.h"
#include "types/NiAVObject.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/bhkCollisionObject.h"
#include "types/bhkRefObject.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14109cec0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109cec0_v18 {
    unsigned char _pad_0[0x30];
    unsigned char pivotA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pivotB[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14109cec0_v18) == 0x48, "Struct_14109cec0_v18 layout");
}

namespace {
// Struct_14109cec0_v28: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109cec0_v28 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14109cec0_v28) == 0x20, "Struct_14109cec0_v28 layout");
}

namespace {
// Struct_14109cec0_constraintData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109cec0_constraintData {
    unsigned char _pad_0[0x10];
    char* pivotData;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14109cec0_constraintData) == 0x28, "Struct_14109cec0_constraintData layout");
}

namespace {
// Struct_14109cec0_v66: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109cec0_v66 {
    unsigned char _pad_0[0x430];
    char* ownerWorld;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_14109cec0_v66) == 0x438, "Struct_14109cec0_v66 layout");
}

namespace {
struct Struct_14109cec0_rtti;
}

// Opaque_14109cec0_capsuleAlt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14109cec0_capsuleAlt;

// Opaque_14109cec0_v33: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14109cec0_v33;

// Opaque_14109cec0_v64: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14109cec0_v64;

// Opaque_14109cec0_v67: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14109cec0_v67;

namespace {
// Struct_14109cec0_capsuleBody: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109cec0_capsuleBody {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0xB4];          // 20  src: SHAPE (embedded object: address only)
    unsigned int unkD4;                 // D4
    unsigned int unkD8;                 // D8
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_14109cec0_capsuleBody) == 0xE0, "Struct_14109cec0_capsuleBody layout");
}

namespace {
// Struct_14109cec0_params: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109cec0_params {
    unsigned char _pad_0[0x18];
    void* constraintInfos;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int constraintCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    void* constraintTypes;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    float scaleFactor;                        // 48  src: GUESS (low)
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    float radius;                        // 54  src: GUESS (low)
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14109cec0_params) == 0x60, "Struct_14109cec0_params layout");
}

namespace {
// Struct_14109cec0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109cec0_rtti {
    unsigned char _pad_0[0x8];
    Struct_14109cec0_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14109cec0_rtti) == 0x10, "Struct_14109cec0_rtti layout");
}

namespace {
// Struct_14109cec0_v32: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14109cec0_v32 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_14109cec0_v32) == 0x20, "Struct_14109cec0_v32 layout");
}

namespace {
struct Node1402fa190 {
    void** vtbl;
    uint64_t pad08;
    char* field10;
    uint64_t pad18;
    uint64_t pad20;
    char** array28;
    uint64_t pad30;
    uint32_t count38;
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" char DAT_143337690[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __m128 DAT_1419ba670;
extern "C" void* vtbl_141826ec8[];
extern "C" void* vtbl_141827e28[];
extern "C" void* vtbl_141827fe0[];
extern "C" void* vtbl_141a844f8[];
extern "C" void* vtbl_141864f78[];
extern "C" void* vtbl_141a85b30[];
extern "C" void* vtbl_141a8a528[];
extern "C" void* vtbl_141a82c38[];
extern "C" void* vtbl_141941580[];
extern "C" void* vtbl_141a8a0c0[];
extern "C" void* vtbl_1417e16e8[];
extern "C" void* vtbl_1417e1408[];

extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" int DAT_143337948;
extern "C" int DAT_143337a68;
extern "C" int DAT_143337a38;
extern "C" int DAT_1433389c8;
extern "C" int DAT_143337a20;
extern "C" int DAT_1433387a8;
extern "C" int DAT_143338950;

extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" int DAT_14331c600;
extern "C" uint8_t DAT_1420cedf4;
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1417ed698;

extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" Node1402fa190* bhkCollisionObject_func(bhkCollisionObject* self);
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkpRigidBody_setMass(char* a, float b);  // 140b4cdd0
extern "C" char* hkpRigidBody_getStoredDynamicMotion(char* a);  // 140b4d460
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void bhkRigidBody_RemoveActCon(char* self, long long value);  // 141059170
extern "C" void bhkRigidBody_AddLinkedObject(char* self, char* obj);  // 141059220
extern "C" bhkRefObject* bhkRefObject_ctor(void** self);  // 141082510
extern "C" void bhkCapsuleShape_CreateHavokShape(char* self, void* a2, void* a3, float a4);  // 141088c00
extern "C" void ScaleConstraintPivots(float f, void* p);  // 14108f800
extern "C" void sub_141090200(float f, void* p);
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void bhkConstraint_Init(void** self, char* p);  // 141092200
extern "C" void hkHingeConstraintCinfo_ApplyScale(float f, void* p);  // 14109fe20
extern "C" void hkBallAndSocketConstraintCinfo_ApplyScale(float f, void* p);  // 1410b5ab0
extern "C" void hkRagdollConstraintCinfo_ApplyScale(float f, void* p);  // 1410b9670
extern "C" long long bhkConstraintManager_Clone(char* newChild, char* a2);  // 1410cf530

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct BSTArrayHeap {
    void** data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};

// retail packs this 4-byte (f0C at +0xc): natural alignment put it at +0x10 and shifted the fields after it
#pragma pack(push, 4)
struct LoopTemp {
    char pad00[8];
    char sub1[4];
    int64_t f0C;
    int32_t f14;
    void* f18;
    int64_t pad20;
    int64_t f28;
    int64_t pad30;
    char sub2[4];
    int64_t f3C;
    int32_t f44;
    void* f48;
    int64_t pad50;
    int64_t f58;
    int32_t f60;
    uint8_t f64;
    char pad65[3];
    int32_t f68;
    int32_t f6C;
    int32_t f70;
    int32_t pad74;
};
#pragma pack(pop)
static_assert(sizeof(LoopTemp) == 0x78, "LoopTemp layout");
static_assert(offsetof(LoopTemp, f0C) == 0xc, "LoopTemp layout");
static_assert(offsetof(LoopTemp, pad50) == 0x50, "LoopTemp layout");
static_assert(offsetof(LoopTemp, pad74) == 0x74, "LoopTemp layout");

__forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14109cec0(Struct_14109cec0_params* params /* src: GUESS (low) */, NiAVObject* refr /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    TagScope tagScope(0x36);

    NiCollisionObject* rootObj = refr->collisionObject;  // src: GUESS (medium)
    if (!rootObj) return;

    Struct_14109cec0_rtti* rtti = (Struct_14109cec0_rtti*)rootObj->GetRTTI();
    bool isType = false;
    if (rtti) {
        while ((char*)rtti != fBS2HkScaleSC) {
            rtti = rtti->next;
            if (!rtti) goto done_rtti;
        }
        isType = true;
    }
done_rtti:
    bhkCollisionObject* target = (bhkCollisionObject*)(isType ? ((char*)rootObj) : nullptr);
    if (!target) return;

    Node1402fa190* shape = bhkCollisionObject_func(target);  // src: GUESS (medium)
    if (!shape) return;

    char* capsule = shape->field10;  // src: GUESS (medium)
    if (!capsule) return;

    float scaleFactor = params->scaleFactor;  // src: GUESS (medium)
    char* scaledCapsule = hkpRigidBody_getStoredDynamicMotion(capsule);  // src: GUESS (low)
    Opaque_14109cec0_capsuleAlt* capsuleAlt = (Opaque_14109cec0_capsuleAlt*)shape->field10;  // src: GUESS (low)
    if (scaledCapsule) {
        (*(void (**)(char*, float))(*(char**)scaledCapsule + 0x18))(scaledCapsule, scaleFactor);
    } else if (capsuleAlt) {
        hkpRigidBody_setMass((char*)capsuleAlt, scaleFactor);  // src: GUESS (low)
    }

    Struct_14109cec0_capsuleBody* capsuleBody = (Struct_14109cec0_capsuleBody*)shape->field10;  // src: GUESS (medium)
    capsuleBody->unkD4 = params->unk50;
    capsuleBody->unkD8 = params->unk4C;
    char* constraintSlot = capsuleBody ? (char*)&capsuleBody->unk20 : nullptr;
    NiRefObject* constraintData = (NiRefObject*)((constraintSlot && *(char**)constraintSlot) ? *(char**)(*(char**)constraintSlot + 0x10) : nullptr);  // src: GUESS (medium)
    ((Struct_14109cec0_constraintData*)constraintData)->unk20 = params->unk58;

    void** allocObj = (void**)MMAlloc(0x28);  // src: GUESS (medium)
    void** shapeObj = allocObj;  // src: GUESS (low)
    if (shapeObj) {
        Struct_14109cec0_v18* pivotBlock = (Struct_14109cec0_v18*)((Struct_14109cec0_constraintData*)constraintData)->pivotData;
        void* pivotA = &kVec4_Zero_copy2;
        void* pivotB = &pivotBlock->pivotB;
        if (pivotBlock) {
            pivotA = &pivotBlock->pivotA;
        } else {
            pivotB = &kVec4_Zero_copy2;
        }
        float scaledRadius = scale * params->radius;
        bhkRefObject_ctor(shapeObj);  // src: GUESS (low)
        shapeObj[3] = nullptr;
        *shapeObj = vtbl_141826ec8;
        *((uint32_t*)shapeObj + 8) = 0;
        ++bhkShape_iCount;
        *shapeObj = vtbl_141827e28;
        ++bhkSphereRepShape_iCount;
        *shapeObj = vtbl_141827fe0;
        ++bhkConvexShape_iCount;
        *shapeObj = vtbl_141a844f8;
        ++g_bhkCapsuleShape_count;
        bhkCapsuleShape_CreateHavokShape((char*)shapeObj, pivotA, pivotB, scaledRadius);  // src: GUESS (low)
    } else {
        shapeObj = nullptr;
    }

    _InterlockedIncrement((volatile long*)shapeObj + 2);
    *((uint32_t*)shapeObj + 8) = params->unk58;
    (*(void (**)(char*, void*))(*(char**)capsule + 0x18))(capsule, shapeObj[2]);
    if (_InterlockedExchangeAdd((volatile long*)&constraintData->_refCount, -1) == 1) {
        constraintData->DeleteThis();
    }

    BSTArrayHeap arr79;
    uint32_t cap1 = shape->count38;
    BSTArrayHeapAllocator_ctor((char*)&arr79.data);
    BSTArrayBase_ctor((char*)&arr79.size);
    IAllocatorFunctor func1;
    func1.vtbl = vtbl_1417e16e8;
    func1.alloc = &arr79.data;
    BSTArrayBase_InitialReserve(&arr79.size, (void***)&func1, cap1, 8u);
    func1.vtbl = vtbl_1417e1408;

    BSTArrayHeap arr76;
    uint32_t cap2 = shape->count38;
    BSTArrayHeapAllocator_ctor((char*)&arr76.data);
    BSTArrayBase_ctor((char*)&arr76.size);
    IAllocatorFunctor func2;
    func2.vtbl = vtbl_1417e16e8;
    func2.alloc = &arr76.data;
    BSTArrayBase_InitialReserve(&arr76.size, (void***)&func2, cap2, 8u);
    func2.vtbl = vtbl_1417e1408;

    uint32_t elemIdx = 0;  // src: GUESS (medium)
    uint32_t loopIdx = 0;  // src: GUESS (medium)
    for (uint32_t prevIdx = 0; loopIdx < params->constraintCount; prevIdx = loopIdx) {
        size_t idx = loopIdx;
        char* element = shape->array28[idx];
        if (element) {
            Struct_14109cec0_v28* elementInfo = (Struct_14109cec0_v28*)(*(char* (**)(char*, void***))(*(char**)element + 0x178))(element, &allocObj);
            char* pairLow;
            char* pairHigh;
            if (elementInfo) {
                pairLow = (char*)&elementInfo->unk10;
                pairHigh = (char*)&elementInfo->unk18;
            } else {
                pairLow = (char*)0x18;
                pairHigh = (char*)0x20;
            }
            HavokConstraintCinfoRecord* cinfoRecord = (HavokConstraintCinfoRecord*)((uint64_t**)(params->constraintInfos))[idx];
            cinfoRecord->unk18 = *(uint64_t*)pairLow;
            cinfoRecord->unk20 = *(uint64_t*)pairHigh;

            Struct_14109cec0_v32* constraint = nullptr;
            LoopTemp tmp;
            tmp.f0C = 0;
            tmp.f14 = 0;
            tmp.f18 = g_TESBoundObject_Clone3D_77e20_data_2;
            tmp.f28 = 0;
            tmp.f3C = 0;
            tmp.f44 = 0;
            tmp.f48 = g_TESBoundObject_Clone3D_77e20_data;
            tmp.f58 = 0;
            tmp.f60 = g_TES_ctor_int_3;
            tmp.f64 = g_TESBoundObject_Clone3D_77e20_flag;
            tmp.f70 = 0x3F800000;
            tmp.f6C = 0x3F800000;
            tmp.f68 = 0x3F800000;

            Opaque_14109cec0_v33* constraintInfo = (Opaque_14109cec0_v33*)cinfoRecord->constraintData;
            int constraintType = ((int*)(params->constraintTypes))[idx];
            float absA3 = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(scale), kMask_AllA));
            float thresh = kFloat_0p0001;
            float one = kFloat_1_copy10;

            if (constraintType == 0) {
                hkBallAndSocketConstraintCinfo_ApplyScale(scale, constraintInfo);
                void** p = (void**)MMAlloc(0x20);
                constraint = (Struct_14109cec0_v32*)p;
                if (p) {
                    bhkRefObject_ctor(p);
                    constraint->unk18 = nullptr;
                    constraint->vtbl = vtbl_141864f78;
                    bhkConstraint_Init((void**)constraint, (char*)&cinfoRecord->constraintData);
                    ++bhkConstraint_iCount;
                    constraint->vtbl = vtbl_141a8a0c0;
                    ++g_bhkBallAndSocketConstraint_count;
                } else {
                    constraint = nullptr;
                }
                if (absA3 > thresh) {
                    RefObj* motorRef = (RefObj*)bhkConstraintManager_Clone((char*)constraintInfo, tmp.pad00);
                    if (motorRef) {
                        hkConstraintCinfo_SetData((char*)cinfoRecord, (char*)motorRef);
                        hkReferencedObject_RemoveReference(motorRef);
                    }
                }
                hkBallAndSocketConstraintCinfo_ApplyScale(one / scale, constraintInfo);
            } else if (constraintType == 1) {
                hkHingeConstraintCinfo_ApplyScale(scale, constraintInfo);
                void** p = (void**)MMAlloc(0x20);
                constraint = (Struct_14109cec0_v32*)p;
                if (p) {
                    bhkRefObject_ctor(p);
                    constraint->unk18 = nullptr;
                    constraint->vtbl = vtbl_141864f78;
                    ++bhkConstraint_iCount;
                    constraint->vtbl = vtbl_141941580;
                    bhkConstraint_Init((void**)constraint, (char*)&cinfoRecord->constraintData);
                    ++bhkHingeConstraint_iCount;
                } else {
                    constraint = nullptr;
                }
                if (absA3 > thresh) {
                    RefObj* hingeRef = (RefObj*)bhkConstraintManager_Clone((char*)constraintInfo, tmp.pad00);
                    if (hingeRef) {
                        hkConstraintCinfo_SetData((char*)cinfoRecord, (char*)hingeRef);
                        hkReferencedObject_RemoveReference(hingeRef);
                    }
                }
                hkHingeConstraintCinfo_ApplyScale(one / scale, constraintInfo);
            } else if (constraintType == 2) {
                ScaleConstraintPivots(scale, constraintInfo);
                void** p = (void**)MMAlloc(0x20);
                constraint = (Struct_14109cec0_v32*)p;
                if (p) {
                    bhkRefObject_ctor(p);
                    constraint->unk18 = nullptr;
                    constraint->vtbl = vtbl_141864f78;
                    ++bhkConstraint_iCount;
                    constraint->vtbl = vtbl_141a82c38;
                    bhkConstraint_Init((void**)constraint, (char*)&cinfoRecord->constraintData);
                    ++g_WeaponObject_Constrain_count;
                } else {
                    constraint = nullptr;
                }
                if (absA3 > thresh) {
                    RefObj* ballRef = (RefObj*)bhkConstraintManager_Clone((char*)constraintInfo, tmp.pad00);
                    if (ballRef) {
                        hkConstraintCinfo_SetData((char*)cinfoRecord, (char*)ballRef);
                        hkReferencedObject_RemoveReference(ballRef);
                    }
                }
                ScaleConstraintPivots(one / scale, constraintInfo);
            } else if (constraintType == 7) {
                hkRagdollConstraintCinfo_ApplyScale(scale, constraintInfo);
                void** p = (void**)MMAlloc(0x20);
                constraint = (Struct_14109cec0_v32*)p;
                if (p) {
                    bhkRefObject_ctor(p);
                    constraint->unk18 = nullptr;
                    constraint->vtbl = vtbl_141864f78;
                    ++bhkConstraint_iCount;
                    constraint->vtbl = vtbl_141a8a528;
                    bhkConstraint_Init((void**)constraint, (char*)&cinfoRecord->constraintData);
                    ++g_bhkRagdollConstraint_count;
                } else {
                    constraint = nullptr;
                }
                if (absA3 > thresh) {
                    RefObj* ragdollRef = (RefObj*)bhkConstraintManager_Clone((char*)constraintInfo, tmp.pad00);
                    if (ragdollRef) {
                        hkConstraintCinfo_SetData((char*)cinfoRecord, (char*)ragdollRef);
                        hkReferencedObject_RemoveReference(ragdollRef);
                    }
                }
                hkRagdollConstraintCinfo_ApplyScale(one / scale, constraintInfo);
            } else if (constraintType == 13) {
                sub_141090200(scale, constraintInfo);
                void** p = (void**)MMAlloc(0x20);
                constraint = (Struct_14109cec0_v32*)p;
                if (p) {
                    bhkRefObject_ctor(p);
                    constraint->unk18 = nullptr;
                    constraint->vtbl = vtbl_141864f78;
                    ++bhkConstraint_iCount;
                    constraint->vtbl = vtbl_141a85b30;
                    bhkConstraint_Init((void**)constraint, (char*)&cinfoRecord->constraintData);
                    ++g_bhkMalleableConstraint_count;
                } else {
                    constraint = nullptr;
                }
                if (absA3 > thresh) {
                    RefObj* malleableRef = (RefObj*)bhkConstraintManager_Clone((char*)constraintInfo, tmp.pad00);
                    if (malleableRef) {
                        hkConstraintCinfo_SetData((char*)cinfoRecord, (char*)malleableRef);
                        hkReferencedObject_RemoveReference(malleableRef);
                    }
                }
                sub_141090200(one / scale, constraintInfo);
            }

            IAllocatorFunctor func3;
            func3.vtbl = vtbl_1417e16e8;
            func3.alloc = &arr76.data;
            unsigned constraintIndex = BSTArrayBase_AddUninitialized(&arr76.size, &func3, arr76.cap, 8u);
            func3.vtbl = vtbl_1417e1408;
            if (constraintIndex != 0xFFFFFFFFu) {
                arr76.data[constraintIndex] = constraint;
                if (constraint) {
                    _InterlockedIncrement((volatile long*)constraint + 2);
                }
            }

            char** elementArray = shape->array28;
            IAllocatorFunctor func4;
            func4.vtbl = vtbl_1417e16e8;
            func4.alloc = &arr79.data;
            unsigned elementIndex = BSTArrayBase_AddUninitialized(&arr79.size, &func4, arr79.cap, 8u);
            func4.vtbl = vtbl_1417e1408;
            if (elementIndex != 0xFFFFFFFFu) {
                void** data79 = arr79.data;
                data79[elementIndex] = elementArray[idx];
                Opaque_14109cec0_v64* elementRef = (Opaque_14109cec0_v64*)elementArray[idx];
                if (elementRef) {
                    _InterlockedIncrement((volatile long*)elementRef + 2);
                }
                data79[elementIndex] = elementRef;
            }

            BSTArrayBase_ClearAndDeallocate(tmp.sub2);
            NiCloningProcess_TableType_NiObject_NiObject_dtor(tmp.sub1);
            elemIdx = 0;
        }
        loopIdx = prevIdx + 1;
    }

    for (uint32_t j = 0; j < arr79.size; ++j) {
        bhkRigidBody_RemoveActCon((char*)shape, (long long)arr79.data[j]);
    }

    hkpWorld* world = ((bhkRigidBody*)shape)->GetWorld1();
    Opaque_14109cec0_v67* worldLink = (Opaque_14109cec0_v67*)(world ? ((Struct_14109cec0_v66*)world)->ownerWorld : nullptr);

    uint32_t constraintCount = arr76.size;
    if (constraintCount) {
        do {
            bhkRigidBody_AddLinkedObject((char*)shape, (char*)arr76.data[elemIdx]);
            char* elem = (char*)arr76.data[elemIdx];
            (*(void (**)(char*, char*))(*(char**)elem + 0x148))(elem, (char*)worldLink);
            ++elemIdx;
            constraintCount = arr76.size;
        } while (elemIdx < constraintCount);
    }

    void** cursor = arr76.data;
    if (cursor) {
        for (uint32_t k = 0; k < constraintCount; ++k) {
            NiRefObject* pendingRef = (NiRefObject*)*cursor;
            if (pendingRef && _InterlockedExchangeAdd((volatile long*)&pendingRef->_refCount, -1) == 1) {
                pendingRef->DeleteThis();
            }
            ++cursor;
        }
        BSTArrayHeapAllocator_Deallocate((void**)(&arr76.data));
        arr76.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();

    void** elementCursor = arr79.data;
    if (elementCursor) {
        if (arr79.size) {
            u64 remaining = arr79.size;
            do {
                NiRefObject* pendingElem = (NiRefObject*)*elementCursor;
                if (pendingElem && _InterlockedExchangeAdd((volatile long*)&pendingElem->_refCount, -1) == 1) {
                    pendingElem->DeleteThis();
                }
                ++elementCursor;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)(&arr79.data));
        arr79.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
}
