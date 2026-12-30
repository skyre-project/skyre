// name: hkBvTreeAgent3::process_postMidphase  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.250; declared void * hkBvTreeAgent3::process_postMidphase(hkpAgent3ProcessInput const &,void *,hkpShapeKeyTrackConsumer &,hkpProcessCollisionOutput &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c34b80: TLS-buffered profiler scope ("TtBvTree3PostMid") wrapping a child-dispatch and slot update.
#include "types/hkMemoryRouter.h"
#include "types/hkpShape.h"
#include "types/hkpAgent3ProcessInput.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c34b80_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c34b80_a2 {
    unsigned char _pad_0[0x8];
    unsigned char agentTrack[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char agentDataEnd[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c34b80_a2) == 0x28, "Struct_140c34b80_a2 layout");
}

namespace {
// Struct_140c34b80_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c34b80_c2 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c34b80_c2) == 0x18, "Struct_140c34b80_c2 layout");
}

namespace {
// Struct_140c34b80_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c34b80_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c34b80_cur) == 0x18, "Struct_140c34b80_cur layout");
}

struct hkpShapeKeyTrackConsumer;  // src: HAVOK_SDK (no layout known, the code only passes it on)

namespace {
// Struct_140c34b80_V2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c34b80_V2 {
    unsigned char _pad_0[0x8];
    void* streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c34b80_V2) == 0x20, "Struct_140c34b80_V2 layout");
}

namespace {
// Struct_140c34b80_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c34b80_Value {
    unsigned char _pad_0[0x8];
    void* streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c34b80_Value) == 0x20, "Struct_140c34b80_Value layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1419c09c0[];
extern "C" void* hkpShapeKeyTrackConsumer_getShapeKeysInBuffer(void*, unsigned int);  // 140ca0b40
extern "C" void hkAgent1nMachine_Process(void*, void*, long long, void*, void*);  // 140c9df80
extern "C" void hkLifoAllocator_slowBlockFree(void*, void*, int);  // 140aa3430

struct Opaque_140c34b80_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int* sub_140c34b80(hkpAgent3ProcessInput* self /* src: LE_MAP */, Struct_140c34b80_a2* agentEntry /* src: GUESS (medium) */, Opaque_140c34b80_a3* keyStream /* src: GUESS (medium) */, hkpShapeKeyTrackConsumer* keyConsumer /* src: GUESS (medium) */) {
    Struct_140c34b80_Value* Value = (Struct_140c34b80_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c34b80_cur* cur = (Struct_140c34b80_cur*)Value->streamCursor;
    if ((char*)cur < (char*)Value->streamEnd) {
        cur->timerName = "TtBvTree3PostMid";
        cur->timeStamp = __rdtsc();
        Value->streamCursor = &cur->nextCommand;
    }
    unsigned int numShapeKeys = *(unsigned int*)agentEntry;
    hkpShape* inner = (hkpShape*)*(void**)self->bodyB;
    long long container = (long long)inner->getContainer();
    void* keyBuf = hkpShapeKeyTrackConsumer_getShapeKeysInBuffer(keyStream, numShapeKeys);
    hkAgent1nMachine_Process(agentEntry->agentTrack, self, container, keyBuf, keyConsumer);
    int alignedSize = (4u * numShapeKeys + 0x87u) & 0xFFFFFF80u;
    hkMemoryRouter* stackRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size = (alignedSize + 0xF) & 0xFFFFFFF0;
    if (alignedSize > stackRouter->stack.slabSize || (char*)keyBuf + size != (char*)stackRouter->stack.cur || stackRouter->stack.firstNonLifoEnd == keyBuf)
        hkLifoAllocator_slowBlockFree(stackRouter, keyBuf, size);
    else
        stackRouter->stack.cur = keyBuf;
    Struct_140c34b80_V2* V2 = (Struct_140c34b80_V2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c34b80_c2* c2 = (Struct_140c34b80_c2*)V2->streamCursor;
    if ((char*)c2 < (char*)V2->streamEnd) {
        c2->timerName = str_Et;
        c2->timeStamp = __rdtsc();
        V2->streamCursor = &c2->nextCommand;
    }
    return (unsigned int*)agentEntry->agentDataEnd;
}
