// name: BaseExtraList::AddOrUpdateExtraData  // src: GUESS (confidence: medium) (locks self+0x18, finds type 0x5B extra, updates it in place or allocates 0x38-byte entry and adds it)
// sub_140170ff0: copy or create extra data 0x5B on BaseExtraList
#include "types/ExtraFactionChanges.h"
#include "types/MemoryManager.h"
#include <stddef.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* ExtraDataList_Add(char* self, void* arg);  // 14017e0e0
extern "C" long long* BaseExtraList_GetExtraByType(long long param_1, unsigned long long param_2);  // 14017e840
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140170ff0_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of ExtraDataList, field names from there)
struct Struct_140170ff0_self {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140170ff0_self) == 0x20, "Struct_140170ff0_self layout");
}

namespace {
// Struct_140170ff0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140170ff0_src {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_140170ff0_src) == 0x30, "Struct_140170ff0_src layout");
}
extern "C" void ExtraFactionChanges_AddFactionChanges(char* self, char* src);  // 140185eb0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520

namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct LockScope {
    char* lock;  // src: GUESS (medium)
    __forceinline LockScope(char* l /* src: GUESS (medium) */) : lock(l) { BSReadWriteLock_LockForWrite((volatile unsigned long*)l); }
    __forceinline ~LockScope() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};
}  // namespace

extern "C" void sub_140170ff0(Struct_140170ff0_self* self /* src: GUESS (high) */, Struct_140170ff0_src* src /* src: GUESS (high) */) {
    TagScope tag(0x61);  // src: GUESS (medium) allocation tag applied while this function runs
    LockScope lock((char*)&self->_lock);  // src: GUESS (medium) guards the list at +0x18
    ExtraFactionChanges* extra = (ExtraFactionChanges*)BaseExtraList_GetExtraByType((long long)self, 0x5B);  // src: GUESS (medium)
    if (!extra) {
        // one-time init of the allocator handle before first use
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ExtraFactionChanges* newExtra = (ExtraFactionChanges*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        if (newExtra)
            newExtra = (ExtraFactionChanges*)newExtra->Construct_1401856a0((char*)src);
        ExtraDataList_Add((char*)self, newExtra);
    } else {
        // existing entry: refresh its payload and the 8-byte field at +0x28
        ExtraFactionChanges_AddFactionChanges((char*)extra, (char*)&src->unk10);
        *(long long*)&extra->crimeFaction = src->unk28;
    }
}
