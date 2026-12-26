// name: BSScript::ScriptCache::InsertScriptName  // src: GUESS (confidence: medium) (strips 4-char ".pex" extension, then inserts into a spinlock-guarded BSTScatterTable)
// sub_1409eee20: strips 4-char extension (.pex) and inserts entry into locked table
#include "types/Struct_140ec9c20.h"
#include "types/_A0x025735f6__ScriptFoundCallback.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" long long DAT_1432593c8;
extern "C" unsigned int DAT_1432593cc;
extern "C" int DAT_1432593d4;
extern "C" char str_1417f7030[];

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" unsigned char BSTScatterTable_InsertIfAbsent(void* self, void* k1, void* k2, void* val);  // 140383480: BSTScatterTable::InsertIfAbsent
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90: detail::BSFixedString::ctor8
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString::Release
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);  // 140ed3e80: BSResource::ID::ID
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

namespace {
struct InitGuard {
    int* g;
    __forceinline InitGuard(int* guard) : g(guard) {
        crt_Init_thread_header(g);
    }
    __forceinline ~InitGuard() {
        if (g) {
            crt_Init_thread_footer(g);
        }
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(lock, 0);
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

struct TempFixedStr {
    char* data;
    __forceinline TempFixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~TempFixedStr() {
        BSFixedString_Release(&data);
    }
};
}  // namespace

extern "C" void sub_1409eee20(_A0x025735f6__ScriptFoundCallback* self /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (high) */, const char* path /* src: GUESS (medium) */, unsigned int* ver /* src: GUESS (low) */) {
    (void)unusedArg;
    if (BSScript_ScriptCache_InsertScriptName_guard > boot_tls2a08) {
        InitGuard initGuard(&BSScript_ScriptCache_InsertScriptName_guard);  // src: GUESS (medium) one-time init guard
        if (BSScript_ScriptCache_InsertScriptName_guard == -1) {
            BSResource_ID_ctor(&g_BSResource_ID, str_Pex);
            crt_Init_thread_footer(&BSScript_ScriptCache_InsertScriptName_guard);
            initGuard.g = nullptr;
        } else {
            initGuard.g = nullptr;
        }
    }
    if (ver[1] == g_BSScript_ScriptCache_InsertScriptName_int) {
        char trimmed[1024];  // src: GUESS (high) copy of path for in-place cut
        strcpy_s(trimmed, 0x400u, path);
        size_t len = strlen(trimmed);  // src: GUESS (high) path length
        size_t newLen = len - 4;  // src: GUESS (high) drop 4-char extension
        if (len <= 4) {
            newLen = len;
        }
        trimmed[newLen] = '\0';

        TagScope tagScope(0x14);  // src: GUESS (medium) TLS alloc tag for this insert
        SpinLockGuard tableLock((unsigned*)&self->scriptNamesLock);  // src: GUESS (medium) table lock
        TempFixedStr tmpStr(trimmed);  // src: GUESS (medium) temporary fixed string key
        BSTScatterTable_InsertIfAbsent((char*)SCATTER_BODY(&self->scriptNames), &tmpStr.data, &tmpStr.data, &ver);  // BSTScatterTable::InsertIfAbsent
    }
}
