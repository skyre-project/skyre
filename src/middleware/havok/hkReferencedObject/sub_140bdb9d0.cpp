// name: `anonymous namespace'::ReplaceRagdoll  // src: LE_MAP (?ReplaceRagdoll@?A0x1983568c@@YA_NAAVhkbCharacter@@AAVNiAVObject@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bdb9d0: Rebind animation/mesh bone nodes and collision controllers from cloned graph
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkaSkeletonMapper.h"
#include "types/hkaSkeleton.h"
#include "types/hkaRagdollInstance.h"
#include "types/BSFadeNode.h"
#include "types/hkbCharacter.h"
#include "types/hkpPositionConstraintMotor.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bdb9d0_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bdb9d0_unk20 {
    unsigned char _pad_0[0x2];
    unsigned short targetBone;  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_140bdb9d0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bdb9d0_data {
    unsigned char _pad_0[0x2];
    unsigned short targetBone;  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_140bdb9d0_unk20_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bdb9d0_unk20_b {
    unsigned char _pad_0[0x2];
    short animationBone;  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_140bdb9d0_tbl_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bdb9d0_tbl_el {
    unsigned long long name;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140bdb9d0_property: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bdb9d0_property {
    unsigned char _pad_0[0x10];
    unsigned long long sceneObject;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140bdb9d0_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bdb9d0_v5 {
    unsigned char _pad_0[0x10];
    unsigned char rigidBodies[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int rigidBodyCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned char constraints[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int constraintCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned char bodyConstraintMap[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long skeleton;           // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdb9d0_v5) == 0x48, "Struct_140bdb9d0_v5 layout");
}

namespace {
// Struct_140bdb9d0_v58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bdb9d0_v58 {
    unsigned char _pad_0[0x18];
    unsigned short collisionFlags;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140bdb9d0_v58) == 0x1A, "Struct_140bdb9d0_v58 layout");
}

namespace {
// Struct_140bdb9d0_vtbl58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bdb9d0_vtbl58 {
    unsigned char _pad_0[0x8];
    unsigned char blockAlloc[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdb9d0_vtbl58) == 0x10, "Struct_140bdb9d0_vtbl58 layout");
}

namespace {
// Struct_140bdb9d0_v31: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdb9d0_v31 {
    unsigned char _pad_0[0xB0];
    unsigned char name[0x8];  // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdb9d0_v31) == 0xB8, "Struct_140bdb9d0_v31 layout");
}

// hkpPositionConstraintMotor in sub_140bdb9d0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140bdb9d0_v43: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdb9d0_v43 {
    unsigned char _pad_0[0x10];
    char* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdb9d0_v43) == 0x18, "Struct_140bdb9d0_v43 layout");
}

namespace {
// Struct_140bdb9d0_v50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdb9d0_v50 {
    unsigned char _pad_0[0x58];
    void* owner;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdb9d0_v50) == 0x60, "Struct_140bdb9d0_v50 layout");
}

namespace {
// Struct_140bdb9d0_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bdb9d0_v15 {
    unsigned char _pad_0[0x20];
    unsigned long long mappings;           // 20  src: GUESS (medium)
    int mappingCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140bdb9d0_v15) == 0x30, "Struct_140bdb9d0_v15 layout");
}

namespace {
// Struct_140bdb9d0_v77: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bdb9d0_v77 {
    unsigned char _pad_0[0x1C];
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
};
static_assert(sizeof(Struct_140bdb9d0_v77) == 0x30, "Struct_140bdb9d0_v77 layout");
}

namespace {
struct RefObj {
    void* vtbl;
};

struct Lifo {
    char pad0[0x10];
    int maxAlloc;
    int pad14;
    uintptr_t cur;
    uintptr_t end;
    uintptr_t base;
    char pad30[0x28];
    void* unk58;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct ScrapArray {
    void* unk0;
    int* data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
    unsigned int pad14;
};

struct TempPtrArray {
    char** data;
    int size;
    int capAndFlags;
    char** localBuf;
    int localCap;
    int pad1C;

    __forceinline TempPtrArray() {
        data = nullptr;
        size = 0;
        capAndFlags = (int)0x80000000u;
        localCap = 0x1E;
        Lifo* lifo = (Lifo*)TlsGetValue(dwTlsIndex_ex());
        uintptr_t p = lifo->cur;
        uintptr_t next = p + 0x100;
        if (lifo->maxAlloc < 0x100 || next > lifo->end) {
            p = (uintptr_t)alloc_lifo(lifo, 0x100);
        } else {
            lifo->cur = next;
        }
        data = (char**)p;
        capAndFlags = (int)0x8000001Eu;
        localBuf = (char**)p;
    }

    __forceinline ~TempPtrArray() {
        int s = size;
        char** lb = localBuf;
        if (lb == data)
            s = 0;
        size = s;
        int lc = localCap;
        Lifo* lifo = (Lifo*)TlsGetValue(dwTlsIndex_ex());
        int v63 = (8 * lc + 0x7F) & ~0x7F;
        int v64 = (v63 + 0xF) & ~0xF;
        if (v63 > lifo->maxAlloc || (uintptr_t)lb + (intptr_t)v64 != lifo->cur || lifo->base == (uintptr_t)lb) {
            free_lifo(lifo, lb, (unsigned int)v64);
        } else {
            lifo->cur = (uintptr_t)lb;
        }
        size = 0;
        int cf = capAndFlags;
        if (cf >= 0) {
            unsigned int byteSize = (unsigned int)((cf & 0x3FFFFFFF) * 8);
            void* allocObj = get_alloc_obj();
            void* vtbl = *(void**)allocObj;
            (*(void(__fastcall**)(void*, char**, unsigned int))((char*)vtbl + 0x20))(allocObj, data, byteSize);
        }
        data = nullptr;
        capAndFlags = (int)0x80000000u;
    }

    static __forceinline DWORD dwTlsIndex_ex();
    static __forceinline void* alloc_lifo(Lifo* l, int n);
    static __forceinline void free_lifo(Lifo* l, void* p, unsigned int n);
    static __forceinline void* get_alloc_obj();
};
}  // namespace

extern "C" unsigned long long bhkNiCollisionObject_Getbhk(char* self);  // 1403fca90
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* ptr, unsigned int size);  // 140aa3430
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkbRagdollDriver_setRagdoll(char* self, char* nw);  // 140ac6b80
extern "C" unsigned long long hkbRagdollDriver_getRagdoll(char* a);  // 140ac6cb0
extern "C" int hkaRagdollInstance_FindBoneIndexForRigidBody(unsigned long long self, char* rigidBodyPtr);  // 140acad50
extern "C" char* hkpPositionConstraintMotor_ctor(char* a1, float a2);  // 140b79eb0
extern "C" char* hkpConstraintUtils_convertToPowered(char* sourceInstance, char* motorSpec, void* enableFlag);  // 140bac890
extern "C" char* BSScrapArray_unsigned_int_ctor(char* self, unsigned int size);  // 140bd6ed0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(unsigned long long* out, char* self, int key);  // 141047d80
extern "C" void bhkRagdollController_FindBones(BSFadeNode* a1, TempPtrArray* a2, TempPtrArray* a3);  // 14106d6f0

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" void* DAT_1420bce08;
extern "C" unsigned char DAT_1420c5b18;
extern "C" unsigned int DAT_14325a844;
extern "C" unsigned long long DAT_14326fb58;

namespace {
__forceinline DWORD TempPtrArray::dwTlsIndex_ex() { return hkMemoryRouter_s_memoryRouter; }
__forceinline void* TempPtrArray::alloc_lifo(Lifo* l, int n) { return hkLifoAllocator_allocateFromNewSlab(l, n); }
__forceinline void TempPtrArray::free_lifo(Lifo* l, void* p, unsigned int n) { hkLifoAllocator_slowBlockFree(l, p, n); }
__forceinline void* TempPtrArray::get_alloc_obj() { return &hkContainerHeapAllocator_s_alloc; }

struct ScrapArrayGuard {
    ScrapArray arr;

    __forceinline ScrapArrayGuard(unsigned int count) {
        BSScrapArray_unsigned_int_ctor((char*)&arr, count);
    }

    __forceinline ~ScrapArrayGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140bdb9d0(hkbCharacter* self /* src: GUESS (medium) */, BSFadeNode* fadeNode) {
    char* ragdollDriver = *(char**)&self->ragdollDriver;
    unsigned long long ragdoll;
    if (!ragdollDriver) {
        ragdoll = 0;
        hkbRagdollDriver_setRagdoll(*(char**)&self->ragdollDriver, nullptr);
        return ragdoll == 0;
    }

    ragdoll = hkbRagdollDriver_getRagdoll(ragdollDriver);
    hkaRagdollInstance* ragdollInstance = (hkaRagdollInstance*)ragdoll;
    bool result = false;
    if (!ragdoll || !bDriveRagdollWithGraph_Animation || !*(void**)&self->setup) {
        hkbRagdollDriver_setRagdoll(*(char**)&self->ragdollDriver, nullptr);
        return ragdoll == 0;
    }

    TempPtrArray arr1;
    TempPtrArray arr2;
    bhkRagdollController_FindBones(fadeNode, &arr1, &arr2);

    hkbCharacterSetup* setup = self->setup;
    Struct_140bdb9d0_v15* ragdollToAnimationSkeletonMapper = (Struct_140bdb9d0_v15*)setup->ragdollToAnimationSkeletonMapper;
    Struct_140bdb9d0_v15* savedRagdollToAnimationSkeletonMapper = ragdollToAnimationSkeletonMapper;
    hkaSkeletonMapper* animationToRagdollSkeletonMapper = setup->animationToRagdollSkeletonMapper;
    hkaSkeleton* animationSkeleton = setup->animationSkeleton;

    if (animationSkeleton && *(uint64_t*)&((Struct_140bdb9d0_v5*)ragdoll)->skeleton && ragdollToAnimationSkeletonMapper && animationToRagdollSkeletonMapper) {
        bool isEmpty = false;
        {
            ScrapArrayGuard scrap(((unsigned int)ragdollToAnimationSkeletonMapper->mappingCount));
            int index = 0;
            if (ragdollToAnimationSkeletonMapper->mappingCount > 0) {
                intptr_t offset = 0;
                do {
                    bool found = false;
                    int mappingIndex = 0;
                    int size = animationToRagdollSkeletonMapper->mapping.simpleMappings.size;
                    if (size > 0) {
                        intptr_t mappingOffset = 0;
                        while (!found) {
                            uintptr_t data = (uintptr_t)animationToRagdollSkeletonMapper->mapping.simpleMappings.data;
                            uintptr_t unk20 = (uintptr_t)ragdollToAnimationSkeletonMapper->mappings;
                            if (*(uint16_t*)(data + mappingOffset) == *(uint16_t*)&((Struct_140bdb9d0_unk20*)((char*)unk20 + offset))->targetBone) {
                                if (*(uint16_t*)&((Struct_140bdb9d0_data*)((char*)data + mappingOffset))->targetBone == *(uint16_t*)(unk20 + offset))
                                    found = true;
                            }
                            ++mappingIndex;
                            mappingOffset += 0x40;
                            if (mappingIndex >= size)
                                break;
                        }
                    }
                    if (!found) {
                        IAllocatorFunctor func;
                        func.vtbl = (void*)vtbl_1417efb40;
                        func.alloc = &scrap.arr;
                        unsigned int idx = BSTArrayBase_AddUninitialized(&scrap.arr.size, &func, scrap.arr.cap, 4);
                        func.vtbl = (void*)vtbl_1417e1408;
                        if (idx != 0xFFFFFFFFu) {
                            scrap.arr.data[idx] = index;
                        }
                    }
                    ++index;
                    offset += 0x40;
                } while (index < ragdollToAnimationSkeletonMapper->mappingCount);
                ragdoll = (unsigned long long)ragdollInstance;
            }
            isEmpty = (scrap.arr.size == 0);
        }

        if (isEmpty) {
            int unk18 = ((Struct_140bdb9d0_v5*)ragdoll)->rigidBodyCount;
            int size = arr1.size;
            if (size >= unk18 && arr2.size >= ((Struct_140bdb9d0_v5*)ragdoll)->constraintCount) {
                char allMatched = 1;
                Struct_140bdb9d0_v77* sharedMotor = nullptr;
                Struct_140bdb9d0_v77* constraintMotor = nullptr;
                int index = 0;
                if (unk18 <= 0) {
                    result = true;
                    for (int i = 0; i < size; ++i) {
                        Struct_140bdb9d0_v58* objectBody = (Struct_140bdb9d0_v58*)bhkNiCollisionObject_Getbhk(arr1.data[i]);
                        if (objectBody)
                            *(uint16_t*)&objectBody->collisionFlags |= 0x400u;
                    }
                    return result;
                }

                intptr_t constraintOffset = 0;
                intptr_t bodyOffset = 0;
                char anyReplaced = 0;
                do {
                    char hasProperty = 0;
                    Struct_140bdb9d0_v31* rigidBodyPtr = (Struct_140bdb9d0_v31*)*(char**)(*(uintptr_t*)((Struct_140bdb9d0_v5*)ragdoll)->rigidBodies + bodyOffset);
                    int boneIndex = hkaRagdollInstance_FindBoneIndexForRigidBody(ragdoll, (char*)rigidBodyPtr);
                    int animationBone = -1;
                    if (boneIndex != -1) {
                        int boneMappingIndex = 0;
                        if (ragdollToAnimationSkeletonMapper->mappingCount > 0) {
                            intptr_t boneMappingOffset = 0;
                            do {
                                if (animationBone != -1)
                                    break;
                                uintptr_t unk20 = (uintptr_t)ragdollToAnimationSkeletonMapper->mappings;
                                if (*(int16_t*)(unk20 + boneMappingOffset) == boneIndex)
                                    animationBone = *(int16_t*)&((Struct_140bdb9d0_unk20_b*)((char*)unk20 + boneMappingOffset))->animationBone;
                                ++boneMappingIndex;
                                boneMappingOffset += 0x40;
                            } while (boneMappingIndex < ragdollToAnimationSkeletonMapper->mappingCount);
                        }
                    }

                    const char* boneName = nullptr;
                    if (animationBone != -1) {
                        uintptr_t tbl = (uintptr_t)animationSkeleton->bones.data;
                        boneName = (const char*)(*(uintptr_t*)&((Struct_140bdb9d0_tbl_el*)tbl)[animationBone].name & ~1ULL);
                    }
                    if (!boneName) {
                        uintptr_t text = *(uintptr_t*)&rigidBodyPtr->name & ~1ULL;
                        size_t len = strlen((const char*)text);
                        if (len > g_uiRagdollPrefixLength)
                            boneName = (const char*)(text + g_uiRagdollPrefixLength);
                    }

                    int candidateIndex = 0;
                    if (size > 0) {
                        intptr_t candidateOffset = 0;
                        do {
                            if (hasProperty)
                                break;
                            unsigned long long tmpOut[2];
                            void** property = (void**)hkpWorldObject_GetProperty_47d80(tmpOut, *(char**)((char*)arr1.data + candidateOffset), 2);
                            const char* unk10 = nullptr;
                            if ((unsigned long long)*property) {
                                Struct_140bdb9d0_v43* propertyObject = (Struct_140bdb9d0_v43*)*(uintptr_t*)&((Struct_140bdb9d0_property*)(*property))->sceneObject;
                                if (propertyObject)
                                    unk10 = (const char*)propertyObject->name;
                            }
                            if (boneName && unk10 && !_stricmp(boneName, unk10)) {
                                hasProperty = 1;
                                hkReferencedObject_RemoveReference(*(RefObj**)(*(uintptr_t*)((Struct_140bdb9d0_v5*)ragdoll)->rigidBodies + bodyOffset));
                                *(char**)(*(uintptr_t*)((Struct_140bdb9d0_v5*)ragdoll)->rigidBodies + bodyOffset) = *(char**)((char*)arr1.data + candidateOffset);
                                hkReferencedObject_AddReference(*(char**)(*(uintptr_t*)((Struct_140bdb9d0_v5*)ragdoll)->rigidBodies + bodyOffset));

                                intptr_t numConstraints = *(int*)(*(uintptr_t*)((Struct_140bdb9d0_v5*)ragdoll)->bodyConstraintMap + constraintOffset);
                                if ((int)numConstraints <= 0) {
                                    ragdoll = (unsigned long long)ragdollInstance;
                                } else {
                                    if (!sharedMotor) {
                                        hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                                        hkMemoryAllocator* alloc58 = lifo->heap;
                                        Struct_140bdb9d0_vtbl58* vtbl58 = (Struct_140bdb9d0_vtbl58*)*(void**)alloc58;
                                        hkpPositionConstraintMotor* mem = (hkpPositionConstraintMotor*)(*(char*(__fastcall**)(void*, int))((char*)vtbl58->blockAlloc))(alloc58, 0x30);
                                        mem->memSizeAndFlags = 0x30;
                                        constraintMotor = (Struct_140bdb9d0_v77*)mem;
                                        constraintMotor = (Struct_140bdb9d0_v77*)hkpPositionConstraintMotor_ctor((char*)mem, 0.0f);
                                        constraintMotor->unk20 = 0x3F4CCCCDu;
                                        constraintMotor->unk1C = 0x42C80000u;
                                        constraintMotor->unk28 = 0x40A00000u;
                                        constraintMotor->unk2C = 0x3E4CCCCDu;
                                    }
                                    Struct_140bdb9d0_v50* originalConstraint = (Struct_140bdb9d0_v50*)*(char**)((char*)arr2.data + candidateOffset - 8);
                                    void* constraintOwner = originalConstraint ? originalConstraint->owner : nullptr;
                                    char* poweredConstraint = hkpConstraintUtils_convertToPowered((char*)originalConstraint, (char*)constraintMotor, nullptr);
                                    (*(void(__fastcall**)(void*, char*))(*(uintptr_t*)constraintOwner + 0x128))(constraintOwner, poweredConstraint);
                                    hkReferencedObject_RemoveReference((RefObj*)poweredConstraint);
                                    ragdoll = (unsigned long long)ragdollInstance;
                                    hkReferencedObject_RemoveReference(*(RefObj**)((uintptr_t)ragdollInstance->constraints.data + 8 * numConstraints - 8));
                                    *(char**)(*(uintptr_t*)((Struct_140bdb9d0_v5*)ragdoll)->constraints + 8 * numConstraints - 8) = poweredConstraint;
                                    hkReferencedObject_AddReference(*(char**)(*(uintptr_t*)((Struct_140bdb9d0_v5*)ragdoll)->constraints + 8 * numConstraints - 8));
                                    sharedMotor = constraintMotor;
                                }
                            }
                            ++candidateIndex;
                            candidateOffset += 8;
                            size = arr1.size;
                        } while (candidateIndex < size);
                    }

                    char isReplaced = hasProperty ? allMatched : 0;
                    anyReplaced = isReplaced;
                    allMatched = isReplaced;
                    ++index;
                    bodyOffset += 8;
                    constraintOffset += 4;
                    ragdollToAnimationSkeletonMapper = savedRagdollToAnimationSkeletonMapper;
                } while (index < ((Struct_140bdb9d0_v5*)ragdoll)->rigidBodyCount);

                if (sharedMotor) {
                    hkReferencedObject_RemoveReference((RefObj*)sharedMotor);
                    size = arr1.size;
                }
                if (anyReplaced) {
                    result = true;
                    for (int i = 0; i < size; ++i) {
                        Struct_140bdb9d0_v58* objectBody = (Struct_140bdb9d0_v58*)bhkNiCollisionObject_Getbhk(arr1.data[i]);
                        if (objectBody)
                            *(uint16_t*)&objectBody->collisionFlags |= 0x400u;
                    }
                    return result;
                }
            }
        }
        result = false;
    }

    hkbRagdollDriver_setRagdoll(*(char**)&self->ragdollDriver, nullptr);
    return result;
}
