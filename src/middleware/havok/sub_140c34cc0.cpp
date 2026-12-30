// name: hkBvTreeAgent3::process  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 1 matched callees agree; declared void * hkBvTreeAgent3::process(hkpAgent3ProcessInput const &,hkpAgentEntry *,void *,hkVector4 *,hkpProcessCollisionOutput &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c34cc0: TLS trace-tagged query/narrow dispatch with Lifo buffer alloc/release; returns a3+0x20.
#include "types/hkBvTreeAgent3.h"
#include "types/hkMemoryRouter.h"
#include "types/_hk.h"
#include "types/hkpAgent3ProcessInput.h"
#include "types/hkpShape.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c34cc0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c34cc0_a3 {
    unsigned char _pad_0[0x8];
    unsigned char agentTrack[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c34cc0_a3) == 0x28, "Struct_140c34cc0_a3 layout");
}

namespace {
// Struct_140c34cc0_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c34cc0_v17 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c34cc0_v17) == 0x18, "Struct_140c34cc0_v17 layout");
}

namespace {
// Struct_140c34cc0_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c34cc0_v20 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c34cc0_v20) == 0x18, "Struct_140c34cc0_v20 layout");
}

namespace {
// Struct_140c34cc0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c34cc0_v8 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* sectionName;                        // 10  src: GUESS (medium)
    unsigned char next[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c34cc0_v8) == 0x20, "Struct_140c34cc0_v8 layout");
}

namespace {
// Struct_140c34cc0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c34cc0_Value {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c34cc0_Value) == 0x20, "Struct_140c34cc0_Value layout");
}

namespace {
// Struct_140c34cc0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c34cc0_v10 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140c34cc0_v10) == 0x28, "Struct_140c34cc0_v10 layout");
}

namespace {
// Struct_140c34cc0_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c34cc0_v16 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c34cc0_v16) == 0x20, "Struct_140c34cc0_v16 layout");
}

namespace {
// Struct_140c34cc0_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c34cc0_v19 {
    unsigned char _pad_0[0x8];
    unsigned long long endCmd;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c34cc0_v19) == 0x20, "Struct_140c34cc0_v19 layout");
}

namespace {
// Struct_140c34cc0_v22: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c34cc0_v22 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140c34cc0_v22) == 0x30, "Struct_140c34cc0_v22 layout");
}

struct Lifo;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" unsigned int DAT_14325a844;
extern "C" char str_141a11dc0[];
extern "C" char str_141a11dd0[];
extern "C" char DAT_141a11be8[];
extern "C" char str_1419ba240[];
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkTransform_setInverse(void* out, void* in);  // 140aa4330
extern "C" int hkBvTreeAgent3_calcAabbAndQueryTree(unsigned long long a, unsigned long long b, void* c, void* d, unsigned long long e, long long f, long long g, unsigned int h);  // 140c350e0
extern "C" void hkAgent1nMachine_Process(void* a, void* b, long long c, long long d, long long e);  // 140c9df80
extern "C" void hkLifoAllocator_slowBlockFree(void* self, long long n, unsigned int m);  // 140aa3430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140c34cc0(hkBvTreeAgent3* self /* src: GUESS (medium) */, hkpAgent3ProcessInput* agent3ProcessInput, Struct_140c34cc0_a3* agentData /* src: GUESS (medium) */, __int64 unusedArg3 /* src: GUESS (low) */, clib::hkVector4f* outBuf /* src: GUESS (medium) */) {
    Struct_140c34cc0_Value* Value = (Struct_140c34cc0_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c34cc0_v8* unk08 = (Struct_140c34cc0_v8*)Value->current;
    if ((unsigned long long)unk08 < Value->end) {
        unk08->name = str_LtBvTree3;
        unk08->sectionName = str_StQueryTree;
        unsigned long long t = __rdtsc();
        unk08->timestamp = t;
        Value->current = (unsigned long long)&unk08->next;
    }
    hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    long long current = (long long)memoryRouter->stack.cur;
    unsigned long long newCurrent = (unsigned long long)current + 0x2000;
    if (memoryRouter->stack.slabSize < 0x2000 || newCurrent > (unsigned long long)memoryRouter->stack.end)
        current = (long long)hkLifoAllocator_allocateFromNewSlab((Lifo*)memoryRouter, 0x2000);
    else
        *(long long*)&memoryRouter->stack.cur = newCurrent;
    unsigned long long bFromA[8];
    hkTransform_setInverse(bFromA, &self->unk30);
    int numShapeKeys = hkBvTreeAgent3_calcAabbAndQueryTree((unsigned long long)self->unk00, (unsigned long long)self->bodyB, bFromA, &self->unk80,
                                                           (unsigned long long)self->unk18, 0, current, 0x800);
    hkpShape* Q = *(hkpShape**)self->bodyB;
    long long containerB = (long long)Q->getContainer();
    Struct_140c34cc0_v16* monitorStream = (Struct_140c34cc0_v16*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c34cc0_v17* timerCommand = (Struct_140c34cc0_v17*)monitorStream->timerCommand;
    if ((unsigned long long)timerCommand < monitorStream->end) {
        timerCommand->name = str_StNarrow;
        unsigned long long t = __rdtsc();
        timerCommand->timestamp = t;
        monitorStream->timerCommand = (unsigned long long)&timerCommand->next;
    }
    long long keyBufOpt = 0;
    if (numShapeKeys >= 0)
        keyBufOpt = current;
    hkAgent1nMachine_Process(&agentData->agentTrack, self, containerB, keyBufOpt, (__int64)outBuf);
    Struct_140c34cc0_v19* endTls = (Struct_140c34cc0_v19*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c34cc0_v20* endCmd = (Struct_140c34cc0_v20*)endTls->endCmd;
    if ((unsigned long long)endCmd < endTls->end) {
        endCmd->name = str_lt;
        unsigned long long t = __rdtsc();
        endCmd->timestamp = t;
        endTls->endCmd = (unsigned long long)&endCmd->next;
    }
    hkMemoryRouter* stackAllocator = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    if (stackAllocator->stack.slabSize < 0x2000 || (unsigned long long)current + 0x2000 != (unsigned long long)stackAllocator->stack.cur || (long long)stackAllocator->stack.firstNonLifoEnd == current)
        hkLifoAllocator_slowBlockFree(stackAllocator, current, 0x2000);
    else
        *(unsigned long long*)&stackAllocator->stack.cur = current;
    return (__int64)&agentData->unk20;
}
