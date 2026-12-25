// name: BSPointerHandleManagerInterface<Hazard,HandleManager>::GetSmartPointer  // src: FO4_PDB (?GetSmartPointer@?$BSPointerHandleManagerInterface@VHazard@@VHandleManager@@@@SA_NAEAV?$BSPointerHandle@VHazard@@V?$BSUntypedPointerHandle@$0BF@$04@@@@AEAV?$NiPointer@VHazard@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 16.5, 9.8 above the next one)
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
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
};
}

namespace {
// Struct_1405c8c10_newPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405c8c10_newPtr {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1405c8c10_cached: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405c8c10_cached {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
};
}

namespace {
// Struct_1405c8c10_Rel_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405c8c10_Rel_cur {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
static_assert(sizeof(Struct_1405c8c10_Rel_cur) == 0x28, "Struct_1405c8c10_Rel_cur layout");
}

extern "C" char DAT_1421a4280[];
namespace {
static __forceinline void Rel(Struct_1405c8c10_Rel_cur* cur /* src: GUESS (medium) */) {
    char* refBlock = (char*)cur->unk20;  // src: GUESS (medium) // counted block embedded at +0x20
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
        long long slotPtr = ((Struct_1405c8c10_BSPointerHandleManager_5_HandleEntries_el*)BSPointerHandleManager_5_HandleEntries)[(unsigned long long)slotIndex].unk08;  // src: GUESS (medium)
        long long newPtr = slotPtr - 0x20;  // src: GUESS (medium)
        if (slotPtr == 0) newPtr = 0;
        if (cur != newPtr) {
            if (newPtr != 0) _InterlockedIncrement((long*)&((Struct_1405c8c10_newPtr*)newPtr)->unk28[0]);
            *cached = newPtr;
            if (cur != 0) Rel((Struct_1405c8c10_Rel_cur*)cur);
        }
        unsigned slotWord = *(unsigned*)&((Struct_1405c8c10_BSPointerHandleManager_5_HandleEntries_el*)BSPointerHandleManager_5_HandleEntries)[(unsigned long long)slotIndex].unk00;  // src: GUESS (medium)
        if (((slotWord >> 0x1a) & 1) != 0 && (slotWord & 0x3f00000) == (handleVal & 0x3f00000) &&
            (((Struct_1405c8c10_cached*)(*cached))->unk28 >> 0xb) == slotIndex)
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
