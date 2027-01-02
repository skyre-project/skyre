// name: NiParticleSystem::CopyMembers  // src: FO4_PDB (order: between 140f98c30 and 140f98f50; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 515, here 576)
// Copies state a1->a2, rebuilds the refcounted node list at +0x168, swaps the object at +0x158, and sets defaults at +0x110..+0x11c.
#include "types/NiCloningProcess.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiParticleSystem.h"
#include "types/NiRefObject.h"
#include "types/NiParticlesData.h"

namespace {
// Struct_140f98d00_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f98d00_newNode {
    unsigned long long next;           // 00  src: GUESS (medium)
    unsigned long long prev;           // 08  src: GUESS (medium)
    unsigned long long ref;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f98d00_newNode) == 0x18, "Struct_140f98d00_newNode layout");
}

namespace {
// Struct_140f98d00_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f98d00_src {
    unsigned char _pad_0[0x158];
    void* unk158;  // 158
    unsigned char _pad_160[0x8];
    void* unk168;  // 168
    unsigned char _pad_170[0x1C];
    int unk18C;  // 18C
    unsigned char _pad_190[0x1];
    unsigned char unk191;               // 191
    unsigned char unk192;               // 192
    unsigned char _pad_193[0x5];
};
static_assert(sizeof(Struct_140f98d00_src) == 0x198, "Struct_140f98d00_src layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiCloningProcess;
extern "C" long long NiParticles_CopyMembers(void* a, void* b, NiCloningProcess* c);  // 140f04e40
extern "C" float NiTransform_MakeIdentity(void* a);  // 140ef5b60

extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];

extern "C" __int64 sub_140f98d00(NiParticleSystem* src /* src: GUESS (high) */, NiParticleSystem* dst /* src: GUESS (high) */, NiCloningProcess* cloneContext /* src: GUESS (low) */) {
    NiParticles_CopyMembers(src, dst, cloneContext);
    dst->isWorldspace = src->isWorldspace;
    if (src->isWorldspace)
        NiTransform_MakeIdentity(&src->world);

    // Walk the source node list at +0x168 and rebuild it on dst.
    unsigned long long* node = (unsigned long long*)src->modifierList.head;  // src: GUESS (medium)
    while (node) {
        unsigned long long* nodeEntry = node + 2;  // src: GUESS (medium)
        node = (unsigned long long*)*node;
        NiObject* target = (NiObject*)*nodeEntry;  // src: GUESS (medium)
        NiObject* newRef = target->CreateClone(cloneContext);  // src: GUESS (medium)
        NiObject* newRefObj = newRef;  // src: GUESS (medium)
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        Struct_140f98d00_newNode* newNode = (Struct_140f98d00_newNode*)MemoryManager::Instance().Allocate(0x18, 0, false);  // src: GUESS (medium)
        if (newNode) {
            newNode->next = 0;
            newNode->prev = 0;
            newNode->ref = 0;
        } else {
            newNode = nullptr;
        }
        NiRefObject* oldRef = (NiRefObject*)newNode->ref;  // src: GUESS (medium)
        if (oldRef != (NiRefObject*)newRefObj) {
            if (newRefObj)
                _InterlockedIncrement((volatile long*)&newRefObj->_refCount);
            newNode->ref = (unsigned long long)newRefObj;
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                oldRef->DeleteThis();
        }
        newNode->next = 0;
        newNode->prev = (unsigned long long)dst->modifierList.tail;
        Struct_140f98d00_newNode* tail = (Struct_140f98d00_newNode*)dst->modifierList.tail;  // src: GUESS (medium)
        if (tail)
            tail->next = (unsigned long long)newNode;
        else
            dst->modifierList.head = (void *)(unsigned long long)newNode;
        dst->modifierList.tail = newNode;
        ++dst->modifierList.numItems;
        if (newRefObj && _InterlockedExchangeAdd((volatile long*)&newRefObj->_refCount, -1) == 1)
            ((NiRefObject*)newRefObj)->DeleteThis();
    }

    (*(int*)&dst->lastUpdate) = *(int*)&src->lastUpdate;
    dst->dynamicBounds = src->dynamicBounds;

    // Replace the object at +0x158 with a fresh reference from the source.
    NiParticlesData* srcRef = src->particleData;  // src: GUESS (medium)
    NiObject* newObj = srcRef->CreateClone(cloneContext);  // src: GUESS (medium)
    NiRefObject* dstOld = (NiRefObject*)dst->particleData;  // src: GUESS (medium)
    if ((char*)dstOld != (char*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        dst->particleData = (NiParticlesData *)newObj;
        if (dstOld && _InterlockedExchangeAdd((volatile long*)&dstOld->_refCount, -1) == 1)
            dstOld->DeleteThis();
    }

    char* dstRef = (char*)dst->particleData;  // src: GUESS (medium)
    __int64 result = ((long long (*)(void*, int))(*(const NiParticlesData_vtbl**)dstRef)->SetActiveVertexCount)(dstRef, 0);  // src: GUESS (medium)

    if (src->dynamicBounds) {
        dst->modelBound.center.x = *(float*)NiPoint3_ZERO;
        dst->modelBound.center.y = *(float*)g_HighProcessData_ctor_float;
        dst->modelBound.center.z = *(float*)g_HighProcessData_ctor_float_2;
        dst->modelBound.radius = 0.0f;
    }
    return result;
}
