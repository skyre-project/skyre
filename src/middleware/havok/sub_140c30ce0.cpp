// name: hkListAgent3::process_postMidphase  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400; declared void * hkListAgent3::process_postMidphase(hkpAgent3ProcessInput const &,void *,hkpShapeKeyTrackConsumer &,hkpProcessCollisionOutput &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_140c30ce0: TLS tag-record allocator dispatch (TtList3 / StNarrow / 1419c09c0 tags), returns a2+0x20.
#include "types/hkMemoryRouter.h"
#include "types/hkpAgent3ProcessInput.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_tagRec_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_tagRec_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_140c30ce0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c30ce0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char agentTrack[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c30ce0_a2) == 0x28, "Struct_140c30ce0_a2 layout");
}

namespace {
// Struct_140c30ce0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c30ce0_v12 {
    unsigned char _pad_0[0x20];
    unsigned char shapeContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c30ce0_v12) == 0x28, "Struct_140c30ce0_v12 layout");
}

struct hkpShapeKeyTrackConsumer;  // src: HAVOK_SDK (no layout known, the code only passes it on)

namespace {
// Struct_140c30ce0_v20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c30ce0_v20 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140c30ce0_v20) == 0x30, "Struct_140c30ce0_v20 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a11be0[];
extern "C" char DAT_141a11be8[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkLifoAllocator_slowBlockFree(void* obj, void* p, int size);  // 140aa3430
extern "C" void hkAgent1nMachine_Process(void* a, void* b, void* c, void* d, void* e);  // 140c9df80
extern "C" long long hkpShapeKeyTrackConsumer_getShapeKeysInBuffer(void* a, unsigned int n, void* blk);  // 140ca0b40

namespace {
__forceinline void tagRec(void* tls, const void* name) {
    unsigned long long* v = (unsigned long long*)tls;
    unsigned long long cur = v[1];
    if (cur < v[3]) {
        *(const void**)cur = name;
        unsigned long long t = __rdtsc();
        ((Struct_tagRec_cur*)cur)->unk08 = t;
        v[1] = cur + 0x10;
    }
}
}

struct Opaque_140c30ce0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int* sub_140c30ce0(hkpAgent3ProcessInput* self /* src: LE_MAP */, Struct_140c30ce0_a2* agentEntry /* src: GUESS (medium) */, Opaque_140c30ce0_a3* keyTrack /* src: GUESS (medium) */, hkpShapeKeyTrackConsumer* keyConsumer /* src: GUESS (medium) */) {
    tagRec(TlsGetValue(hkMonitorStream_m_instance), str_TtList3);
    unsigned int keyCount = *(unsigned int*)agentEntry;
    Struct_140c30ce0_v12* shape = (Struct_140c30ce0_v12*)*(unsigned long long*)self->bodyB;
    void* numShapeKeys = TlsGetValue(hkMonitorStream_m_instance);
    tagRec(numShapeKeys, str_StNarrow);
    long long keyBuf = hkpShapeKeyTrackConsumer_getShapeKeysInBuffer(keyTrack, keyCount, numShapeKeys);
    long long keyBufStart = keyBuf;
    void* shapeInfo = shape ? (void*)&shape->shapeContainer : (void*)0;
    hkAgent1nMachine_Process(agentEntry->agentTrack, self, shapeInfo, (void*)keyBuf, keyConsumer);
    int maskedBits = (4 * keyCount + 0x87) & 0xFFFFFF80;
    hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size = (maskedBits + 0xF) & 0xFFFFFFF0;
    if (maskedBits > memoryRouter->stack.slabSize ||
        keyBufStart + (long long)size != (long long)memoryRouter->stack.cur ||
        (long long)memoryRouter->stack.firstNonLifoEnd == keyBufStart) {
        hkLifoAllocator_slowBlockFree(memoryRouter, (void*)keyBufStart, size);
    } else {
        *(long long*)&memoryRouter->stack.cur = keyBufStart;
    }
    tagRec(TlsGetValue(hkMonitorStream_m_instance), str_Et);
    return (unsigned int*)agentEntry->unk20;
}
