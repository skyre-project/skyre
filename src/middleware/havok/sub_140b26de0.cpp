// name: hkbSyncUtils::computeBlendedDuration  // src: GUESS (confidence: low) (makes a temporary 0x80-byte sync info on the stack allocator, blends the two into it and returns a time)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b26de0: TLS-pooled 0x80-byte record alloc, fill, two helper calls, return float out-param.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140b26de0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b26de0_v6 {
    void* unk00;                        // 00
    void* syncInfo;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x70];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b26de0_v6) == 0x88, "Struct_140b26de0_v6 layout");
}

struct Lifo;

extern "C" DWORD DAT_14325a844;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* p, unsigned int n);  // 140aa3430
extern "C" int hkbSyncUtils_findCommonSyncPoints(void* p, int n, void* out);  // 140b264a0
extern "C" void hkbGeneratorSyncInfo_blendSyncPoints(void* rcx, float x, void* r8, int r9, void* stk5);  // 140adc6b0
extern "C" void hkbGeneratorSyncInfo_getLocalTimeFromSyncPosition(void* rcx, void* rdx, float* r8);  // 140adc8d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_140b26de0(float value /* src: GUESS (low) */, void* object /* src: GUESS (low) */, void* syncInfo /* src: GUESS (medium) */) {
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140b26de0_v6* current = (Struct_140b26de0_v6*)Value->stack.cur;
    char* unk80 = (char*)&current->unk80;
    if (Value->stack.slabSize < 0x80 || unk80 > (char*)Value->stack.end)
        current = (Struct_140b26de0_v6*)hkLifoAllocator_allocateFromNewSlab((Lifo*)Value, 0x80);
    else
        Value->stack.cur = unk80;
    current->unk00 = object;
    current->syncInfo = syncInfo;
    unsigned keys[8];
    float syncPos[4];
    int numOfKeys = hkbSyncUtils_findCommonSyncPoints(current, 2, keys);
    hkbGeneratorSyncInfo_blendSyncPoints(object, value, keys, numOfKeys, syncPos);
    float result = 0.0f;
    hkbGeneratorSyncInfo_getLocalTimeFromSyncPosition(syncInfo, syncPos, &result);
    hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    if (memoryRouter->stack.slabSize < 0x80 || (char*)&current->unk80 != (char*)memoryRouter->stack.cur ||
        (char*)memoryRouter->stack.firstNonLifoEnd == (char*)current)
        hkLifoAllocator_slowBlockFree(memoryRouter, current, 0x80);
    else
        memoryRouter->stack.cur = current;
    return result;
}
