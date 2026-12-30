// hkpSimpleConstraintContactMgr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpSimpleConstraintContactMgr.h
#include "types/hkMemoryAllocator.h"
#include "types/hkpSimpleConstraintContactMgr__Factory.h"
#include <windows.h>
#include "types/hkpSimpleContactConstraintAtom.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include "types/hkpEntity.h"
#include <intrin.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b7e370_copy_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7e370_copy_h {
    unsigned char _pad_0[0x10];
    unsigned char friction[0x10];  // +10  src: GUESS (medium)
    unsigned char userDatas[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140b7de60_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7de60_a2 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7de60_a2) == 0x21, "Struct_140b7de60_a2 layout");
}

namespace {
// Struct_140b7e370_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7e370_a2 {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7e370_a2) == 0x20, "Struct_140b7e370_a2 layout");
}

namespace {
// Struct_140b7e370_a3_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7e370_a3_2 {
    unsigned char _pad_0[0x8];
    int shapeKey;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7e370_a3_2) == 0x20, "Struct_140b7e370_a3_2 layout");
}

namespace {
// Struct_140b7e370_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7e370_i {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7e370_i) == 0x20, "Struct_140b7e370_i layout");
}

namespace {
// Struct_140b7de60_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7de60_v7 {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7de60_v7) == 0xA, "Struct_140b7de60_v7 layout");
}

namespace {
// Struct_140b7e370_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7e370_v13 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7e370_v13) == 0x21, "Struct_140b7e370_v13 layout");
}

namespace {
// Struct_140b7e370_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7e370_a3 {
    unsigned char _pad_0[0x8];
    int shapeKey;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7e370_a3) == 0x20, "Struct_140b7e370_a3 layout");
}
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" __int64 hkpSimpleConstraintContactMgr_ctor(void*, void*, void*, void*);  // 140b7d190
extern "C" char DAT_141820b98[];
extern "C" void crt_global_delete();  // 141177a80
extern "C" void QuantizeFloatToByte(void* p, int* out);  // 140aa4190

// sub_140b7de60  name: hkpSimpleConstraintContactMgr::Factory::createContactMgr  // src: HAVOK_SDK (vtable slot 0x3 of hkpSimpleConstraintContactMgr::Factory, declared by hkpContactMgrFactory: hkpContactMgr* createContactMgr(hkpCollidable* a, hkpCollidable* b, hkpCollisionInput* input))
// sub_140b7de60: TLS-fetch allocator wrapper (alloc 0xF0 bytes, init header word), tail-calls sub_140b7d190
// locals: src: GUESS (confidence: medium) (named from their use)
__int64 hkpSimpleConstraintContactMgr::createContactMgr(__int64 collidableA /* src: GUESS (medium) */, __int64 collidableB /* src: GUESS (medium) */) {
    SKD_FN(140b7de60);
    hkpSimpleConstraintContactMgr__Factory* contactMgrFactory = (hkpSimpleConstraintContactMgr__Factory*)this;
    char* bodyA = (char*)collidableA + ((Struct_140b7de60_a2*)collidableA)->ownerOffset;
    char* bodyB = (char*)collidableB + ((Struct_140b7de60_a2*)collidableB)->ownerOffset;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    Struct_140b7de60_v7* agentMem = (Struct_140b7de60_v7*)mm->blockAlloc(0xF0);
    agentMem->memSize = 0xF0;
    return hkpSimpleConstraintContactMgr_ctor(agentMem, contactMgrFactory->world, bodyA, bodyB);
}

// sub_140b7df70  name: hkpSimpleConstraintContactMgr::Factory::~Factory  // src: EXE (RTTI: slot 0 of hkpSimpleConstraintContactMgr::Factory's vtable, the deleting destructor)
// locals: src: GUESS (confidence: high) (named from their use)
// Sets hkBaseObject vtable; if flag&1, dispatches to TLS-held allocator (flag&4 -> sub_141177a80 path).
void* hkpSimpleConstraintContactMgr::Destruct_140b7df70(char flags) {
    SKD_FN(140b7df70);
    hkpSimpleConstraintContactMgr__Factory* self = (hkpSimpleConstraintContactMgr__Factory*)this;
    *(void**)self = hkBaseObject_vftable;
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x18);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int bucketSize = (w == 0xFFFF) ? 0x18u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    tls->heap->blockFree(self, bucketSize);
    return self;
}

// sub_140b7e370  name: hkpSimpleConstraintContactMgr::setContactPointProperties  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.726))
// sub_140b7e370: sqrt-scaled float setup into output record, then fills int array from two linked-list walks.
// locals: src: GUESS (confidence: medium) (named from their use)
long long hkpSimpleConstraintContactMgr::setContactPointProperties(char* collidableA /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, int maxDatas /* src: GUESS (medium) */, char* propsOut /* src: GUESS (medium) */) {
    SKD_FN(140b7e370);
    hkpEntity* entity = this->constraint.entities[1];
    hkpEntity* otherEntity = this->constraint.entities[0];
    char* copy = propsOut;
    float combinedFriction = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(entity->material.friction * otherEntity->material.friction)));
    QuantizeFloatToByte((char*)&((Struct_140b7e370_copy_h*)copy)->friction[0], (int*)&combinedFriction);
    float restitutionProduct = entity->material.restitution * otherEntity->material.restitution;
    Struct_140b7e370_v13* topCollidable = (Struct_140b7e370_v13*)collidableA;
    copy[0x12] = 0;
    copy[0x11] = (char)(int)(_mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(restitutionProduct))) * 128.0f);
    for (Struct_140b7e370_i* i = (Struct_140b7e370_i*)((Struct_140b7e370_a2*)collidableA)->parent; i; i = (Struct_140b7e370_i*)i->parent)
        topCollidable = (Struct_140b7e370_v13*)i;
    hkpSimpleContactConstraintAtom* atom = this->contactConstraintData.atom;
    long long result = (long long)topCollidable + topCollidable->ownerOffset;
    int numUserDatasForBodyA = atom->numUserDatasForBodyA;
    int numUserDatasForBodyB = atom->numUserDatasForBodyB;
    if (numUserDatasForBodyB + numUserDatasForBodyA) {
        Struct_140b7e370_a3* hierarchyCollidable;
        if (result == (long long)otherEntity) {
            hierarchyCollidable = (Struct_140b7e370_a3*)collidableA;
        } else {
            hierarchyCollidable = (Struct_140b7e370_a3*)object;
            result = (long long)entity;
            object = collidableA;
        }
        int userDataCount = maxDatas;
        if (numUserDatasForBodyA < maxDatas)
            userDataCount = numUserDatasForBodyA;
        int curNumUserDatasForBodyB = maxDatas - userDataCount;
        if (numUserDatasForBodyB < curNumUserDatasForBodyB)
            curNumUserDatasForBodyB = numUserDatasForBodyB;
        if (hierarchyCollidable->shapeKey == -1 && hierarchyCollidable->parent)
            hierarchyCollidable = (Struct_140b7e370_a3*)hierarchyCollidable->parent;
        int index = 0;
        if (hierarchyCollidable) {
            int k = 0;
            do {
                if (k >= userDataCount)
                    break;
                ((int*)((Struct_140b7e370_copy_h*)copy)->userDatas)[k] = hierarchyCollidable->shapeKey;
                k++;
                hierarchyCollidable = (Struct_140b7e370_a3*)hierarchyCollidable->parent;
            } while (hierarchyCollidable);
        }
        if (((Struct_140b7e370_a3_2*)object)->shapeKey == -1 && ((Struct_140b7e370_a3_2*)object)->parent)
            object = ((Struct_140b7e370_a3_2*)object)->parent;
        for (; object; object = ((Struct_140b7e370_a3_2*)object)->parent) {
            if (index >= curNumUserDatasForBodyB)
                break;
            *(int*)(copy + 0x20 + 4 * userDataCount + 4 * index) = ((Struct_140b7e370_a3_2*)object)->shapeKey;
            index++;
        }
    }
    return result;
}
