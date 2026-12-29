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
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    void* unk10;                        // 10
    int unk18;                          // 18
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
extern "C" __int64 sub_141054f10(Struct_141054f10_a1* a1) {
    Rel rel = {(char*)a1};
    char* cur = (char*)a1->unk10;
    if (cur == (char*)a1->unk00)
        a1->unk08 = 0;
    int v3 = a1->unk18;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int v5 = (0x10 * v3 + 0x7F) & 0xFFFFFF80;
    int size = (v5 + 0xF) & 0xFFFFFFF0;
    __int64 result;
    if (v5 > Value->stack.slabSize || (result = (__int64)cur + size) != (long long)Value->stack.cur || (char*)Value->stack.firstNonLifoEnd == cur)
        result = hkLifoAllocator_slowBlockFree(Value, cur, size);
    else
        Value->stack.cur = cur;
    a1->unk08 = 0;
    int v8 = a1->unk0C;
    if (v8 >= 0) {
        unsigned n = (unsigned)(v8 & 0x3FFFFFFF) << 4;
        result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->unk00, n);
    }
    return result;
}
