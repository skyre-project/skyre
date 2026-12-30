// name: BSPointerHandleManager_GetSmartPointer  // src: GUESS (confidence: medium) (resolves a handle to a refcounted pointer via a global table, validates handle bits, releases stale )
// sub_1405ddca0: resolve handle *a1 into smart pointer *a2 (refcounted), releasing stale refs; returns *a2 != 0.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405ddca0_newObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405ddca0_newObj {
    unsigned char _pad_0[0x28];
    unsigned char refCountHandle[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1405ddca0_outPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405ddca0_outPtr {
    unsigned char _pad_0[0x28];
    unsigned int refCountHandle;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1405ddca0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ddca0_entry {
    unsigned int handleFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long entryObj;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ddca0_entry) == 0x10, "Struct_1405ddca0_entry layout");
}

extern "C" char DAT_1421a4280[];
namespace {
__forceinline void rel_ref(long long refObj /* src: GUESS (medium) */) {
    volatile long* rc = (volatile long*)(refObj + 0x28);
    if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)(refObj + 0x20))->DeleteThis();
}
}

extern "C" bool sub_1405ddca0(int* handle /* src: GUESS (high) */, s64* outPtr /* src: GUESS (high) */) {
    unsigned handleBits = *(unsigned*)handle;  // src: GUESS (medium)
    if (!handleBits) {
        long long oldRef = *outPtr;  // src: GUESS (medium)
        if (!oldRef)
            return *outPtr != 0;
        *outPtr = 0;
        rel_ref(oldRef);
        return *outPtr != 0;
    }
    unsigned entryIndex = handleBits & 0xFFFFF;  // src: GUESS (medium)
    unsigned flagBits = handleBits & 0x3F00000;  // src: GUESS (low)
    Struct_1405ddca0_entry* entry = &((Struct_1405ddca0_entry*)BSPointerHandleManager_5_HandleEntries)[(size_t)entryIndex];  // src: GUESS (medium)
    long long entryObj = entry->entryObj;  // src: GUESS (low)
    long long newObj = entryObj - 0x20;  // src: GUESS (low)
    if (entryObj == 0) newObj = 0;
    long long curObj = *outPtr;  // src: GUESS (medium)
    if (curObj != newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&((Struct_1405ddca0_newObj*)newObj)->refCountHandle[0]);
        *outPtr = newObj;
        if (curObj)
            rel_ref(curObj);
    }
    // Stale handle: entry flags or generation no longer match, so clear the handle and drop the ref.
    if ((entry->handleFlags & 0x4000000) == 0 || (entry->handleFlags & 0x3F00000) != flagBits ||
        (((Struct_1405ddca0_outPtr*)(*outPtr))->refCountHandle >> 0xB) != entryIndex) {
        *(unsigned*)handle = 0;
        long long staleRef = *outPtr;  // src: GUESS (medium)
        if (staleRef) {
            *outPtr = 0;
            rel_ref(staleRef);
        }
    }
    return *outPtr != 0;
}
