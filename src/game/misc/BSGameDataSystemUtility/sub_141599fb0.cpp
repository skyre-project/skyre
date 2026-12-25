// name: BSGameDataSystemUtility_RegisterUniqueFixedString  // src: GUESS (confidence: medium) (interns key via BSFixedString ctor, linear-scans global pointer array, inserts via ReserveSlot if ab)
// sub_141599fb0: intern-lookup a string key in global BST array; insert via allocator if absent, then release key.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" unsigned DAT_143699be0;
extern "C" unsigned DAT_143699bd8;
extern "C" void** DAT_143699bd0;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct KeyGuard {
    void* p;
    ~KeyGuard() { BSFixedString_Release(&p); }
};
}

extern "C" void sub_141599fb0(const char* key /* src: GUESS (medium) */) {
    if (key && *key) {
        KeyGuard keyGuard;  // src: GUESS (medium)
        // ctor8: builds the interned string key from the raw text
        BSFixedString_ctor_b0f90(&keyGuard.p, key);
        unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned index = 0;  // src: GUESS (medium)
        if (g_BSGameDataSystemUtility_ReleaseRegisteredHandles_BSTArrayBase) {
            void** slot = g_BSGameDataSystemUtility_RegisterUniqueFixedString_BSTArrayHeapAllocator;  // src: GUESS (medium)
            while (foundIdx == 0xFFFFFFFF) {
                if (*slot == keyGuard.p) foundIdx = index;
                ++index;
                ++slot;
                if (index >= g_BSGameDataSystemUtility_ReleaseRegisteredHandles_BSTArrayBase) break;
            }
        }
        if (foundIdx == 0xFFFFFFFF) {
            void* allocArgs[4];  // src: GUESS (low)
            allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocArgs[1] = &g_BSGameDataSystemUtility_RegisterUniqueFixedString_BSTArrayHeapAllocator;
            unsigned insertIdx = BSTArrayBase_AddUninitialized(&g_BSGameDataSystemUtility_ReleaseRegisteredHandles_BSTArrayBase, allocArgs, g_BSGameDataSystemUtility_RegisterUniqueFixedString_int, 8u);  // src: GUESS (low)
            allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            if (insertIdx != 0xFFFFFFFF)
                BSFixedString_ctor_b1040(g_BSGameDataSystemUtility_RegisterUniqueFixedString_BSTArrayHeapAllocator + insertIdx, &keyGuard.p);
        }
    }
}
