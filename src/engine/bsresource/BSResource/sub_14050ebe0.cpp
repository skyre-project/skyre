// name: BSResourceEntry::LoadModel  // src: GUESS (confidence: medium) (opens stream from entry+0x20, builds binary stream, stores new object at entry+0x28, then initialize)
// Reconstructs sub_14050ebe0: loads and initializes a stream-backed resource entry on a slot.
#include "types/Struct_14050ebe0.h"
#include "types/BSResource__Stream.h"
#include "polymorphic_object.h"
#include "types/BSResourceCacheSlot.h"
#include "types/BSResourceEntryRecord.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSTerrainManager;
struct BSResourceNiBinaryStream;
struct MemoryManager;
struct NiBinaryStream;

namespace {
// Struct_14050ebe0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050ebe0_entry {
    unsigned char _pad_0[0x20];
    long long stream;                    // 20  src: GUESS (low)
    void* treeBlock;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050ebe0_entry) == 0x30, "Struct_14050ebe0_entry layout");
}

namespace {
// Struct_14050ebe0_shapeData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050ebe0_shapeData {
    long long terrainManager;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x40];
    unsigned short shortVal;               // 48  src: GUESS (low)
    unsigned short cellY;               // 4A  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_14050ebe0_shapeData) == 0x50, "Struct_14050ebe0_shapeData layout");
}

extern "C" bool BSTSmartPointer_CompareExchange_51e20(void* slot, void* newv, void* expected);  // 140151e20
extern "C" void BGSDistantTreeBlock_Read(void* self, NiBinaryStream* a2);  // 14050b670
extern "C" unsigned int BSResource_GetOrLoadEntry(void* a1, void* a2, void* a3, void* a4, void* a5);  // 14050e830
extern "C" unsigned long BGSTerrainManager_SetNeedsImmediateUpdate(BGSTerrainManager* self, void* cellX, void* cellY);  // 140516500
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" BSResourceNiBinaryStream* BSResourceNiBinaryStream_ctor_012f0(BSResourceNiBinaryStream* self, void* stream, char writeMode, char buffered);  // 140f012f0
extern "C" void BSResourceNiBinaryStream_dtor_014c0(void* self);  // 140f014c0

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420b3358[];
extern "C" char DAT_1420b3354[];
extern "C" int DAT_1431f4de0;

namespace {

__forceinline void AddRefStream(long long p) {
    if (p) {
        volatile long* rc = (volatile long*)(p + 0x10);
        signed int v = *rc;
        do {
            signed int prev = v;
            v = _InterlockedCompareExchange(rc, v + 0x1000, v);
            if (v == prev) break;
        } while (true);
    }
}

__forceinline void ReleaseStream(long long p) {
    if (p) {
        volatile long* rc = (volatile long*)(p + 0x10);
        signed int v = *rc;
        signed int next;
        do {
            signed int prev = v;
            next = v - 0x1000;
            v = _InterlockedCompareExchange(rc, next, v);
            if (v == prev) break;
        } while (true);
        if ((next & 0xFFFFF000) == 0) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
}

struct PtrGuard {
    long long p;
    __forceinline PtrGuard() : p(0) {}
    __forceinline ~PtrGuard() {
        ReleaseStream(p);
    }
};

struct StrGuard {
    long long s;
    __forceinline StrGuard() : s(0) {}
    __forceinline ~StrGuard() {
        BSFixedString_Release(&s);
    }
};

struct StreamGuard {
    long long buf[8];
    __forceinline StreamGuard(long long* pStream, char a3, char a4) {
        BSResourceNiBinaryStream_ctor_012f0((BSResourceNiBinaryStream*)buf, pStream, a3, a4);
    }
    __forceinline ~StreamGuard() {
        BSResourceNiBinaryStream_dtor_014c0(buf);
    }
};

struct SubBase1 {
    char pad[0x10];
    __forceinline SubBase1() {
        BSTArrayHeapAllocator_ctor(this);
    }
};

struct SubBase2 {
    char pad[0x14];
    __forceinline SubBase2() {
        BSTArrayBase_ctor(this);
    }
};

#pragma pack(push, 4)  // retail allocates 0x88 with f24/f54 at +0x24/+0x54; 8-aligned it was 0x98 and later fields shifted
struct NewObj {
    SubBase1 b1;
    SubBase2 b2;
    uint64_t f24;
    uint32_t f2c;
    void* f30;
    uint64_t f38;
    uint64_t f40;
    uint64_t f48;
    uint32_t f50;
    uint64_t f54;
    uint32_t f5c;
    void* f60;
    uint64_t f68;
    uint64_t f70;
    long long f78;
    uint16_t f80;
    uint8_t f82;
    uint8_t pad83[5];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NewObj(long long v22, int v21) {
        f24 = 0;
        f2c = 0;
        f30 = g_BGSBttDB_DBTraits_Create_data_2;
        f40 = 0;
        f54 = 0;
        f5c = 0;
        f60 = g_BGSBttDB_DBTraits_Create_data;
        f70 = 0;
        f78 = v22;
        f80 = 0;
        f82 = 1;
        g_BGSBttDB_DBTraits_Create_int = v21;
    }
};
#pragma pack(pop)

struct TagScope {
    unsigned int* ptr;
    unsigned int old;
    __forceinline TagScope(unsigned int* p, unsigned int tag) : ptr(p), old(*p) {
        *p = tag;
    }
    __forceinline ~TagScope() {
        *ptr = old;
    }
};

}  // namespace

extern "C" unsigned int sub_14050ebe0(Struct_14050ebe0* loader /* src: GUESS (low) */, Struct_14050ebe0_entry* entry /* src: GUESS (medium) */, long long skipInit /* src: GUESS (low) */, BSResourceCacheSlot* info /* src: GUESS (low) */, int mode /* src: GUESS (medium) */) {
    unsigned int result /* src: GUESS (high) */ = 1;
    PtrGuard ptrGuard /* src: GUESS (medium) */;
    if (mode == 0x10000000) {
        result = BSResource_GetOrLoadEntry(loader, entry, (void*)skipInit, (void*)loader->unk160, &ptrGuard.p);
    } else {
        long long stream /* src: GUESS (medium) */ = entry->stream;
        long long streamCopy /* src: GUESS (medium) */ = stream;
        if (stream) {
            AddRefStream(stream);
            stream = streamCopy;
        }
        BSTSmartPointer_CompareExchange_51e20(&entry->stream, &streamCopy, &ptrGuard.p);
        if (stream) {
            volatile long* rc = (volatile long*)(stream + 0x10);
            signed int v = *rc;
            signed int next;
            do {
                signed int prev = v;
                next = v - 0x1000;
                v = _InterlockedCompareExchange(rc, next, v);
                if (v == prev) break;
            } while (true);
            if ((next & 0xFFFFF000) == 0) {
                ((void(__fastcall*)(long long, long long))(*(const PolymorphicObject_vtbl**)streamCopy)->DeletingDtor)(streamCopy, 1);
            }
        }
    }

    if (ptrGuard.p) {
        StrGuard strGuard /* src: GUESS (medium) */;
        if (!skipInit) {
            ((void(__fastcall*)(long long, long long*))(*(const BSResource__Stream_vtbl**)ptrGuard.p)->DoGetName)(ptrGuard.p, &strGuard.s);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        {
            unsigned int* tlsPtr = &core1_tlsAllocTag;
            TagScope tag1(tlsPtr, 0x57);
            StreamGuard streamBuf /* src: GUESS (medium) */ (&ptrGuard.p, 1, 0);
            int extraFlags /* src: GUESS (low) */ = info->refCount;
            s64 formData /* src: GUESS (low) */ = (long long)info->owner;
            NewObj* obj /* src: GUESS (medium) */ = new NewObj(formData, extraFlags);
            entry->treeBlock = obj;
            BGSDistantTreeBlock_Read(obj, (NiBinaryStream*)streamBuf.buf);
            BSResourceEntryRecord* entryObj /* src: GUESS (medium) */ = (BSResourceEntryRecord*)*(long long*)&entry->treeBlock;
            {
                TagScope tag2(tlsPtr, 0x57);
                entryObj->flags = 1;
                Struct_14050ebe0_shapeData* shapeData /* src: GUESS (low) */ = (Struct_14050ebe0_shapeData*)entryObj->refCount;
                mode = (int16_t)shapeData->cellY;
                int shortVal /* src: GUESS (low) */ = (int16_t)shapeData->shortVal;
                BGSTerrainManager_SetNeedsImmediateUpdate((BGSTerrainManager*)shapeData->terrainManager, &shortVal, &mode);
            }
        }
        result = 0;
    }
    return result;
}
