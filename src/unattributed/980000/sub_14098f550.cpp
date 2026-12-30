// name: CreateAndRegisterRefCountedObject  // src: GUESS (confidence: low) (lazy MM init, 0x18 alloc, refcount at +8 incremented then released, registered with global slot, del)
// sub_14098f550: lazily-initialised MM alloc of 0x18 bytes, wrap in ref-counted object, register it, release local ref.
#include "types/bgs__saveload__Request.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14098f550_held_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098f550_held_obj {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14098f550_held_obj) == 0x10, "Struct_14098f550_held_obj layout");
}
struct BGSSaveLoadManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "types/BGSSaveLoadManager.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" BGSSaveLoadManager* DAT_143223e60;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bgs__saveload__Request* BGSSaveLoadRequest_ctor(bgs__saveload__Request* p, int tag, int flag);  // 140632b30
extern "C" long long BGSSaveLoadManager_QueueRequest(BGSSaveLoadManager* g, void** slot);  // 1406259e0

extern "C" long long sub_14098f550() {
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        bgs__saveload__Request* alloc_obj = (bgs__saveload__Request*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) 0x18-byte MM allocation
        // splitlocal_fix: retail stack record rsp+0x48..0x58 {ref_holder +0x0, saved_obj +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v3[0x8 + 0x10];
        using slf_v3_t0 = void*;
        slf_v3_t0& ref_holder = *reinterpret_cast<slf_v3_t0*>(slf_v3 + 0x8 + 0x0);  // src: GUESS (medium) ref-counted slot passed to registration
        static_assert(sizeof(slf_v3_t0) <= 0x8, "splitlocal_fix: ref_holder overruns its retail slot");
        using slf_v3_t1 = void*;
        slf_v3_t1& saved_obj = *reinterpret_cast<slf_v3_t1*>(slf_v3 + 0x8 + 0x8);  // src: GUESS (low) copy of the raw allocation
        static_assert(sizeof(slf_v3_t1) <= 0x8, "splitlocal_fix: saved_obj overruns its retail slot");
        saved_obj = alloc_obj;
        (void)saved_obj;
        if (alloc_obj)
            alloc_obj = BGSSaveLoadRequest_ctor(alloc_obj, 0x50000008, 1);
        ref_holder = alloc_obj;
        if (alloc_obj)
            _InterlockedIncrement((volatile long*)&alloc_obj->_refCount);
        long long reg_result = BGSSaveLoadManager_QueueRequest(pSaveLoadManager, &ref_holder);  // src: GUESS (low) registration return code
        Struct_14098f550_held_obj* held_obj = (Struct_14098f550_held_obj*)ref_holder;  // src: GUESS (medium) object handed to the registry slot
        if (held_obj) {
            reg_result = _InterlockedExchangeAdd((volatile long*)&held_obj->refCount, -1);
            if ((int)reg_result == 1)
                return (*(long long (**)(void*, int))(held_obj->vtbl))(held_obj, 1);
        }
        return reg_result;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
