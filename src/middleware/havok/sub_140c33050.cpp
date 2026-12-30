// name: hkpCollectionCollectionAgent3::process_postMidphase  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333; declared void * hkpCollectionCollectionAgent3::process_postMidphase(hkpAgent3ProcessInput const &,void *,hkpShapeKeyTrackConsumer &,hkpProcessCollisionOutput &))
// sub_140c33050: process collision narrow-phase tags, dispatch narrow collision, bump TLS slot.
#include "types/hkpCollectionCollectionAgent3.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_TraceTag_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TraceTag_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_140c33050_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c33050_a2 {
    unsigned char _pad_0[0x8];
    unsigned char track[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c33050_a2) == 0x10, "Struct_140c33050_a2 layout");
}

struct hkpShapeKeyTrackConsumer;  // src: HAVOK_SDK (no layout known, the code only passes it on)

namespace {
// Struct_140c33050_v29: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c33050_v29 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140c33050_v29) == 0x30, "Struct_140c33050_v29 layout");
}

extern "C" char DAT_141a11d80[];
extern "C" char DAT_141a11be8[];
extern "C" char DAT_1419c09c0[];
extern "C" unsigned long DAT_14325a8e0;
extern "C" unsigned long DAT_14325a844;

extern "C" unsigned long long hkpShapeKeyTrackConsumer_getShapeKeysInBuffer(void*, unsigned int);  // 140ca0b40
extern "C" void hkAgent1nMachine_ProcessPairs(void*, void*, void*, void*, unsigned long long, void*);  // 140c9f1b0
extern "C" void hkAgent1nMachine_Process(void*, void*, void*, unsigned long long, void*);  // 140c9df80
extern "C" void hkLifoAllocator_slowBlockFree(void*, unsigned long long, int);  // 140aa3430

namespace {
__forceinline void TraceTag(unsigned long idx, const char* name) {
    unsigned long long* v = (unsigned long long*)TlsGetValue(idx);
    unsigned long long cur = v[1];
    if (cur < v[3]) {
        *(const char**)cur = name;
        ((Struct_TraceTag_cur*)cur)->unk08 = __rdtsc();
        v[1] = cur + 0x10;
    }
}
}

struct Opaque_140c33050_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int* sub_140c33050(hkpCollectionCollectionAgent3* agent /* src: GUESS (medium) */, Struct_140c33050_a2* keyCountIn /* src: GUESS (medium) */, Opaque_140c33050_a3* keyStream /* src: GUESS (medium) */, hkpShapeKeyTrackConsumer* keyConsumer /* src: GUESS (medium) */) {
    TraceTag(hkMonitorStream_m_instance, str_TtProcessCollCollNar);
    unsigned int numShapeKeys = *(unsigned int*)keyCountIn;
    void* containerA = (*(void* (**)(void*))(*(char**)(*(char**)((void**)agent)[0]) + 0x20))(*(void**)((void**)agent)[0]);
    void* containerB = (*(void* (**)(void*))(*(char**)(*(char**)((void**)agent)[1]) + 0x20))(*(void**)((void**)agent)[1]);
    unsigned long long keyBuf = hkpShapeKeyTrackConsumer_getShapeKeysInBuffer(keyStream, numShapeKeys);
    TraceTag(hkMonitorStream_m_instance, str_StNarrow);
    void** nestedList = (void**)((void**)agent)[2];
    void* ctx = keyCountIn->track;
    if (nestedList) {
        // splitlocal_fix: retail stack record rsp+0x30..0xa4 {pairBlock +0x0, xfmA +0x30, xfmB +0x40, xfmC +0x50, xfmD +0x60, flagWord +0x70} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v35[0x0 + 0x90];
        using slf_v35_t0 = unsigned long long[6];
        slf_v35_t0& pairBlock = *reinterpret_cast<slf_v35_t0*>(slf_v35 + 0x0 + 0x0);
        static_assert(sizeof(slf_v35_t0) <= 0x30, "splitlocal_fix: pairBlock overruns its retail slot");
        using slf_v35_t1 = __m128i;
        slf_v35_t1& xfmA = *reinterpret_cast<slf_v35_t1*>(slf_v35 + 0x0 + 0x30);
        static_assert(sizeof(slf_v35_t1) <= 0x10, "splitlocal_fix: xfmA overruns its retail slot");
        using slf_v35_t2 = __m128i;
        slf_v35_t2& xfmB = *reinterpret_cast<slf_v35_t2*>(slf_v35 + 0x0 + 0x40);
        static_assert(sizeof(slf_v35_t2) <= 0x10, "splitlocal_fix: xfmB overruns its retail slot");
        using slf_v35_t3 = __m128i;
        slf_v35_t3& xfmC = *reinterpret_cast<slf_v35_t3*>(slf_v35 + 0x0 + 0x50);
        static_assert(sizeof(slf_v35_t3) <= 0x10, "splitlocal_fix: xfmC overruns its retail slot");
        using slf_v35_t4 = __m128i;
        slf_v35_t4& xfmD = *reinterpret_cast<slf_v35_t4*>(slf_v35 + 0x0 + 0x60);
        static_assert(sizeof(slf_v35_t4) <= 0x10, "splitlocal_fix: xfmD overruns its retail slot");
        using slf_v35_t5 = int;
        slf_v35_t5& flagWord = *reinterpret_cast<slf_v35_t5*>(slf_v35 + 0x0 + 0x70);
        static_assert(sizeof(slf_v35_t5) <= 0x4, "splitlocal_fix: flagWord overruns its retail slot");
        // extraVec [rsp+0xb0] = record + 0x80: the last 16 bytes of the 0x90-byte input copy (retail 0x140c33121 movups
        // [rbp-0x38]); it was a dead stand-alone local, so sub_140c9df80 read +0x80 as uninitialised stack
        using slf_v35_t6 = __m128i;
        slf_v35_t6& extraVec = *reinterpret_cast<slf_v35_t6*>(slf_v35 + 0x0 + 0x80);
        pairBlock[0] = (unsigned long long)nestedList;
        pairBlock[1] = (unsigned long long)((void**)agent)[1];
        pairBlock[2] = 0;
        pairBlock[3] = (unsigned long long)((void**)agent)[3];
        pairBlock[4] = (unsigned long long)((void**)agent)[4];
        xfmA = *(__m128i*)&agent->unk30;
        xfmB = *(__m128i*)&agent->unk40;
        xfmC = *(__m128i*)&agent->unk50;
        xfmD = *(__m128i*)&agent->unk60;
        flagWord = agent->unk70;
        extraVec = *(__m128i*)&agent->unk80;
        pairBlock[5] = 0;
        hkAgent1nMachine_Process(ctx, pairBlock, containerB, keyBuf, keyConsumer);
    } else {
        hkAgent1nMachine_ProcessPairs(ctx, agent, containerA, containerB, keyBuf, keyConsumer);
    }
    int allocBytes = (4 * numShapeKeys + 0x87) & 0xFFFFFF80;
    hkMemoryRouter* stackRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size = (allocBytes + 0xF) & 0xFFFFFFF0;
    if (allocBytes > stackRouter->stack.slabSize || (unsigned long long)keyBuf + size != (unsigned long long)stackRouter->stack.cur ||
        (unsigned long long)stackRouter->stack.firstNonLifoEnd == keyBuf)
        hkLifoAllocator_slowBlockFree(stackRouter, keyBuf, size);
    else
        *(unsigned long long*)&stackRouter->stack.cur = keyBuf;
    TraceTag(hkMonitorStream_m_instance, str_Et);
    return (unsigned int*)keyCountIn + 4;
}
