// HavokThreadMemorySink: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HavokThreadMemorySink.h
#include "types/HavokThreadMemorySink.h"
#include "types/Struct_141095c70.h"
#include "types/MemoryManager.h"
#include "types/_A0xd74036dd__HavokThreadMemorySink.h"
#include "types/Struct_1410a0d10.h"
#include <windows.h>
#include <intrin.h>
#include "skd.h"
#include <stdint.h>
#include "global_names.h"  // global names
// Opaque_141095d60_scratch: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141095d60_scratch;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" volatile long DAT_143337ae8;
extern "C" char DAT_143337ae0[], DAT_143337af0[], DAT_143337af8[];
extern "C" void* DAT_143338710;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_82500();  // 141082500
extern "C" void EmptyFunction_824f0();  // 1410824f0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* outHash /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */);  // 140ce25f0
extern "C" unsigned long long sub_141095570(void* map /* src: GUESS (low) */, void* p2 /* src: GUESS (low) */, unsigned int hash /* src: GUESS (medium) */, void* ev /* src: GUESS (medium) */, void* outRef /* src: GUESS (medium) */);
extern "C" bool sub_141095c70(void* map, void* ev, void* outRef);
extern "C" char sub_141095730(void* map /* src: GUESS (low) */, void* ev /* src: GUESS (medium) */, void* ref /* src: GUESS (medium) */, void* scratch /* src: GUESS (low) */);
extern "C" volatile long* HavokThread_ctor(void* block /* src: GUESS (medium) */, void* parent /* src: GUESS (low) */, int size /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */, int n /* src: GUESS (low) */);  // 1410a0d10
extern "C" void HavokThread_dtor(void* block /* src: GUESS (medium) */);  // 1410a0ea0
extern "C" void operator_delete_sized(void* p /* src: GUESS (medium) */, unsigned size /* src: GUESS (high) */);  // 1415a743c
struct MemoryManager;
extern "C" void hkThreadMemory_InitThreadState(void* block /* src: GUESS (medium) */);  // 1410a1030
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// 140cde250
// Drops one reference; the last release destroys the block and frees its 0x258 bytes.
static __forceinline void release_block(volatile long* b /* src: GUESS (medium) */) {
    if (b && _InterlockedExchangeAdd(b, -1) == 1) {
        HavokThread_dtor((void*)b);
        operator_delete_sized((void*)b, 0x258);
    }
}
// Spin lock on DAT_143337ae8; mfence ensures the map is read after acquiring.
static __forceinline void lock() {
    while (_InterlockedCompareExchange(&g_GetOrCreateCachedObject_data, 1, 0)) Sleep(0);
    _mm_mfence();
}
static __forceinline void unlock() {
    g_GetOrCreateCachedObject_data = 0;
    _mm_mfence();
}

// sub_141095d60  name: HavokThreadMemorySink::ProcessEvent  // src: COMMONLIB (BSTEventSink<BSThreadEvent::ThreadEvent>::ProcessEvent, slot 1 of vtable 141a88c08 by the exe's RTTI)
// sub_141095d60 -- Havok thread-memory registry: per-thread attach/detach notification (alloc tag 0x2f).
// ev->+8 == 0 (attach): under the spin lock DAT_143337ae8, look the thread up in the map at 0x143337af0
// (sub_141095c70); if absent, create a 0x258-byte thread-memory block (sub_1410a0d10(block, 0x143337ae0, 0x5000, true, 3))
// held by an intrusive ref pointer and insert it (sub_141095730). Unlock, then initialise the Havok thread state on it
// (sub_1410a1030) and drop the local reference (last ref: dtor sub_1410a0ea0 + free 0x258).
// ev->+8 == 1 (detach): sub_141082500, then under the lock remove the entry keyed by hash(ev->+0) (sub_141095570,
// out ref) and release what came back.
BSEventNotifyControl HavokThreadMemorySink::ProcessEvent(Struct_141095c70* ev /* src: GUESS (medium) */) {
    SKD_FN(141095d60);
    (void)((void*)((_A0xd74036dd__HavokThreadMemorySink*)this));
    unsigned savedTlsTag = core1_tlsAllocTag;  // src: GUESS (high) restored on exit
    core1_tlsAllocTag = 0x2f;
    int evKind = ev->unk08;  // src: GUESS (high) 0 = attach, 1 = detach
    if (evKind == 0) {
        volatile long* threadRef = 0;  // src: GUESS (medium) intrusive ref to thread block
        lock();
        if (!sub_141095c70(g_HavokThreadMemorySink_ProcessEvent_data, ev, &threadRef)) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_1410a0d10* blockMem = (Struct_1410a0d10*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x258, 0, 0);  // src: GUESS (medium) raw 0x258-byte allocation
            volatile long* newBlock = blockMem ? HavokThread_ctor(blockMem, g_strBSThread, 0x5000, true, 3) : 0;  // src: GUESS (medium)
            if (newBlock != threadRef) {
                volatile long* oldRef = threadRef;  // src: GUESS (medium)
                if (newBlock) _InterlockedIncrement(newBlock);
                threadRef = newBlock;
                release_block(oldRef);
            }
            Opaque_141095d60_scratch* scratch = 0;  // src: GUESS (low) scratch out-param for insert
            sub_141095730(g_HavokThreadMemorySink_ProcessEvent_data_2, ev, &threadRef, &scratch);
        }
        volatile long* block = threadRef;  // src: GUESS (medium) thread block for this event
        unlock();
        hkThreadMemory_InitThreadState((void*)block);
        EmptyFunction_824f0();
        release_block(block);
    } else if (evKind == 1) {
        EmptyFunction_82500();
        volatile long* removed = 0;  // src: GUESS (medium) entry returned by removal
        lock();
        int hash;  // src: GUESS (medium) hash of ev->+0
        BSCRC32_CRC_8Bytes(&hash, ev->threadId);
        void** removedOut = (void**)&removed;  // src: GUESS (high) out-ref for sub_141095570
        sub_141095570(g_HavokThreadMemorySink_ProcessEvent_data_2, g_InitStaticTableAndRegisterAtexit_pEntry_2, hash, ev, &removedOut);
        unlock();
        volatile long* v = removed;  // src: GUESS (low) removed entry, released below
        if (v) {
            removed = 0;
            release_block(v);
            v = removed;
        }
        release_block(v);
    }
    core1_tlsAllocTag = savedTlsTag;
    return BSEventNotifyControl::kContinue;
}
