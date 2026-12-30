// BSMultiStreamInstanceTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiStreamInstanceTriShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSMultiStreamInstanceTriShape.cpp.
#include "types/BSTriShape.h"
#include "types/BSShaderResourceManager.h"
#include "types/BSMultiStreamInstanceTriShape.h"
#include "types/NiCloningProcess.h"
#include "types/BSMultiBoundAABB.h"
#include "types/MemoryManager.h"
#include "types/Struct_140fe2ae0.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "types/BSMultiStreamInstanceTriShape__InstanceGroup.h"
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_140fe2ff0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe2ff0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char resourceStream[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSIStream)
};
static_assert(sizeof(Struct_140fe2ff0_a2) == 0x10, "Struct_140fe2ff0_a2 layout");
}

// Opaque_140fe2ff0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fe2ff0_a2;

// Opaque_140fe3320_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fe3320_payload;

// Opaque_140fe2ae0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fe2ae0_entry;

namespace {
// Struct_140fe3870_instance: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe3870_instance {
    unsigned char _pad_0[0x1C];
    float positionX;                        // 1C  src: GUESS (low)
    float positionY;                        // 20  src: GUESS (low)
    float positionZ;                        // 24  src: GUESS (low)
    unsigned char _pad_28[0x4];
    float rotationX;                        // 2C  src: GUESS (low)
    float rotationY;                        // 30  src: GUESS (low)
    float rotationZ;                        // 34  src: GUESS (low)
    unsigned char _pad_38[0x10];
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
};
static_assert(sizeof(Struct_140fe3870_instance) == 0x50, "Struct_140fe3870_instance layout");
}
extern "C" void BSTriShape_CopyMembers(BSTriShape*, BSTriShape*, NiCloningProcess*);  // 140ef1ba0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long DAT_14332e210;
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* BSMultiStreamInstanceTriShape_InstanceGroup_ctor_e3fc0(BSMultiBoundAABB* self, void* a2, void* a3, bool flag, int a5, int instanceCount, void* a7, int scale);  // 140fe3fc0
namespace {
struct Arr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned count;
};
struct Functor {
    void* vt;
    void* arr;
};
}
extern "C" void BSIOStreamTraits_Read(char* s, void* a, unsigned b);  // 140fe45a0
namespace {
struct Frame {
    unsigned long long v13[2];
    unsigned long long lo;
    unsigned long long hi;
    unsigned long long v15;
    int v16;
    int v17;
    int v18;
};
}
extern "C" void* DAT_14332e1f8;
extern "C" unsigned DAT_14332e200;
extern "C" unsigned DAT_14332e208;
struct IAllocatorFunctor_140fe3320 {
    void* vtbl;
    void* data;
};
extern "C" float Float16ToFloat32(unsigned short val);  // 140fde8b0
extern "C" void* BSMultiBoundShape_ctor(char* self);  // 140fe4fb0
extern "C" void* vtbl_1417e16e8[];
extern "C" void* vtbl_1418000e0[];
extern "C" void* DAT_14331d7c0;
namespace {

struct BoundObj {
    char pad00[0x1C];
    float center[3];
    float pad28;
    float extents[3];
    char pad38[0x08];
    void* buf;
    int field48;
    unsigned int count;
    unsigned char flag50;
    char pad51[0x07];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline BoundObj(
        float cx, float cy, float cz,
        float ex, float ey, float ez,
        int f48, unsigned int cnt,
        unsigned short* verts, unsigned int stride) {
        BSMultiBoundShape_ctor(reinterpret_cast<char*>(this));
        *reinterpret_cast<void***>(this) = vtbl_1418000e0;
        center[0] = cx;
        center[1] = cy;
        center[2] = cz;
        extents[0] = ex;
        extents[1] = ey;
        extents[2] = ez;
        field48 = f48;
        count = cnt;
        flag50 = 1;
        void* mgr = IRendererResourceManager_pInstance;
        typedef void*(__fastcall * CreateBufFn)(void*, unsigned int, unsigned short*, unsigned int);
        CreateBufFn fn = ((CreateBufFn)(*(const BSShaderResourceManager_vtbl**)mgr)->CreateSkinPartitionBuffer);  // class: GUESS (confidence: medium) (read, not recorded)
        buf = fn(mgr, (cnt * stride) * 2, verts, 0);
    }
};

struct ArrayAllocFunctor : IAllocatorFunctor_140fe3320 {
    __forceinline ArrayAllocFunctor(void* p) {
        vtbl = vtbl_1417e16e8;
        data = p;
    }
    __forceinline ~ArrayAllocFunctor() {}
};

struct Entry {
    void* a;
    void* b;
    void* c;
};

}
extern "C" long long BSIOStreamTraits_Write(char* self, long long a2, unsigned int a3);  // 140fe4600

// sub_140fe2330  name: BSMultiStreamInstanceTriShape::CopyMembers  // src: FO4_PDB (order: between 140fe21f0 and 140fe2710; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 68, here 68)
// sub_140fe2330: forward to sub_140ef1ba0, then copy dwords +0x178..+0x180 from a1 to a2 and return the last one.
unsigned int BSMultiStreamInstanceTriShape::CopyMembers(BSMultiStreamInstanceTriShape* dst /* src: GUESS (medium) */, NiCloningProcess* cloning /* src: GUESS (low) */) {
    SKD_FN(140fe2330);
    BSTriShape_CopyMembers(this, dst, cloning);
    // Copy the instance-group settings block; renderDistance is copied as raw dword bits.
    dst->meshTriCount = this->meshTriCount;
    dst->maxInstancesPerGroup = this->maxInstancesPerGroup;
    unsigned int renderDistanceBits = *(unsigned int*)&this->renderDistance;  // this: GUESS (high)
    *(unsigned int*)&dst->renderDistance = renderDistanceBits;
    return renderDistanceBits;  // this: GUESS (low)
}

// sub_140fe2ae0  name: BSMultiStreamInstanceTriShape::AddGroup  // src: FO4_PDB (order: between 140fe2ac0 and 140fe2c80; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 413, here 404)
// sub_140fe2ae0: create a 0x58 record and store it in the first free slot of self's instance-group array under a spin lock; returns slot index
unsigned BSMultiStreamInstanceTriShape::AddGroup(Struct_140fe2ae0* instanceDesc /* src: GUESS (low) */, void* instanceData /* src: GUESS (low) */) {
    SKD_FN(140fe2ae0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSMultiBoundAABB* record;  // src: GUESS (medium)
    record = (BSMultiBoundAABB*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);
    Opaque_140fe2ae0_entry* entry;  // src: GUESS (medium)
    if (record) {
        unsigned stride = instanceDesc->unk1C;  // src: GUESS (low)
        unsigned size = stride * this->meshTriCount;  // src: GUESS (low)
        entry = (Opaque_140fe2ae0_entry*)BSMultiStreamInstanceTriShape_InstanceGroup_ctor_e3fc0(record, instanceDesc, &instanceDesc->boundExtent[0], true, size, stride, instanceData, instanceDesc->unk20);
    } else {
        entry = 0;
    }
    // spin lock around the group array
    while (_InterlockedCompareExchange(&BSMultiStreamInstanceTriShape_AddGroupLock, 1, 0))
        Sleep(0);
    _mm_mfence();
    Arr* groups = (Arr*)&this->instanceGroups;  // src: GUESS (medium)
    unsigned slot = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned count = groups->count;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (count) {
        while (slot == 0xFFFFFFFF) {
            slot = i;
            if (groups->data[i])
                slot = 0xFFFFFFFF;
            i = i + 1;
            if ((unsigned)i >= count)
                goto LABEL_13;
        }
        goto LABEL_16;
    }
LABEL_13:
    if (slot != 0xFFFFFFFF) {
    LABEL_16:
        groups->data[slot] = entry;
        goto LABEL_17;
    }
    {
        Functor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = groups;
        slot = BSTArrayBase_AddUninitialized(&groups->count, (IAllocatorFunctor*)&f, groups->cap, 8);  // src: GUESS (low)
        if (slot != 0xFFFFFFFF)
            groups->data[slot] = entry;
    }
LABEL_17:
    this->flags |= 0x800u;
    // worldBound.radius = 1.0f; slot 0x3C is not a named member in the header
    *((unsigned*)this + 0x3C) = 0x3F800000;
    BSMultiStreamInstanceTriShape_AddGroupLock = 0;
    _mm_mfence();
    ++this->activeGroupCount;
    return slot;  // src: GUESS (low)
}

// sub_140fe2ff0  name: BSMultiStreamInstanceTriShape::AddGroup  // src: LE_MAP (?AddGroup@BSMultiStreamInstanceTriShape@@QAEIPAVBSIStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Locks a global spin-flag, finds or appends a slot in a 0x58-entry pointer array at a1+0x160, sets flags, returns slot index.
unsigned BSMultiStreamInstanceTriShape::AddGroup(Opaque_140fe2ff0_a2* stream /* src: GUESS (medium) */) {
    SKD_FN(140fe2ff0);
    Frame f;
    f.lo = 0;
    f.hi = 0;
    f.v15 = 0;
    BSIOStreamTraits_Read((char*)((Struct_140fe2ff0_a2*)stream)->resourceStream, &f.lo, 0x24);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BSMultiBoundAABB* mem = (BSMultiBoundAABB*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    BSMultiBoundAABB* inst;  // src: GUESS (medium)
    if (mem) {
        inst = ((BSMultiStreamInstanceTriShape__InstanceGroup*)mem)->InstanceGroup((int*)&f.lo, (int*)((char*)&f.lo + 0xC), true, f.v16, f.v17, (char*)stream, f.v18);
    } else {
        inst = 0;
    }
    while (_InterlockedCompareExchange(&(*(volatile long*)&BSMultiStreamInstanceTriShape_AddGroupLock), 1, 0))
        Sleep(0);
    _mm_mfence();
    clib::BSTArray<void>* groups = (clib::BSTArray<void>*)&this->instanceGroups;  // src: GUESS (medium)
    unsigned slot = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned count = groups->size;  // src: GUESS (medium)
    unsigned long long idx = 0;  // src: GUESS (medium)
    if (count) {
        while (slot == 0xFFFFFFFF) {
            slot = idx;
            if (((void**)groups->data)[idx])
                slot = 0xFFFFFFFF;
            idx = (unsigned)(idx + 1);
            if ((unsigned)idx >= count)
                goto LABEL_13;
        }
        goto LABEL_16;
    }
LABEL_13:
    if (slot != 0xFFFFFFFF) {
    LABEL_16:
        ((void**)groups->data)[slot] = inst;
        goto LABEL_17;
    }
    f.v13[0] = (unsigned long long)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.v13[1] = (unsigned long long)groups;
    {
        unsigned newSlot = BSTArrayBase_AddUninitialized(&groups->size, (IAllocatorFunctor*)f.v13, groups->capacity, 8u);  // src: GUESS (medium)
        slot = newSlot;
        if (newSlot != 0xFFFFFFFF)
            ((void**)groups->data)[newSlot] = inst;
    }
LABEL_17:
    this->flags |= 0x800u;
    ((int*)this)[0x3C] = 0x3F800000;  // no header member at 0xF0; same offset as the original store
    (*(volatile long*)&BSMultiStreamInstanceTriShape_AddGroupLock) = 0;
    _mm_mfence();
    ++this->activeGroupCount;
    return slot;  // src: GUESS (low)
}

// sub_140fe31b0  name: BSMultiStreamInstanceTriShape::AddGroupQueued  // src: LE_MAP (?AddGroupQueued@BSMultiStreamInstanceTriShape@@QAEXABUGroupHeader@1@PAGAAV?$BSTArray@IVBSTArrayHeapAllocator@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 3.7 above the next one)
// sub_140fe31b0: lazy-init allocate, build object, spin-lock append (value,ptr,ptr) into global array, set flags.
long long BSMultiStreamInstanceTriShape::AddGroupQueued(Struct_140fe2ae0* owner /* src: GUESS (low) */, void* data /* src: GUESS (low) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(140fe31b0);
    BSMultiBoundAABB* instance;  // src: GUESS (medium)
    int elemSize;  // src: GUESS (low)
    int totalSize;  // src: GUESS (low)
    Opaque_140fe2ae0_entry* instanceData;  // src: GUESS (medium)
    unsigned long long slotIndex;  // src: GUESS (medium)
    void* allocArgs[3];  // src: GUESS (medium)

    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    instance = (BSMultiBoundAABB*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58u, 0, 0);
    if (instance) {
        elemSize = owner->unk1C;
        totalSize = elemSize * (int)this->meshTriCount;
        instanceData = (Opaque_140fe2ae0_entry*)BSMultiStreamInstanceTriShape_InstanceGroup_ctor_e3fc0(instance, owner, &owner->boundExtent[0], true, elemSize * (int)this->meshTriCount, elemSize, data, owner->unk20);
    } else {
        instanceData = 0;
    }
    while (_InterlockedCompareExchange(&(*(volatile long*)&BSMultiStreamInstanceTriShape_AddGroupLock), 1, 0))
        Sleep(0);
    _mm_mfence();
    allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocArgs[1] = &BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue;
    {
        unsigned newIndex = BSTArrayBase_AddUninitialized(&g_BSMultiStreamInstanceTriShape_BSTArrayBase, (IAllocatorFunctor*)allocArgs, g_BSMultiStreamInstanceTriShape_int, 0x18u);  // src: GUESS (low)
        slotIndex = newIndex;
        if (newIndex != 0xFFFFFFFFu) {
            u64 entryOffset = 3ULL * newIndex;
            slotIndex = (unsigned long long)BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue;
            ((void**)slotIndex)[entryOffset] = this;
            ((void**)slotIndex)[entryOffset + 1] = instanceData;
            ((void**)slotIndex)[entryOffset + 2] = extra;
        }
    }
    this->flags |= 0x800u;
    // dword 0x3C from this = NiBound radius at offset F0 (set to 1.0f); no typed member yet
    ((uint32_t*)this)[0x3C] = 0x3F800000u;
    (*(volatile long*)&BSMultiStreamInstanceTriShape_AddGroupLock) = 0;
    _mm_mfence();
    return slotIndex;
}

// sub_140fe3320  name: BSMultiStreamInstanceTriShape::AddGroupQueued  // src: LE_MAP (?AddGroupQueued@BSMultiStreamInstanceTriShape@@QAEXIPAGIAAV?$BSTArray@IVBSTArrayHeapAllocator@@@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 10.1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_140fe3320 (SkyrimSE.exe 1.7.104.0)
void BSMultiStreamInstanceTriShape::AddGroupQueued(unsigned int count /* src: GUESS (medium) */, unsigned short* verts /* src: GUESS (medium) */, unsigned int stride /* src: GUESS (medium) */, Opaque_140fe3320_payload* payload /* src: GUESS (low) */, float inflate /* src: GUESS (medium) */) {
    SKD_FN(140fe3320);
    unsigned int posBits = 0x7F7FFFFF;
    unsigned int negBits = 0xFF7FFFFF;
    float minX = *reinterpret_cast<float*>(&posBits);
    float minY = minX;
    float minZ = minX;
    float maxX = *reinterpret_cast<float*>(&negBits);
    float maxY = maxX;
    float maxZ = maxX;

    unsigned short* cursor = verts;  // src: GUESS (medium)
    if (count != 0) {
        ptrdiff_t byteStep = 2ULL * static_cast<unsigned int>(stride - 3) + 2;  // src: GUESS (low)
        size_t remaining = count;  // src: GUESS (medium)
        do {
            float minCandidateX = Float16ToFloat32(cursor[0]) + this->local.translate.x;
            minX = (minCandidateX < minX) ? minCandidateX : minX;

            float maxCandidateX = Float16ToFloat32(cursor[0]) + this->local.translate.x;
            maxX = (maxCandidateX > maxX) ? maxCandidateX : maxX;

            float minCandidateY = Float16ToFloat32(cursor[1]) + this->local.translate.y;
            minY = (minCandidateY < minY) ? minCandidateY : minY;

            float maxCandidateY = Float16ToFloat32(cursor[1]) + this->local.translate.y;
            maxY = (maxCandidateY > maxY) ? maxCandidateY : maxY;

            cursor += 2;
            float minCandidateZ = Float16ToFloat32(cursor[0]);
            if (minZ >= minCandidateZ) {
                minZ = minCandidateZ;
            }
            float maxCandidateZ = Float16ToFloat32(cursor[0]);
            if (maxZ <= maxCandidateZ) {
                maxZ = maxCandidateZ;
            }

            cursor = reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(cursor) + byteStep);
            --remaining;
        } while (remaining != 0);
    }

    minX -= inflate;
    minY -= inflate;
    maxX += inflate;
    maxY += inflate;

    float cz = minZ + (maxZ - minZ) * 0.5f;
    float cy = minY + (maxY - minY) * 0.5f;
    float cx = minX + (maxX - minX) * 0.5f;

    BoundObj* bound = new BoundObj(  // src: GUESS (medium)
        cx, cy, cz,
        maxX - cx, maxY - cy, maxZ - cz,
        this->meshTriCount * static_cast<int>(count),
        count, verts, stride);

    unsigned int slot;  // src: GUESS (medium)
    {
        ArrayAllocFunctor allocator(&BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue);  // src: GUESS (medium)
        slot = BSTArrayBase_AddUninitialized(&(g_BSMultiStreamInstanceTriShape_BSTArrayBase), (IAllocatorFunctor*)&allocator, (g_BSMultiStreamInstanceTriShape_int), 0x18u);
    }

    if (slot != 0xFFFFFFFFu) {
        Entry* entries = static_cast<Entry*>(BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue);  // src: GUESS (medium)
        entries[slot].a = this;
        entries[slot].b = bound;
        entries[slot].c = payload;
    }

    this->flags |= 0x800u;
    *(unsigned int*)&this->worldBound.radius = 0x3F800000u;
}

// sub_140fe3870  name: BSMultiStreamInstanceTriShape::SaveGroup  // src: FO4_PDB (BSMultiStreamInstanceTriShape::SaveGroup, grow rv6 G3)
long long BSMultiStreamInstanceTriShape::SaveGroup(unsigned int instanceIndex /* src: GUESS (medium) */, char* resource /* src: GUESS (low) */, unsigned int instanceId /* src: GUESS (low) */, char swapBytes /* src: GUESS (medium) */) {
    SKD_FN(140fe3870);
    // instanceGroups is a BSTArray; its data pointer is read as the first qword
    Struct_140fe3870_instance* instance = (Struct_140fe3870_instance*)*(char**)(*(char**)&this->instanceGroups + 8ULL * instanceIndex);  // src: GUESS (medium)
    float record[9];  // src: GUESS (medium)
    record[0] = instance->positionX;
    record[1] = instance->positionY;
    record[2] = instance->positionZ;
    record[3] = instance->rotationX;
    record[4] = instance->rotationY;
    record[5] = instance->rotationZ;
    *(unsigned int*)&record[8] = instanceId;
    *(unsigned int*)&record[7] = instance->unk4C;
    *(unsigned int*)&record[6] = instance->unk48;
    if (swapBytes) {
        // big-endian target: swap each 32-bit word of the record
        *(unsigned int*)&record[0] = _byteswap_ulong(*(unsigned int*)&record[0]);
        *(unsigned int*)&record[1] = _byteswap_ulong(*(unsigned int*)&record[1]);
        *(unsigned int*)&record[2] = _byteswap_ulong(*(unsigned int*)&record[2]);
        *(unsigned int*)&record[3] = _byteswap_ulong(*(unsigned int*)&record[3]);
        *(unsigned int*)&record[4] = _byteswap_ulong(*(unsigned int*)&record[4]);
        *(unsigned int*)&record[5] = _byteswap_ulong(*(unsigned int*)&record[5]);
        *(unsigned int*)&record[6] = _byteswap_ulong(*(unsigned int*)&record[6]);
        *(unsigned int*)&record[7] = _byteswap_ulong(*(unsigned int*)&record[7]);
        *(unsigned int*)&record[8] = _byteswap_ulong(*(unsigned int*)&record[8]);
    }
    return BSIOStreamTraits_Write(resource + 8, (long long)record, 0x24);
}
