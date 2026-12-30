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
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long ref;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f98d00_newNode) == 0x18, "Struct_140f98d00_newNode layout");
}

namespace {
// Struct_140f98d00_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f98d00_dst {
    unsigned char _pad_0[0x110];
    float unk110;                       // 110
    float unk114;                       // 114
    float unk118;                       // 118
    unsigned int unk11C;                // 11C
    unsigned char _pad_120[0x38];
    void* ref;  // 158  src: GUESS (low)
    unsigned char _pad_160[0x8];
    unsigned long long unk168;          // 168
    void* unk170;                       // 170
    int unk178;                         // 178
    unsigned char _pad_17C[0x10];
    int unk18C;  // 18C
    unsigned char _pad_190[0x1];
    unsigned char dynamicBounds;               // 191  src: GUESS (medium)
    unsigned char isWorldspace;               // 192  src: GUESS (medium)
    unsigned char _pad_193[0x5];
};
static_assert(sizeof(Struct_140f98d00_dst) == 0x198, "Struct_140f98d00_dst layout");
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
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" float NiTransform_MakeIdentity(void* a);  // 140ef5b60

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];

extern "C" __int64 sub_140f98d00(NiParticleSystem* src /* src: GUESS (high) */, Struct_140f98d00_dst* dst /* src: GUESS (high) */, NiCloningProcess* cloneContext /* src: GUESS (low) */) {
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
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140f98d00_newNode* newNode = (Struct_140f98d00_newNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
        if (newNode) {
            newNode->unk00 = 0;
            newNode->unk08 = 0;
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
        newNode->unk00 = 0;
        newNode->unk08 = (unsigned long long)dst->unk170;
        Struct_140f98d00_newNode* tail = (Struct_140f98d00_newNode*)dst->unk170;  // src: GUESS (medium)
        if (tail)
            tail->unk00 = (unsigned long long)newNode;
        else
            dst->unk168 = (unsigned long long)newNode;
        dst->unk170 = newNode;
        ++dst->unk178;
        if (newRefObj && _InterlockedExchangeAdd((volatile long*)&newRefObj->_refCount, -1) == 1)
            ((NiRefObject*)newRefObj)->DeleteThis();
    }

    dst->unk18C = *(int*)&src->lastUpdate;
    dst->dynamicBounds = src->dynamicBounds;

    // Replace the object at +0x158 with a fresh reference from the source.
    NiParticlesData* srcRef = src->particleData;  // src: GUESS (medium)
    NiObject* newObj = srcRef->CreateClone(cloneContext);  // src: GUESS (medium)
    NiRefObject* dstOld = (NiRefObject*)dst->ref;  // src: GUESS (medium)
    if ((char*)dstOld != (char*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        dst->ref = newObj;
        if (dstOld && _InterlockedExchangeAdd((volatile long*)&dstOld->_refCount, -1) == 1)
            dstOld->DeleteThis();
    }

    char* dstRef = (char*)dst->ref;  // src: GUESS (medium)
    __int64 result = ((long long (*)(void*, int))(*(const NiParticlesData_vtbl**)dstRef)->SetActiveVertexCount)(dstRef, 0);  // src: GUESS (medium)

    if (src->dynamicBounds) {
        dst->unk110 = *(float*)NiPoint3_ZERO;
        dst->unk114 = *(float*)g_HighProcessData_ctor_float;
        dst->unk118 = *(float*)g_HighProcessData_ctor_float_2;
        dst->unk11C = 0;
    }
    return result;
}
