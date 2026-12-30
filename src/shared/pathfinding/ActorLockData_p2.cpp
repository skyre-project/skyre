// ActorLockData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorLockData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ActorLockData.cpp.
#include "types/ActorLockData.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "mem_tag_rwlock_extra_list.h"
#include "global_names.h"  // global names
namespace {
// one entry of the list: two words; the list is taken from and given back to the game's memory manager
struct ActorLockEntry1402682f0 {
    unsigned int unk00;  // 00
    unsigned int unk04;  // 04
    // the caller passes the byte size already saturated on overflow
    static void* operator new[](unsigned long long size) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return (void*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
    }
    static void operator delete[](void* memory) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(memory, 0);
    }
};
// Struct_1402682f0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of ActorLockData at the same offsets
struct Struct_1402682f0_dst {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    ActorLockEntry1402682f0* otherKeysA;  // 18  // src: FO4_PDB (confidence: high) (ActorLockData::pOtherKeysA)
    unsigned char otherKeyCount;                // 20
    char unk21;                         // 21
    char unk22;                         // 22
    char unk23;                         // 23
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1402682f0_dst) == 0x28, "Struct_1402682f0_dst layout");
}
struct MemoryManager;
namespace {
// Struct_1402682f0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402682f0_src {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long otherKeysA;                    // 18  src: GUESS (low) (field of ActorLockData)
    char otherKeyCount;                         // 20  src: GUESS (low) (field of ActorLockData)
    char unk21;                         // 21
    char unk22;                         // 22
    char unk23;                         // 23
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1402682f0_src) == 0x28, "Struct_1402682f0_src layout");
}
extern "C" void crt_memcpy_s_0c240(void*, unsigned long long, const void*, unsigned long long) throw(...);
namespace {
// scope of the copy: it owns no data and has nothing to do when it ends; it lives across the calls below, which may throw
struct ActorLockCopyScope1402682f0 {
    ~ActorLockCopyScope1402682f0() throw(...) {}
};
}

// sub_1402682f0  name: ActorLockData::operator=  // src: FO4_PDB (order: between 140267bf0 and 140268b00; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 276, here 284)
// sub_1402682f0 -- copy-assign a record {3 qwords, element buffer ptr @+0x18, count byte @+0x20, 3 flag bytes @+0x21..}: when the
// counts differ (the count itself is not copied), free and reallocate the buffer (saturating 8*count) then memcpy count*4 bytes.
// body: MUDCRAB (unmapped/support/ActorLockData_2682f0.cpp)
long long* ActorLockData::sub_1402682f0(void* src__p) {
    SKD_FN(1402682f0);
    ActorLockCopyScope1402682f0 scope;
    Struct_1402682f0_dst* dst /* src: GUESS (medium) */ = (Struct_1402682f0_dst*)this;
    Struct_1402682f0_src* src /* src: GUESS (medium) */ = (Struct_1402682f0_src*)src__p;
    dst->unk00 = src->unk00;
    dst->unk08 = src->unk08;
    dst->unk10 = src->unk10;
    if ((char)dst->otherKeyCount != src->otherKeyCount) {
        // the old list goes back to the memory manager; a new list is taken for this object's own count
        delete[] dst->otherKeysA;
        if (dst->otherKeyCount) {
            dst->otherKeysA = new ActorLockEntry1402682f0[dst->otherKeyCount];
        } else {
            dst->otherKeysA = nullptr;
        }
    }
    if (dst->otherKeyCount != 0) {
        unsigned long long copyBytes = (unsigned long long)dst->otherKeyCount << 2;  // src: GUESS (medium) (count * 4 bytes)
        crt_memcpy_s_0c240((void*)dst->otherKeysA, copyBytes, (void*)src->otherKeysA, copyBytes);
    }
    dst->unk21 = src->unk21;
    dst->unk22 = src->unk22;
    dst->unk23 = src->unk23;
    return (long long*)dst;
}
