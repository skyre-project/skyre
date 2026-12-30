// name: BSPointerHandleManagerInterface<Hazard,HandleManager>::GetSmartPointer  // src: GUESS (confidence: high) (checks the handle's slot and age, fills the counted pointer; every caller resolves hazard handles)
// sub_1405c8c10 -- refresh a (handle, cached ptr) pair: look the handle up in the global slot table
// (DAT_1421a4280, 16-byte slots), swap the cached counted pointer (add-ref new / release old), and
// invalidate the handle when the slot is dead or its generation/index doesn't match. Returns cached!=0.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405c8c10_BSPointerHandleManager_5_HandleEntries_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1405c8c10_BSPointerHandleManager_5_HandleEntries_el {
    unsigned int handleBits;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long refPointer;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1405c8c10_newPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405c8c10_newPtr {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1405c8c10_cached: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405c8c10_cached {
    unsigned char _pad_0[0x28];
    unsigned int handleRefBits;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1405c8c10_Rel_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405c8c10_Rel_cur {
    unsigned char _pad_0[0x20];
    unsigned char refBlock[0x8];  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405c8c10_Rel_cur) == 0x28, "Struct_1405c8c10_Rel_cur layout");
}

extern "C" char DAT_1421a4280[];
namespace {
static __forceinline void Rel(Struct_1405c8c10_Rel_cur* cur /* src: GUESS (medium) */) {
    char* refBlock = (char*)cur->refBlock;  // src: GUESS (medium) // counted block embedded at +0x20
    if ((((unsigned)_InterlockedExchangeAdd((long*)&((NiRefObject*)refBlock)->_refCount, -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)refBlock)->DeleteThis();
}
}
extern "C" bool sub_1405c8c10(unsigned* handle /* src: GUESS (medium) */,
                              s64* cached /* src: GUESS (medium) */) {
    unsigned handleVal = *handle;  // src: GUESS (medium)
    long long cur;  // src: GUESS (medium)
    if (handleVal == 0) {
        cur = *cached;
        if (cur == 0) goto end;
        *cached = 0;
        if (cur == 0) goto end;
    } else {
        unsigned slotIndex = handleVal & 0xfffff;  // src: GUESS (medium)
        cur = *cached;
        long long slotPtr = ((Struct_1405c8c10_BSPointerHandleManager_5_HandleEntries_el*)BSPointerHandleManager_5_HandleEntries)[(unsigned long long)slotIndex].refPointer;  // src: GUESS (medium)
        long long newPtr = slotPtr - 0x20;  // src: GUESS (medium)
        if (slotPtr == 0) newPtr = 0;
        if (cur != newPtr) {
            if (newPtr != 0) _InterlockedIncrement((long*)&((Struct_1405c8c10_newPtr*)newPtr)->refCount[0]);
            *cached = newPtr;
            if (cur != 0) Rel((Struct_1405c8c10_Rel_cur*)cur);
        }
        unsigned slotWord = *(unsigned*)&((Struct_1405c8c10_BSPointerHandleManager_5_HandleEntries_el*)BSPointerHandleManager_5_HandleEntries)[(unsigned long long)slotIndex].handleBits;  // src: GUESS (medium)
        if (((slotWord >> 0x1a) & 1) != 0 && (slotWord & 0x3f00000) == (handleVal & 0x3f00000) &&
            (((Struct_1405c8c10_cached*)(*cached))->handleRefBits >> 0xb) == slotIndex)
            goto end;
        *handle = 0;
        cur = *cached;
        if (cur == 0) goto end;
        *cached = 0;
    }
    Rel((Struct_1405c8c10_Rel_cur*)cur);
end:
    return *cached != 0;
}
