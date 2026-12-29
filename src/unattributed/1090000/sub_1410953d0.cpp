// name: GetOrCreateCachedObject  // src: GUESS (confidence: low) (spinlock-guarded hash lookup by key; on miss allocates Obj, inserts into map, returns via handle)
// Locked hash-map lookup of a refcounted object by key; on miss allocate+construct it, insert, then release ref.
#include "types/Struct_1410a1030.h"
#include "types/MemoryManager.h"
#include "types/BSJobs__JobThread.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* HavokThread_ctor(void* self, void* owner, unsigned int a, bool b, int c);  // 1410a0d10
extern "C" void HavokThread_dtor(void* self);  // 1410a0ea0
extern "C" char sub_141095730(void* map, void* key, void* handle, void* out);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_143337ae0[];
extern "C" volatile long DAT_143337ae8;
extern "C" char DAT_143337af8[];
extern "C" unsigned DAT_143337afc;
extern "C" void* DAT_143337b08;
extern "C" void* DAT_143338710;

namespace {

struct Entry {
    unsigned long long key;
    volatile long* value;
    Entry* next;
};

struct Obj {
    char d[0x258];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x258);
    }
    __forceinline Obj(int a) { HavokThread_ctor(this, g_strBSThread, a, true, 3); }
};

struct Handle {
    volatile long* p;
    Handle() : p(0) {}
    __forceinline void Set(volatile long* n) {
        if (n) _InterlockedIncrement(n);
        p = n;
    }
    __forceinline ~Handle() {
        volatile long* q = p;
        if (q && _InterlockedExchangeAdd(q, -1) == 1) {
            HavokThread_dtor((void*)p);
            operator_delete_sized((void*)p, 0x258);
        }
    }
};

struct SpinLock {
    volatile long* l;
    __forceinline SpinLock(volatile long* x) : l(x) {
        while (_InterlockedCompareExchange(&g_GetOrCreateCachedObject_data, 1, 0) != 0) Sleep(0);
        _mm_mfence();
    }
    __forceinline ~SpinLock() {
        g_GetOrCreateCachedObject_data = 0;
        _mm_mfence();
    }
};

}

extern "C" void sub_1410953d0(BSJobs__JobThread* self /* src: GUESS (medium) */, int ctorArg /* src: GUESS (low) */) {
    Handle h;  // src: GUESS (medium)
    SpinLock lock(&g_GetOrCreateCachedObject_data);  // src: GUESS (medium)
    unsigned long long k = (unsigned long long)self;  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, k);
    Entry* table = (Entry*)g_InitStaticTableAndRegisterAtexit_pEntry_2;  // src: GUESS (medium)
    if (table) {
        Entry* e = &table[(g_InitStaticTableAndRegisterAtexit_qword - 1) & hash];  // src: GUESS (medium)
        if (e->next) {
            Entry* end = (Entry*)g_InitStaticTableAndRegisterAtexit_pEntry;  // src: GUESS (medium)
            do {
                if (e->key == k) {
                    h.Set(e->value);
                    return;
                }
                e = e->next;
            } while (e != end);
        }
    }
    {
        // Miss: create the object, publish it through the handle, then hand it to the map.
        Obj* o = new Obj(ctorArg);  // src: GUESS (medium)
        h.Set((volatile long*)o);
        char out;  // src: GUESS (low)
        sub_141095730(g_HavokThreadMemorySink_ProcessEvent_data_2, &((unsigned long long)self), &h, &out);
    }
}
