// name: objectCopierPadUp  // src: LE_MAP (?objectCopierPadUp@@YAXPAVhkStreamWriter@@H@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Arena-style allocate/zero-fill/realign routine for a TLS-cached block list (sub_140b31a30).
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b31a30_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b31a30_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140b31a30_Value) == 0x28, "Struct_140b31a30_Value layout");
}

namespace {
// Struct_140b31a30_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b31a30_result {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140b31a30_result) == 0x30, "Struct_140b31a30_result layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];
struct Lifo;
namespace {
struct ArrData {
    char* data;
    int count;
    int cap;
};
}
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void* hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b31a30(char* stream /* src: GUESS (medium) */, int alignment /* src: GUESS (medium) */) {
    ArrData d;
    int streamPosition = (*(int (**)(char*))(*(char**)stream + 0x40))(stream);
    d.cap = 0x80000000u;
    d.data = 0;
    d.count = 0;
    int oldPosition = streamPosition;
    int copy = alignment;
    char* data;
    if (alignment) {
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int stackBytes = (alignment + 0x7F) & 0xFFFFFF80;
        char* base = (char*)Value->stack.cur;
        char* current = base + stackBytes;
        if (stackBytes > Value->stack.slabSize || (uintptr_t)current > (uintptr_t)Value->stack.end) {
            data = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)Value, stackBytes);
        } else {
            Value->stack.cur = current;
            data = base;
        }
    } else {
        data = 0;
    }
    d.data = data;
    char* savedData = data;
    d.cap = alignment | (int)0x80000000u;
    if ((alignment & 0x3FFFFFFF) < alignment) {
        int t = alignment & 0x3FFFFFFF;
        int r8 = alignment;
        if (alignment < 2 * t) r8 = 2 * t;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &d, r8, 1);
        data = d.data;
    }
    int n = alignment - d.count;
    if (n > 0) {
        __stosb((unsigned char*)(d.data + d.count), 0, n);
        data = d.data;
    }
    d.count = alignment;
    if ((oldPosition & (alignment - 1)) != 0) {
        (*(void (**)(char*, char*, int))(*(char**)stream + 0x20))(stream, d.data, alignment - (oldPosition & (alignment - 1)));
        data = d.data;
        alignment = d.count;
    }
    char* savedBase = savedData;
    if (savedData == data) alignment = 0;
    int alignedSize = (copy + 0x7F) & 0xFFFFFF80;
    d.count = alignment;
    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int savedBuffer = (alignedSize + 0xF) & 0xFFFFFFF0;
    if (alignedSize > result->stack.slabSize || savedBase + savedBuffer != (char*)result->stack.cur || (char*)result->stack.firstNonLifoEnd == savedBase) {
        result = (hkMemoryRouter*)hkLifoAllocator_slowBlockFree(result, savedBase, savedBuffer);
    } else {
        result->stack.cur = savedBase;
    }
    d.count = 0;
    if (d.cap >= 0) {
        return ((__int64 (*)(hkMemoryAllocator*, void*, int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, d.data, d.cap & 0x3FFFFFFF);
    }
    return (__int64)result;
}
