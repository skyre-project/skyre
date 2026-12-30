// name: hkpCharacterRigidBody::CheckSupport  // src: COMMONLIB (vtable slot 0x3: virtual void CheckSupport(const hkStepInfo& a_stepInfo, hkpSurfaceInfo& a_ground))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b98920: TLS-backed scratch-buffer call sequence (rdtsc-tagged trace, vtable dispatch, buffer release)
// hkfix: the stack array at rsp+0x20 is ONE object (hkLocalArray-style {data, size, capAndFlags, initData,
// initCap}) whose address is passed to vfn +0x20/+0x28 -- it was split into five separate locals.
#include "types/hkMemoryRouter.h"
#include <intrin.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b98920_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b98920_v15 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b98920_v15) == 0x18, "Struct_140b98920_v15 layout");
}

namespace {
// Struct_140b98920_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b98920_v7 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b98920_v7) == 0x18, "Struct_140b98920_v7 layout");
}

namespace {
// Struct_140b98920_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b98920_Value {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b98920_Value) == 0x20, "Struct_140b98920_Value layout");
}

namespace {
// Struct_140b98920_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b98920_v14 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b98920_v14) == 0x20, "Struct_140b98920_v14 layout");
}

namespace {
// Struct_140b98920_v20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b98920_v20 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140b98920_v20) == 0x30, "Struct_140b98920_v20 layout");
}

struct Lifo;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419c09c0[];
extern "C" char str_1419f6a60[];
extern "C" char DAT_1420bce08[];

namespace {
struct LocalArray {  // rsp+0x20
    char* data;                         // +0x00
    int size;                           // +0x08
    int capAndFlags;                    // +0x0c
    char* initData;                     // +0x10
    int initCap;                        // +0x18
};
static_assert(sizeof(LocalArray) == 0x20, "LocalArray");
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140b98920(__int64* character /* src: GUESS (medium) */, __int64 stepInfo /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */) {
    Struct_140b98920_Value* Value = (Struct_140b98920_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b98920_v7* unk08 = (Struct_140b98920_v7*)Value->writeCursor;
    if ((unsigned long long)unk08 < Value->bufferEnd) {
        unk08->timerName = str_TtcheckSupport;
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->writeCursor = (unsigned long long)&unk08->nextRecord;
    }
    LocalArray arr;
    arr.data = 0;
    arr.size = 0;
    arr.capAndFlags = 0x80000000u;
    arr.initCap = 0x14;
    hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    __int64 current = (long long)memoryRouter->stack.cur;
    unsigned long long newCurrent = (unsigned long long)current + 0x400;
    if (memoryRouter->stack.slabSize < 0x400 || newCurrent > (unsigned long long)memoryRouter->stack.end)
        current = (__int64)hkLifoAllocator_allocateFromNewSlab((Lifo*)memoryRouter, 0x400);
    else
        *(unsigned long long*)&memoryRouter->stack.cur = newCurrent;
    __int64 characterVtable = *character;
    arr.data = (char*)current;
    arr.initData = (char*)current;
    arr.capAndFlags = 0x80000014u;
    int supportedState = (*(int (**)(void*, __int64, void*))(characterVtable + 0x20))(character, stepInfo, &arr);
    *out = supportedState;
    if (supportedState)
        (*(void (**)(void*, void*, unsigned int, int*))(*character + 0x28))(character, &arr, 0u, out);
    Struct_140b98920_v14* monitorStream = (Struct_140b98920_v14*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b98920_v15* timerCommand = (Struct_140b98920_v15*)monitorStream->timerCommand;
    if ((unsigned long long)timerCommand < monitorStream->bufferEnd) {
        timerCommand->timerName = str_Et;
        unsigned long long timeStamp = __rdtsc();
        timerCommand->timeStamp = timeStamp;
        monitorStream->timerCommand = (unsigned long long)&timerCommand->nextRecord;
    }
    int size = arr.size;
    __int64 initData = (__int64)arr.initData;
    if (arr.initData == arr.data)
        size = 0;
    arr.size = size;
    int allocatedBytes = (0x30 * arr.initCap + 0x7F) & 0xFFFFFF80;
    hkMemoryRouter* stackReleaser = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int releaseBytes = (allocatedBytes + 0xF) & 0xFFFFFFF0;
    if (allocatedBytes > stackReleaser->stack.slabSize || initData + releaseBytes != (long long)stackReleaser->stack.cur || (long long)stackReleaser->stack.firstNonLifoEnd == initData)
        hkLifoAllocator_slowBlockFree(stackReleaser, (void*)initData, releaseBytes);
    else
        *(long long*)&stackReleaser->stack.cur = initData;
    int result = arr.capAndFlags;
    arr.size = 0;
    if (result >= 0)
        return ((__int64 (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, arr.data, 0x30u * ((unsigned)result & 0x3FFFFFFF));
    return (unsigned int)result;
}
