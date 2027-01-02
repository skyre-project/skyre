// name: hkpCharacterRigidBody::CheckSupport  // src: COMMONLIB (vtable slot 0x3: virtual void CheckSupport(const hkStepInfo& a_stepInfo, hkpSurfaceInfo& a_ground))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b98920: TLS-backed scratch-buffer call sequence (rdtsc-tagged trace, vtable dispatch, buffer release)
// hkfix: the stack array at rsp+0x20 is ONE object (hkLocalArray-style {data, size, capAndFlags, initData,
// initCap}) whose address is passed to vfn +0x20/+0x28 -- it was split into five separate locals.
#include "types/hkMemoryRouter.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include <intrin.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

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
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->name = str_TtcheckSupport;
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->end = (char *)(unsigned long long)&unk08->next;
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
    hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* timerCommand = (hkMonitorStream__TimerCommand*)monitorStream->end;
    if ((unsigned long long)timerCommand < ((unsigned long long)monitorStream->capacityMinusPadding)) {
        timerCommand->name = str_Et;
        unsigned long long timeStamp = __rdtsc();
        timerCommand->timeStamp = timeStamp;
        monitorStream->end = (char *)(unsigned long long)&timerCommand->next;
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
