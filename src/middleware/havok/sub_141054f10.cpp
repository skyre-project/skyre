// name: hkLocalArray::~hkLocalArray_141054f10  // src: GUESS (confidence: high) (gives the block back to the thread's hkLifoAllocator, then destroys the array part)
// Releases a TLS-backed bump block: rewinds/frees cursor, resets header fields.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_Rel_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Rel_a {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
}

namespace {
// Struct_141054f10_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141054f10_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_141054f10_Value) == 0x30, "Struct_141054f10_Value layout");
}

namespace {
// Struct_141054f10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141054f10_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    int size;                          // 08  src: GUESS (medium)
    int capacityRaw;                          // 0C  src: GUESS (low)
    void* localStorage;                        // 10  src: GUESS (medium)
    int entryCount;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141054f10_a1) == 0x20, "Struct_141054f10_a1 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" __int64 hkLifoAllocator_slowBlockFree(void*, void*, int);  // 140aa3430

namespace {
struct Rel {
    char* a;
    ~Rel() {
        *(char**)a = 0;
        ((Struct_Rel_a*)a)->unk0C = 0x80000000;
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_141054f10(Struct_141054f10_a1* rangeRec /* src: GUESS (medium) */) {
    Rel rel = {(char*)rangeRec};
    char* cur = (char*)rangeRec->localStorage;
    if (cur == (char*)rangeRec->entries)
        rangeRec->size = 0;
    int entryCount = rangeRec->entryCount;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int roundedBytes = (0x10 * entryCount + 0x7F) & 0xFFFFFF80;
    int size = (roundedBytes + 0xF) & 0xFFFFFFF0;
    __int64 result;
    if (roundedBytes > Value->stack.slabSize || (result = (__int64)cur + size) != (long long)Value->stack.cur || (char*)Value->stack.firstNonLifoEnd == cur)
        result = hkLifoAllocator_slowBlockFree(Value, cur, size);
    else
        Value->stack.cur = cur;
    rangeRec->size = 0;
    int capacityRaw = rangeRec->capacityRaw;
    if (capacityRaw >= 0) {
        unsigned n = (unsigned)(capacityRaw & 0x3FFFFFFF) << 4;
        result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, rangeRec->entries, n);
    }
    return result;
}
