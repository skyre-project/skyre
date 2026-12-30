// name: TelemetryManager::SubmitStats  // src: GUESS (confidence: low) (walks entry list, adds "Latest" category, sends stat buffers via callback with opcodes 0x2C/0x41)
// sub_1415cf3c0: initializes and processes telemetry/category entries and "Latest" slot
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;
struct Opaque_1415cf3c0_ctx;

namespace {
struct Struct_1415cf3c0_s;
}

namespace {
// Struct_1415cf3c0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cf3c0_s {
    Struct_1415cf3c0_s* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cf3c0_s) == 0x20, "Struct_1415cf3c0_s layout");
}

typedef uint64_t u64;

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void* FindMarketplaceCategory(const char* Src);  // 1415cfa00
extern "C" MemoryManager* sub_1415cfca0(void* a1, bool useAlt);
extern "C" void* RequestMarketplaceCategoryItems(int a1, void* a2, int a3, unsigned int a4);  // 1415cffd0
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14369adb0;
extern "C" unsigned DAT_14369adb8;
extern "C" unsigned DAT_14369adc0;
extern "C" void (*DAT_14369ae98)(unsigned, void*);

namespace {
struct Entry {
    char str_buf[0x10];
    u64 str_size;
    u64 str_cap;
    u64 vec1[3];
    u64 vec2[3];
    int field_50;
    int pad_54;
    u64 field_58;
    char field_60;
    char pad_61[3];
    int field_64;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Entry(const char* s) {
        str_size = 0;
        str_cap = 0xF;
        str_buf[0] = 0;
        size_t len = -1;
        do {
            ++len;
        } while (s[len]);
        std_string_assign_0d1b0(this, s, len);
        vec1[0] = 0;
        vec1[1] = 0;
        vec1[2] = 0;
        vec2[0] = 0;
        vec2[1] = 0;
        vec2[2] = 0;
        field_50 = 0xB;
        field_58 = 0;
        field_60 = 0;
        field_64 = 0x3A;
    }
};

struct FunctorScope : IAllocatorFunctor {
    __forceinline FunctorScope(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~FunctorScope() {
        vtbl = vtbl_1417e1408;
    }
};

struct TempVec {
    u64* first;
    u64* last;
    u64* end;
};
}

extern "C" void sub_1415cf3c0(Opaque_1415cf3c0_ctx* ctx /* src: GUESS (low) */, u64*** entriesRef /* src: GUESS (medium) */, int mode /* src: GUESS (low) */) {
    (void)ctx;
    if (!mode) {
        u64* entryList = **entriesRef;  // src: GUESS (medium)
        if (entryList) {
            u64 idx = 0;  // src: GUESS (medium)
            u64 begin = entryList[0];  // src: GUESS (medium)
            if ((int64_t)(entryList[1] - begin) >> 5) {
                u64 byteOff = 0;  // src: GUESS (medium)
                while (true) {
                    const Struct_1415cf3c0_s* s = (Struct_1415cf3c0_s*)(byteOff + begin);
                    if ((u64)s->capacity >= 0x10)
                        s = s->next;
                    if (!FindMarketplaceCategory((const char*)s)) {
                        Entry* e = (Entry*)sub_1415cfca0((void*)s, true);
                        unsigned count = 0xA;
                        if (!e->field_60) {
                            u64 lim = e->field_58;
                            if (lim) {
                                u64 cur = (int64_t)(e->vec1[1] - e->vec1[0]) >> 3;
                                if (cur >= lim) {
                                    e->field_60 = 1;
                                    goto next_iter;
                                }
                                count = lim - cur;
                                if (count > 0x96)
                                    count = 0x96;
                            }
                            const char* es = e->str_buf;
                            if (e->str_cap >= 0x10)
                                es = *(const char**)es;
                            RequestMarketplaceCategoryItems(e->field_50, (void*)es, count, e->field_64);
                        }
                    }
                next_iter:
                    ++idx;
                    byteOff += 0x20;
                    begin = entryList[0];
                    if (idx >= (u64)((int64_t)(entryList[1] - begin) >> 5))
                        break;
                }
            }
        }
    }

    const char* latest = (const char*)StringInternMap_GetOrInsert("Latest");
    Entry* latestEntry = new Entry(latest);

    {
        FunctorScope func(&g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator);
        unsigned idx = BSTArrayBase_AddUninitialized(&g_StaticInit_TeardownHolder_BSTArrayBase, &func, g_BSTArray_PushBackU64_int, 8u);
        if (idx != 0xFFFFFFFFu) {
            ((Entry**)g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator)[idx] = latestEntry;
        }
    }
    latestEntry->field_58 = 0x28;

    for (unsigned i = 0; i < g_StaticInit_TeardownHolder_BSTArrayBase; ++i) {
        unsigned count = 0xA;
        Entry* e = ((Entry**)g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator)[i];
        if (!e->field_60) {
            u64 lim = e->field_58;
            if (lim) {
                u64 cur = (int64_t)(e->vec1[1] - e->vec1[0]) >> 3;
                if (cur >= lim) {
                    e->field_60 = 1;
                    continue;
                }
                count = lim - cur;
                if (count > 0x96)
                    count = 0x96;
            }
            const char* es = (const char*)e;
            if (e->str_cap >= 0x10)
                es = *(const char**)es;
            RequestMarketplaceCategoryItems(e->field_50, (void*)es, count, e->field_64);
        }
    }

    TempVec telemetryBuf = {nullptr, nullptr, nullptr};  // src: GUESS (medium)
    void (*fn)(unsigned, void*) = g_MemoryManager_Shutdown_bb9b0_ptr_7;
    if (fn) {
        fn(0x2C, &telemetryBuf);
        fn = g_MemoryManager_Shutdown_bb9b0_ptr_7;
    }
    if (telemetryBuf.first) {
        u64* p = telemetryBuf.first;
        u64 bytes = (telemetryBuf.end - p) * 8;
        if (bytes >= 0x1000) {
            bytes += 0x27;
            u64* raw = (u64*)p[-1];
            if ((u64)((uintptr_t)p - (uintptr_t)raw - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            p = raw;
        }
        operator_delete_sized(p, bytes);
        telemetryBuf.first = nullptr;
        telemetryBuf.last = nullptr;
        telemetryBuf.end = nullptr;
        fn = g_MemoryManager_Shutdown_bb9b0_ptr_7;
    }

    TempVec statsBuf = {nullptr, nullptr, nullptr};  // src: GUESS (medium)
    if (fn) {
        fn(0x41, &statsBuf);
    }
    if (statsBuf.first) {
        u64* p = statsBuf.first;
        u64 bytes = ((uintptr_t)statsBuf.end - (uintptr_t)p) & ~(u64)7;
        if (bytes >= 0x1000) {
            bytes += 0x27;
            u64* raw = (u64*)p[-1];
            if ((u64)((uintptr_t)p - (uintptr_t)raw - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            p = raw;
        }
        operator_delete_sized(p, bytes);
    }
}
