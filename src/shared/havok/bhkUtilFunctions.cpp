// bhkUtilFunctions: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkUtilFunctions.h
#include "mem_context.h"
#include "types/bhkUtilFunctions.h"
#include "engine_views.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/bhkSerializable.h"
#include "types/hkpConstraintInstance.h"
#include "types/bhkConstraint.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include <windows.h>
#include <intrin.h>
#include "types/bhkCollisionObject.h"
#include <stdint.h>
#include <emmintrin.h>
#include "field_vcall_ref_extra_handle.h"
#include "field_vcall_fixed_strings_ref.h"
#include <stddef.h>
#include <new>
#include <stdlib.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/bhkRigidBody.h"
#include "types/hkpShapeContainer.h"
#include "types/bhkRefObject.h"
#include "types/hkpTriangleShape.h"
#include "types/hkpShape.h"
#include "types/BSFadeNode.h"
#include "types/hkpWorldObject.h"
#include "types/Struct_141067e90.h"

namespace {
// Struct_141051b70_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141051b70_target {
    char* userData;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_141051de0_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141051de0_entry {
    unsigned char _pad_0[0x10];
    void* sceneObject;  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_1410527f0_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410527f0_v24 {
    unsigned char _pad_0[0x60];
    float pivotA;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x3C];
    float pivotB;  // A0  src: GUESS (medium)
};
}
namespace {
// Struct_1410527f0_v30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410527f0_v30 {
    unsigned char _pad_0[0x60];
    float pivotA;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x3C];
    float pivotB;  // A0  src: GUESS (medium)
};
}
namespace {
// Struct_1410527f0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410527f0_data {
    unsigned char _pad_0[0x54];
    float restLength;  // 54  src: GUESS (medium)
};
}
namespace {
// Struct_1410527f0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410527f0_vftable {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x8];  // 138  src: SHAPE (embedded object: address only)
};
}
namespace {
// Struct_1410527f0_bodyA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410527f0_bodyA {
    unsigned char _pad_0[0x10];
    void* bodyA;  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_1410527f0_bodyB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410527f0_bodyB {
    unsigned char _pad_0[0x10];
    void* bodyB;  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_1410527f0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410527f0_rtti {
    unsigned char _pad_0[0x8];
    Struct_1410527f0_rtti* next;  // 08  src: GUESS (medium)
};
}
// Opaque_1410527f0_v45: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410527f0_v45;
namespace {
// Struct_1410527f0_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410527f0_v25 {
    unsigned char _pad_0[0x18];
    void* userData;  // 18  src: GUESS (medium)
};
}
namespace {
// Struct_1410527f0_v44: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410527f0_v44 {
    unsigned char _pad_0[0x430];
    void* userData;  // 430  src: GUESS (low)
};
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* bhkCollisionObject_func(bhkCollisionObject* self);  // 1402fa190
namespace {
struct Node1402fa190_1410527f0 {
    Struct_1410527f0_vftable* vftable;
    char pad08[0x20];
    void** data;
    char pad30[0x8];
    unsigned int count;
};
}
namespace {
struct IAllocatorFunctor_1410527f0 {
    void* vftable;
    void* alloc;
};
}
namespace {
struct ScrapArray {
    void* unk00;
    void* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned long long hkpMalleableConstraintData_getWrappedConstraintData(char* a);  // 140b79bc0
extern "C" void hkpResponseModifier_disableConstraint(hkpConstraintInstance* ctx, void** obj);  // 140b87470
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void bhkRigidBody_AddLinkedObject(char* self, char* obj);  // 141059220
extern "C" void** bhkRefObject_ctor(void** self);  // 141082510
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void bhkConstraint_Init(void** self, char* p);  // 141092200
extern "C" void hkStiffSpringConstraintCinfo_CreateData(void* self);  // 1410babd0
extern "C" void hkVector4_setTransformedPos_a71c0(__m128* out, void* mat, __m128* pt);  // 140aa71c0
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_141864f48[];
extern "C" char vtbl_141864f78[];
extern "C" char vtbl_141a7d958[];
extern "C" char vtbl_141a7d988[];
extern "C" float DAT_141b5bdc4;
extern "C" volatile long DAT_143337a68;
extern "C" char DAT_143337a70[];
extern "C" volatile long DAT_1433389f8;
namespace {
struct FunctorScope {
    IAllocatorFunctor_1410527f0 f;
    __forceinline FunctorScope(void* alloc) {
        f.vftable = vtbl_1417efb40;
        f.alloc = alloc;
    }
    __forceinline ~FunctorScope() {
        f.vftable = vtbl_1417e1408;
    }
};
}
namespace {
struct ScrapAllocBase {
    void* unk00;
    void** data;
    unsigned int cap;
    __forceinline ScrapAllocBase() : unk00(nullptr), data(nullptr), cap(0) {}
    __forceinline ~ScrapAllocBase() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
        }
    }
};
}
namespace {
struct ArrayBase {
    unsigned int size;
    __forceinline ArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};
}
namespace {
struct ScrapConstraintArray : ScrapAllocBase, ArrayBase {
    __forceinline ScrapConstraintArray(unsigned int reserveCount) {
        FunctorScope func((ScrapAllocBase*)this);
        BSTArrayBase_InitialReserve((ArrayBase*)this, (void***)&func.f, reserveCount, 8);
    }
    __forceinline ~ScrapConstraintArray() {
        void** p = data;
        if (p) {
            unsigned int n = size;
            for (unsigned int i = 0; i < n; ++i) {
                void* item = p[i];
                if (item) {
                    if (_InterlockedExchangeAdd((volatile long*)((char*)item + 8), -1) == 1) {
                        (*(void(__fastcall**)(void*))(*(char**)item + 8))(item);
                    }
                }
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            data = nullptr;
            size = 0;
        }
    }
    __forceinline void push_back(void* val) {
        FunctorScope func((ScrapAllocBase*)this);
        unsigned int idx = BSTArrayBase_AddUninitialized(&size, (IAllocatorFunctor*)&func.f, cap, 8);
        if (idx != 0xFFFFFFFF) {
            data[idx] = val;
            if (val) {
                _InterlockedIncrement((volatile long*)((char*)val + 8));
            }
        }
    }
};
}
namespace {
struct CinfoBase {
    void* vftable;
    char* data;
    unsigned int flag;
    unsigned int pad14;
    void* bodyA;
    void* bodyB;
    __forceinline ~CinfoBase() {
        vftable = vtbl_141864f48;
        hkConstraintCinfo_SetData((char*)this, nullptr);
    }
};
}
namespace {
struct StiffSpringCinfo : CinfoBase {
    __forceinline StiffSpringCinfo() {
        data = nullptr;
        flag = 1;
        bodyA = nullptr;
        bodyB = nullptr;
        vftable = vtbl_141a7d958;
        hkStiffSpringConstraintCinfo_CreateData(this);
    }
};
}
namespace {
struct bhkObjBase {
    void* vftable;
    volatile long refCount;
    unsigned int pad0C;
    void* unk10;
    __forceinline bhkObjBase() {
        bhkRefObject_ctor((void**)this);
    }
    __forceinline ~bhkObjBase() {}
};
}
namespace {
struct bhkConstraintObj : bhkObjBase {
    void* unk18;
    __forceinline bhkConstraintObj() {
        unk18 = nullptr;
        vftable = vtbl_141864f78;
        _InterlockedIncrement(&bhkConstraint_iCount);
    }
    __forceinline ~bhkConstraintObj() {}
};
}
namespace {
struct bhkStiffSpringObj : bhkConstraintObj {
    static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline bhkStiffSpringObj(void* cinfoDataPtr) {
        vftable = vtbl_141a7d988;
        bhkConstraint_Init((void**)this, (char*)cinfoDataPtr);
        _InterlockedIncrement(&g_bhkStiffSpringConstraint_count);
    }
};
}
extern "C" unsigned int bhkUtilFunctions_ReplaceConstraints(NiAVObject* self, int kind);  // 1410527f0
namespace {
// Struct_141053180_l: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141053180_l {
    unsigned char _pad_0[0x230];
    float linearVelocity;  // 230  src: GUESS (medium)
    unsigned char _pad_234[0xC];
    float angularVelocity;  // 240  src: GUESS (medium)
};
}
extern "C" float DAT_1419ba670[];
extern "C" bhkNiCollisionObject* bhkCollisionObject_GetbhkCollisionObject(void* self);  // 1401900a0
extern "C" void bhkRigidBody_SetLinearVelocity(bhkRigidBody* obj, void* v);  // 141058d70
extern "C" void bhkRigidBody_SetAngularVelocity(bhkRigidBody* obj, void* v);  // 141058e40
namespace {
// Struct_141051b70_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141051b70_unk20 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141051b70_unk20) == 0x30, "Struct_141051b70_unk20 layout");
}
// Opaque_141051b70_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141051b70_ctx;
namespace {
// Struct_141051b70_childNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141051b70_childNode {
    unsigned char _pad_0[0x20];
    Struct_141051b70_unk20* shapeContainer;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141051b70_childNode) == 0x28, "Struct_141051b70_childNode layout");
}
namespace {
// Struct_141051de0_owner: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141051de0_owner {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (low) (field of hkpCollidable)
};
static_assert(sizeof(Struct_141051de0_owner) == 0x21, "Struct_141051de0_owner layout");
}
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(void* tmp, hkpWorldObject* self, int mode /* src: GUESS (low) */);  // 141047d80
extern "C" void* bhkWorldObject_GetAVObject_48090(void* p, int a);  // 141048090
extern "C" void ScaleDynamicMassRecursive(void* ctx, float* buf);  // 141054670
namespace {
// Struct_141051d10_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141051d10_obj {
    unsigned char _pad_0[0x58];
    void* childShape;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_141051d10_obj) == 0x60, "Struct_141051d10_obj layout");
}

// sub_1410527f0  name: bhkUtilFunctions::ReplaceConstraints  // src: LE_MAP (?ReplaceConstraints@bhkUtilFunctions@@YAXPAVNiAVObject@@W4ConstraintType@hkpConstraintData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 7.5)
// locals: src: GUESS (confidence: medium) (named from their use)
// static
unsigned int bhkUtilFunctions::ReplaceConstraints(NiAVObject* self, int kind /* src: GUESS (low) */) {
    SKD_FN(1410527f0);
    unsigned int* tlsPtr = &tls_memContext;
    unsigned int oldTag = *tlsPtr;
    *tlsPtr = MC_HAVOK_CONSTRAINT;

    if (self && kind == 8) {
        bhkNiCollisionObject* collObj = self->GetBhkCollisionObject();  // src: GUESS (medium) collision object of node
        unsigned int childIdx = 0;  // src: GUESS (high) child loop index
        if (collObj) {
            Node1402fa190_1410527f0* nodeObj = (Node1402fa190_1410527f0*)bhkCollisionObject_func((bhkCollisionObject*)collObj);  // src: GUESS (medium) object owning constraint list
            if (nodeObj) {
                ScrapConstraintArray arr(nodeObj->count);

                unsigned int idx = 0;  // src: GUESS (high) constraint loop index
                if (nodeObj->count > 0) {
                    do {
                        bhkConstraint* child = (bhkConstraint*)nodeObj->data[idx];  // src: GUESS (medium) candidate constraint
                        if (!child)
                            continue;

                        Struct_1410527f0_rtti* rtti = (Struct_1410527f0_rtti*)(char*)child->GetRTTI();
                        bool match = false;
                        while (rtti) {
                            if ((char*)rtti == g_strbhkConstraint) {
                                match = true;
                                break;
                            }
                            rtti = rtti->next;
                        }

                        bhkConstraint* constraint = (bhkConstraint*)(match ? (char*)child : nullptr);  // src: GUESS (medium) constraint of matching RTTI
                        if (!constraint)
                            continue;

                        Struct_1410527f0_bodyA* bodyA = nullptr;  // src: GUESS (medium) first rigid body
                        Struct_1410527f0_bodyB* bodyB = nullptr;  // src: GUESS (medium) second rigid body

                        bhkConstraint* ownerInstance = (bhkConstraint*)constraint->referencedObject;
                        bhkSerializable* serialHolder;
                        if (ownerInstance) {
                            serialHolder = ownerInstance->serializable;
                        } else {
                            void** serialSlot = (void**)constraint->serializable;
                            serialHolder = (bhkSerializable*)(serialSlot ? (char*)*serialSlot : nullptr);
                        }

                        int constraintType = ((int (*)(char*))(*(const bhkSerializable_vtbl**)serialHolder)->AsSubIndexTriShape)((char*)serialHolder);  // src: GUESS (medium) type id from virtual 0x58
                        __m128 pivotA;  // src: GUESS (low) pivot from transform +0x60
                        __m128 pivotB;  // src: GUESS (low) pivot from transform +0xA0

                        if (constraintType == 2 || constraintType == 7) {
                            bhkConstraint* pivotOwner = (bhkConstraint*)constraint->referencedObject;
                            Struct_1410527f0_v30* pivotData;
                            if (pivotOwner) {
                                pivotData = (Struct_1410527f0_v30*)pivotOwner->serializable;
                            } else {
                                void** pivotSlot = (void**)constraint->serializable;
                                pivotData = (Struct_1410527f0_v30*)(pivotSlot ? (char*)*pivotSlot : nullptr);
                            }
                            pivotA = _mm_loadu_ps(&pivotData->pivotA);
                            pivotB = _mm_loadu_ps(&pivotData->pivotB);
                            Struct_1410527f0_v25* bodyEntityA = (Struct_1410527f0_v25*)((char* (*)(char*))(*(const bhkConstraint_vtbl**)constraint)->GethkEntityA)((char*)constraint);
                            bodyA = (Struct_1410527f0_bodyA*)(bodyEntityA ? (char*)bodyEntityA->userData : nullptr);
                            Struct_1410527f0_v25* bodyEntityB = (Struct_1410527f0_v25*)((char* (*)(char*))(*(const bhkConstraint_vtbl**)constraint)->GethkEntityB)((char*)constraint);
                            bodyB = (Struct_1410527f0_bodyB*)(bodyEntityB ? (char*)bodyEntityB->userData : nullptr);
                        } else if (constraintType == 0xD) {
                            bhkConstraint* wrappedOwner = (bhkConstraint*)constraint->referencedObject;
                            bhkSerializable* wrappedSerial;
                            if (wrappedOwner) {
                                wrappedSerial = wrappedOwner->serializable;
                            } else {
                                void** wrappedSlot = (void**)constraint->serializable;
                                wrappedSerial = (bhkSerializable*)(wrappedSlot ? (char*)*wrappedSlot : nullptr);
                            }
                            Struct_1410527f0_v24* wrappedData = (Struct_1410527f0_v24*)hkpMalleableConstraintData_getWrappedConstraintData((char*)wrappedSerial);
                            if ((*(int(__fastcall**)(char*))(*(char**)wrappedData + 0x58))((char*)wrappedData) == 7) {
                                pivotA = _mm_loadu_ps(&wrappedData->pivotA);
                                pivotB = _mm_loadu_ps(&wrappedData->pivotB);
                                Struct_1410527f0_v25* entityA = (Struct_1410527f0_v25*)((char* (*)(char*))(*(const bhkConstraint_vtbl**)constraint)->GethkEntityA)((char*)constraint);
                                bodyA = (Struct_1410527f0_bodyA*)(entityA ? (char*)entityA->userData : nullptr);
                                Struct_1410527f0_v25* entityB = (Struct_1410527f0_v25*)((char* (*)(char*))(*(const bhkConstraint_vtbl**)constraint)->GethkEntityB)((char*)constraint);
                                bodyB = (Struct_1410527f0_bodyB*)(entityB ? (char*)entityB->userData : nullptr);
                            }
                            if ((*(int(__fastcall**)(char*))(*(char**)wrappedData + 0x58))((char*)wrappedData) == 2) {
                                pivotA = _mm_loadu_ps(&wrappedData->pivotA);
                                pivotB = _mm_loadu_ps(&wrappedData->pivotB);
                                Struct_1410527f0_v25* entityC = (Struct_1410527f0_v25*)((char* (*)(char*))(*(const bhkConstraint_vtbl**)constraint)->GethkEntityA)((char*)constraint);
                                bodyA = (Struct_1410527f0_bodyA*)(entityC ? (char*)entityC->userData : nullptr);
                                Struct_1410527f0_v25* entityD = (Struct_1410527f0_v25*)((char* (*)(char*))(*(const bhkConstraint_vtbl**)constraint)->GethkEntityB)((char*)constraint);
                                bodyB = (Struct_1410527f0_bodyB*)(entityD ? (char*)entityD->userData : nullptr);
                            }
                        } else {
                            continue;
                        }

                        if (bodyA && bodyB) {
                            StiffSpringCinfo cinfo;
                            cinfo.bodyA = bodyA->bodyA;
                            cinfo.bodyB = bodyB->bodyB;
                            if (cinfo.data) {
                                _mm_storeu_ps((float*)(cinfo.data + 0x30), pivotA);
                                if (cinfo.data) {
                                    _mm_storeu_ps((float*)(cinfo.data + 0x40), pivotB);
                                }
                            }

                            alignas(16) char matA[64];  // src: GUESS (low) body A transform
                            alignas(16) char matB[64];  // src: GUESS (low) body B transform
                            (*(void(__fastcall**)(char*, char*))(*(char**)bodyA + 0x1D0))((char*)bodyA, matA);
                            (*(void(__fastcall**)(char*, char*))(*(char**)bodyB + 0x1D0))((char*)bodyB, matB);

                            __m128 pivotDelta, worldPivotB;
                            hkVector4_setTransformedPos_a71c0(&pivotDelta, matA, &pivotA);
                            hkVector4_setTransformedPos_a71c0(&worldPivotB, matB, &pivotB);

                            pivotDelta = _mm_sub_ps(pivotDelta, worldPivotB);
                            __m128 diffSq = _mm_mul_ps(pivotDelta, pivotDelta);
                            __m128 diffSqLow = _mm_add_ss(_mm_shuffle_ps(diffSq, diffSq, 0x55), diffSq);
                            __m128 diffSqTotal = _mm_add_ss(_mm_shuffle_ps(diffSq, diffSq, 0xAA), diffSqLow);
                            __m128 diffLenVec = _mm_shuffle_ps(diffSqTotal, diffSqTotal, 0);
                            diffLenVec = _mm_sqrt_ss(diffLenVec);
                            float dist = _mm_cvtss_f32(_mm_shuffle_ps(diffLenVec, diffLenVec, 0));
                            volatile float distSpill = dist;
                            (void)distSpill;
                            if (dist == 0.0f) {
                                dist = kFloat_0p001;
                            }
                            if (cinfo.data) {
                                ((Struct_1410527f0_data*)cinfo.data)->restLength = dist;
                            }

                            bhkStiffSpringObj* spring = new bhkStiffSpringObj(&cinfo.data);
                            arr.push_back(spring);

                            hkpConstraintInstance* springConstraint = (hkpConstraintInstance*)constraint->referencedObject;
                            void** constraintOwner = (void**)springConstraint->owner;
                            if (constraintOwner) {
                                hkpResponseModifier_disableConstraint(springConstraint, constraintOwner);
                            }
                        }
                    } while (++idx < nodeObj->count);
                }

                Struct_1410527f0_v44* worldHandle = (Struct_1410527f0_v44*)(*(char*(__fastcall**)(Node1402fa190_1410527f0*))(nodeObj->vftable)->unk138)(nodeObj);
                Opaque_1410527f0_v45* worldObj = (Opaque_1410527f0_v45*)(worldHandle ? (char*)worldHandle->userData : nullptr);

                for (unsigned int i = 0; i < arr.size; ++i) {
                    bhkRigidBody_AddLinkedObject((char*)nodeObj, (char*)arr.data[i]);
                    char* item = (char*)arr.data[i];
                    if (item) {
                        (*(void(__fastcall**)(char*, char*))(*(char**)item + 0x148))(item, (char*)worldObj);
                    }
                }
            }
        }

        NiNode* rootNode = self->AsNode();  // src: GUESS (medium) child-holder of node
        if (rootNode && rootNode->children.freeIdx > 0) {
            do {
                char** children = (char**)rootNode->children.data;
                ::bhkUtilFunctions_ReplaceConstraints((NiAVObject*)(children[childIdx++]), 8);
            } while (childIdx < rootNode->children.freeIdx);
        }
    }

    *tlsPtr = oldTag;
    return oldTag;
}

// sub_141053180  name: bhkUtilFunctions::DampBodiesVelocity  // src: LE_MAP (?DampBodiesVelocity@bhkUtilFunctions@@YAXPAVNiAVObject@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 7.4)
// static
void bhkUtilFunctions::DampBodiesVelocity(bhkNiCollisionObject* self, float s) {
    SKD_FN(141053180);
    if (self == 0) return;
    void* lk = bhkCollisionObject_GetbhkCollisionObject(self);  // src: GUESS (medium) (resolved linked object)
    if (lk != 0) {
        lk = ((bhkRigidBody * (*)(void* p)) bhkCollisionObject_func)(lk);
        if (lk != 0) {
            Struct_141053180_l* l = (Struct_141053180_l*)((bhkRigidBody*)lk)->referencedObject;  // src: GUESS (low) (sub-object pointer) [retyped member bhkRigidBody: GUESS (confidence: medium), read off the code]
            float* pa = kVec4_Zero_copy2;  // src: GUESS (medium) (velocity table A, zero table fallback)
            if (l != 0) pa = &l->linearVelocity;
            float* pb = kVec4_Zero_copy2;  // src: GUESS (medium) (velocity table B, zero table fallback)
            if (l != 0) pb = &l->angularVelocity;
            float A[4], B[4];  // src: GUESS (medium) (scaled copies of the two tables)
            for (int i = 0; i < 4; ++i) {  // src: GUESS (high) (4-float loop)
                A[i] = pa[i] * s;
                B[i] = pb[i] * s;
            }
            bhkRigidBody_SetLinearVelocity((bhkRigidBody*)lk, A);
            bhkRigidBody_SetAngularVelocity((bhkRigidBody*)lk, B);
        }
    }
    NiNode* node = self->AsNode();  // src: GUESS (medium) (AsNode slot 3)
    if (node != 0 && node->children.freeIdx != 0) {
        unsigned short n = node->children.freeIdx;  // src: GUESS (medium) (child count)
        unsigned int i = 0;  // src: GUESS (high) (child loop index)
        u64 off = 0;  // src: GUESS (high) (byte offset into child array)
        do {
            bhkNiCollisionObject* child = (bhkNiCollisionObject*)*(void**)((char*)node->children.data + off);  // src: GUESS (medium) (child pointer)
            bhkUtilFunctions::DampBodiesVelocity(child, s);
            off += 8;
            ++i;
        } while (i < n);
    }
}

// sub_141051b70  name: bhkUtilFunctions::GetChildShape  // src: LE_MAP (?GetChildShape@bhkUtilFunctions@@YAPBVhkpShape@@ABVhkpShapeCollection@@PAIIAAY0CAA@DI@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 10.1)
// Walks a dword index list (indices, count entries) and dispatches via vtable slots to find a child node.
// static
hkpTriangleShape* bhkUtilFunctions::GetChildShape(hkpShape* node /* src: GUESS (low) */, unsigned* indices /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */, void* ctx__p, unsigned minDepth /* src: GUESS (low) */) {
    SKD_FN(141051b70);
    Opaque_141051b70_ctx* ctx /* src: GUESS (low) */ = (Opaque_141051b70_ctx*)ctx__p;
    hkpShape* found = node;  // src: GUESS (medium)
    if (!indices || indices[0] == 0xFFFFFFFFu)
        return (hkpTriangleShape*)node;
    char* curNode;  // src: GUESS (medium)
    if (node)
        curNode = (char*)node->userData;
    else
        curNode = 0;
    bool sawEnd = false;  // src: GUESS (medium)
    unsigned depth = 0;  // src: GUESS (medium)
    unsigned pos = 1;  // src: GUESS (medium)
    if (count > 1) {
        // Scan the rest of the path; depth tracks the last valid entry before the terminator.
        unsigned* cursor = indices + 1;  // src: GUESS (medium)
        do {
            unsigned prevPos = pos;  // src: GUESS (medium)
            if (sawEnd)
                break;
            unsigned entry = *cursor;  // src: GUESS (medium)
            sawEnd = (*cursor == 0xFFFFFFFFu);
            ++pos;
            ++cursor;
            unsigned nextDepth = prevPos - 1;  // src: GUESS (low)
            if (entry != 0xFFFFFFFFu)
                nextDepth = depth;
            depth = nextDepth;
        } while (pos < count);
    }
    for (; depth != 0xFFFFFFFFu; --depth) {
        if (depth < minDepth || !curNode)
            break;
        Struct_141051b70_childNode* childNode = (Struct_141051b70_childNode*)*(char**)&((bhkRefObject*)curNode)->referencedObject;  // src: GUESS (medium)
        if (childNode)
            found = (hkpShape*)((long long (*)(void*, unsigned int, void*))(*(const hkpShapeContainer_vtbl**)&childNode->shapeContainer)->getChildShape)(&childNode->shapeContainer, indices[depth], ctx);
        else
            found = 0;
        curNode = 0;
        if (found && depth > minDepth) {
            int kind = found->type;  // src: GUESS (medium)
            if (((unsigned)(kind - 8) & 0xFFFFFFFDu) != 0) {
                if (kind == 9)
                    curNode = (char*)found->userData;
            } else {
                long long target = ((long long (*)(void*, unsigned))(*(hkpShape_vtbl**)found)->getContainer)(found, 0);  // src: GUESS (low)
                if (!target || target == 0x20)
                    curNode = 0;
                else
                    curNode = ((Struct_141051b70_target*)target)[-1].userData;
            }
        }
    }
    return (hkpTriangleShape*)found;
}

// sub_141051de0  name: bhkUtilFunctions::GetNiAVObject  // src: LE_MAP (?GetNiAVObject@bhkUtilFunctions@@YAPAVNiAVObject@@PBVhkpCollidable@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 9.4 above the next one)
// sub_141051de0 -- from the adjusted this (this + (signed char)this->+0x20): return the +0x10 member of the first
// entry sub_141047d80(tmp, (hkpWorldObject*)this, 2) yields, else recurse into this->+0x18 via sub_141048090(.., 0), else null.
// static
BSFadeNode* bhkUtilFunctions::GetNiAVObject(void* owner__p) {
    SKD_FN(141051de0);
    Struct_141051de0_owner* owner /* src: GUESS (medium) */ = (Struct_141051de0_owner*)owner__p;
    hkpWorldObject* obj = (hkpWorldObject*)((char*)owner + (long long)owner->ownerOffset);  // src: GUESS (medium) adjusted this
    if (obj) {
        char tmp[32];  // src: GUESS (medium) scratch buffer for the lookup
        void** entry = (void**)hkpWorldObject_GetProperty_47d80(tmp, obj, 2);  // src: GUESS (medium)
        if (*entry) return (BSFadeNode*)((Struct_141051de0_entry*)(*entry))->sceneObject;
        if (obj->userData) return (BSFadeNode*)bhkWorldObject_GetAVObject_48090((void*)obj->userData, 0);
    }
    return nullptr;
}

// sub_141053300  name: bhkUtilFunctions::ScaleDynamicMass  // src: FO4_PDB (bhkUtilFunctions::ScaleDynamicMass, exact hash of the masked bytes, unique on both sides)
// sub_141053300: when the float argument is positive, pass it as the first
// element of a 6-float scratch to sub_141054670.
// static
void bhkUtilFunctions::ScaleDynamicMass(BSFadeNode* ctx /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    SKD_FN(141053300);
    float scratch[6];  // src: GUESS (medium) scratch buffer passed to sub_141054670
    if (0.0f < value) {
        scratch[0] = value;
        ScaleDynamicMassRecursive(ctx, scratch);
    }
}

// sub_141051d10  name: bhkUtilFunctions::GetTriCollectionFromShape  // src: GUESS (confidence: high) (switches on shape type and returns the triangle collection inside)
// Returns obj (or obj->+0x58 when obj type is 10) if its type is 16, 24, 31 or 32; else null.
// static
Struct_141067e90* bhkUtilFunctions::GetTriCollectionFromShape_51d10(hkpShape* obj /* src: GUESS (low) */) {
    SKD_FN(141051d10);
    if (!obj) return nullptr;
    unsigned type = (obj->type);  // src: GUESS (medium) form type byte at +0x18
    if (type == 10) {
        // Type 10 is an indirection: the real object is stored at +0x58.
        obj = (hkpShape*)(*(Struct_141067e90**)&((Struct_141051d10_obj*)obj)->childShape);
        type = (obj->type);
    }
    if (type <= 0x20 && ((0x181010000ull >> type) & 1))
        return (Struct_141067e90*)obj;  // src: GUESS (low)
    return nullptr;
}
