// name: IsByteRangeLoaded  // src: GUESS (confidence: low) (scans 16-byte entries accumulating sizes, delegates range check to +0x1E0 sub-object, returns bool)
// Scans a list of 16-byte {object*, size} entries, calls sub_140e774e0 on the first in-range object with a +0x1e0 sub-object, and returns the result; releases a ref-guard.
#include <windows.h>
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct GFxTextHighlighter;

// Opaque_140e099b0_refGuard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e099b0_refGuard;

namespace {
// Struct_140e099b0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e099b0_entries {
    unsigned long long entries;           // 00  src: GUESS (medium)
    unsigned long long count;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e099b0_entries) == 0x10, "Struct_140e099b0_entries layout");
}

namespace {
// Struct_140e099b0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e099b0_obj {
    unsigned char _pad_0[0x1E0];
    void* highlighter;  // 1E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e099b0_obj) == 0x1E8, "Struct_140e099b0_obj layout");
}

extern "C" void* GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" char GFxTextHighlighter_IsAnyCharSelected(GFxTextHighlighter* obj, unsigned long long a, unsigned long long b);  // 140e774e0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" unsigned char sub_140e099b0(Struct_140e099b0_entries* entries /* src: GUESS (medium) */, u64 rangeBegin /* src: GUESS (medium) */, u64 rangeEnd /* src: GUESS (medium) */) {
    Opaque_140e099b0_refGuard* refGuard;  // src: GUESS (medium) ref-guard tagged pointer, released at the end
    u64 cumulativeSize;  // src: GUESS (medium) running sum of entry sizes
    u64 index;  // src: GUESS (high) loop counter over entries
    u64 entryOffset;  // src: GUESS (high) byte offset of current 16-byte entry
    Struct_140e099b0_obj* obj;  // src: GUESS (medium) object pointer from current entry
    unsigned char result;  // src: GUESS (high) return value

    GString_ctor_fc9d0(&refGuard);
    cumulativeSize = 0;
    index = 0;
    if (!entries->count) {
        result = 0;
        goto LABEL_12;
    }
    entryOffset = 0;
    while (1) {
        obj = (Struct_140e099b0_obj*)*(char**)(entries->entries + entryOffset);
        if (obj->highlighter)
            break;
    LABEL_10:
        ++index;
        entryOffset += 0x10;
        if (index >= entries->count) {
            result = 0;
            goto LABEL_12;
        }
    }
    if (cumulativeSize <= rangeBegin) {
        if (rangeBegin < cumulativeSize + *(unsigned long long*)(entries->entries + entryOffset + 8))
            goto LABEL_8;
        if (cumulativeSize < rangeBegin)
            goto LABEL_9;
    }
    if (cumulativeSize >= rangeEnd) {
    LABEL_9:
        cumulativeSize += *(unsigned long long*)(entries->entries + entryOffset + 8);
        goto LABEL_10;
    }
LABEL_8:
    if (!GFxTextHighlighter_IsAnyCharSelected((GFxTextHighlighter*)obj->highlighter, rangeBegin - cumulativeSize, rangeEnd - cumulativeSize))
        goto LABEL_9;
    result = 1;
LABEL_12:
    // refGuard low 2 bits are tag bits; mask them off to reach the object and its refcount
    if (_InterlockedExchangeAdd((volatile long*)(((unsigned long long)refGuard & 0xFFFFFFFFFFFFFFFCULL) + 8), -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((unsigned long long)refGuard & 0xFFFFFFFFFFFFFFFCULL));
    return result;
}
