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
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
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
extern "C" unsigned int* sub_140c33050(hkpCollectionCollectionAgent3* a1, Struct_140c33050_a2* a2, Opaque_140c33050_a3* a3, hkpShapeKeyTrackConsumer* a4) {
    TraceTag(hkMonitorStream_m_instance, str_TtProcessCollCollNar);
    unsigned int numShapeKeys = *(unsigned int*)a2;
    void* v12 = (*(void* (**)(void*))(*(char**)(*(char**)((void**)a1)[0]) + 0x20))(*(void**)((void**)a1)[0]);
    void* v13 = (*(void* (**)(void*))(*(char**)(*(char**)((void**)a1)[1]) + 0x20))(*(void**)((void**)a1)[1]);
    unsigned long long v15 = hkpShapeKeyTrackConsumer_getShapeKeysInBuffer(a3, numShapeKeys);
    TraceTag(hkMonitorStream_m_instance, str_StNarrow);
    void** v19 = (void**)((void**)a1)[2];
    void* ctx = a2->unk08;
    if (v19) {
        // splitlocal_fix: retail stack record rsp+0x30..0xa4 {v35 +0x0, v36 +0x30, v37 +0x40, v38 +0x50, v39 +0x60, v40 +0x70} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v35[0x0 + 0x90];
        using slf_v35_t0 = unsigned long long[6];
        slf_v35_t0& v35 = *reinterpret_cast<slf_v35_t0*>(slf_v35 + 0x0 + 0x0);
        static_assert(sizeof(slf_v35_t0) <= 0x30, "splitlocal_fix: v35 overruns its retail slot");
        using slf_v35_t1 = __m128i;
        slf_v35_t1& v36 = *reinterpret_cast<slf_v35_t1*>(slf_v35 + 0x0 + 0x30);
        static_assert(sizeof(slf_v35_t1) <= 0x10, "splitlocal_fix: v36 overruns its retail slot");
        using slf_v35_t2 = __m128i;
        slf_v35_t2& v37 = *reinterpret_cast<slf_v35_t2*>(slf_v35 + 0x0 + 0x40);
        static_assert(sizeof(slf_v35_t2) <= 0x10, "splitlocal_fix: v37 overruns its retail slot");
        using slf_v35_t3 = __m128i;
        slf_v35_t3& v38 = *reinterpret_cast<slf_v35_t3*>(slf_v35 + 0x0 + 0x50);
        static_assert(sizeof(slf_v35_t3) <= 0x10, "splitlocal_fix: v38 overruns its retail slot");
        using slf_v35_t4 = __m128i;
        slf_v35_t4& v39 = *reinterpret_cast<slf_v35_t4*>(slf_v35 + 0x0 + 0x60);
        static_assert(sizeof(slf_v35_t4) <= 0x10, "splitlocal_fix: v39 overruns its retail slot");
        using slf_v35_t5 = int;
        slf_v35_t5& v40 = *reinterpret_cast<slf_v35_t5*>(slf_v35 + 0x0 + 0x70);
        static_assert(sizeof(slf_v35_t5) <= 0x4, "splitlocal_fix: v40 overruns its retail slot");
        // v41 [rsp+0xb0] = record + 0x80: the last 16 bytes of the 0x90-byte input copy (retail 0x140c33121 movups
        // [rbp-0x38]); it was a dead stand-alone local, so sub_140c9df80 read +0x80 as uninitialised stack
        using slf_v35_t6 = __m128i;
        slf_v35_t6& v41 = *reinterpret_cast<slf_v35_t6*>(slf_v35 + 0x0 + 0x80);
        v35[0] = (unsigned long long)v19;
        v35[1] = (unsigned long long)((void**)a1)[1];
        v35[2] = 0;
        v35[3] = (unsigned long long)((void**)a1)[3];
        v35[4] = (unsigned long long)((void**)a1)[4];
        v36 = *(__m128i*)&a1->unk30;
        v37 = *(__m128i*)&a1->unk40;
        v38 = *(__m128i*)&a1->unk50;
        v39 = *(__m128i*)&a1->unk60;
        v40 = a1->unk70;
        v41 = *(__m128i*)&a1->unk80;
        v35[5] = 0;
        hkAgent1nMachine_Process(ctx, v35, v13, v15, a4);
    } else {
        hkAgent1nMachine_ProcessPairs(ctx, a1, v12, v13, v15, a4);
    }
    int v28 = (4 * numShapeKeys + 0x87) & 0xFFFFFF80;
    hkMemoryRouter* v29 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size = (v28 + 0xF) & 0xFFFFFFF0;
    if (v28 > v29->stack.slabSize || (unsigned long long)v15 + size != (unsigned long long)v29->stack.cur ||
        (unsigned long long)v29->stack.firstNonLifoEnd == v15)
        hkLifoAllocator_slowBlockFree(v29, v15, size);
    else
        *(unsigned long long*)&v29->stack.cur = v15;
    TraceTag(hkMonitorStream_m_instance, str_Et);
    return (unsigned int*)a2 + 4;
}
