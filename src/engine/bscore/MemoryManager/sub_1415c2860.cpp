// name: MarketplaceEvent::InitFuncSlot  // src: GUESS (confidence: low) (resets a global func slot, allocates a 0x58-byte _Func_impl node via MemoryManager, publishes it to )
// sub_1415c2860: resets MarketplaceEvent func slot, builds _Func_impl_no_alloc node, publishes it to globals.
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_1415c2860_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c2860_allocated;

struct ControlBlock;
struct Func;

extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void ReleaseRecordBlockRange(void* first, void* last);  // 140117ce0
extern "C" void* MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(void* cb, void* key, void* src, void* prio);  // 14012af60
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" __int64 sub_1415c2640(__int64 a1, __int64*** a2);
extern "C" char DAT_141b58078[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14369ad70;
extern "C" void* DAT_14369ad78;
extern "C" void* DAT_14369ad88;
extern "C" void* DAT_14369ad90;

namespace {
struct FuncSlotGuard {
    void*** slot;
    void** base;
    ~FuncSlotGuard() {
        void** p = *slot;
        if (p) {
            bool b = p != base;
            (*(void (**)(void*, bool))(*(char**)p + 0x20))(p, b);
            *slot = nullptr;
        }
    }
};
}

extern "C" long long sub_1415c2860() {
    void* prevSlot;  // src: GUESS (medium)
    long long result;  // src: GUESS (low) (holds the node pointer returned by sub_14012af60)
    char* newNode;  // src: GUESS (medium)
    struct alignas(8) v5_frame {  // frame_fix: retail frame object v5 (v5,v6), class 25
        void* v5[7];                    // 00
        void** v6;                      // 38
    } v5_ff;
    typedef void* v5_ff_t[7];
    v5_ff_t& v5 = v5_ff.v5;
    typedef void** v6_ff_t;
    v6_ff_t& v6 = v5_ff.v6;
    int prio;  // src: GUESS (low)
    // splitlocal_fix: retail stack record rsp+0x98..0xa8 {v8 +0x0, v9 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x8 + 0x10];
    using slf_v8_t0 = int;
    slf_v8_t0& v8 = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x8 + 0x0);
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v8_t1 = void**;
    slf_v8_t1& v9 = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x8 + 0x8);
    static_assert(sizeof(slf_v8_t1) <= 0x8, "splitlocal_fix: v9 overruns its retail slot");
    Opaque_1415c2860_allocated* allocated;  // src: GUESS (medium)
    g_MemoryManager_Shutdown_bb9b0_ptr = 0;
    prevSlot = g_MemoryManager_Shutdown_bb9b0_ptr_2;
    g_MemoryManager_Shutdown_bb9b0_ptr_2 = 0;
    if (prevSlot)
        SharedPtrControlBlock_Decref(prevSlot);
    ReleaseRecordBlockRange(g_MenuGlobals_FreeStaticBuffer_vector, g_ClearStaticPointerRange_ptr);
    g_ClearStaticPointerRange_ptr = g_MenuGlobals_FreeStaticBuffer_vector;
    v5[0] = std_MARKETPLACE_REQUEST_RESULT_vftable;
    v5[1] = (void*)sub_1415c2640;
    v6 = v5;
    v9 = v5;
    prio = 2;
    v8 = 0xB;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    allocated = (Opaque_1415c2860_allocated*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);
    if (allocated) {
        result = (long long)MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(allocated, &v8, v5, &prio);
        newNode = (char*)result;
    } else {
        newNode = 0;
    }
    {
        // scope guard: releases the temporary func slot when it leaves scope
        FuncSlotGuard g = {&v6, v5};
        (void)g;
    }
    g_MemoryManager_Shutdown_bb9b0_ptr = newNode + 0x10;
    prevSlot = g_MemoryManager_Shutdown_bb9b0_ptr_2;
    g_MemoryManager_Shutdown_bb9b0_ptr_2 = newNode;
    if (prevSlot)
        SharedPtrControlBlock_Decref(prevSlot);
    return result;
}
