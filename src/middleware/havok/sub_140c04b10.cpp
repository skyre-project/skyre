// name: hkpWorldRayCaster::castRay  // src: LE_MAP (?castRay@hkpWorldRayCaster@@QAEXABVhkpBroadPhase@@ABUhkpWorldRayCastInput@@PBVhkpCollisionFilter@@PBDAAVhkpRayHitCollector@@@Z, matched by unique string "TtRayCstCached")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c04b10: TLS-buffered trace record around vtable+0xC8 call; fills result record a1.
#include "types/hkpWorldRayCaster.h"
#include "types/bhkCollisionFilter.h"
#include "types/hkp3AxisSweep.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_traceRec_cur_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_traceRec_cur_2 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140c04b10_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c04b10_a3 {
    unsigned char _pad_0[0x10];
    unsigned char target[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c04b10_a3) == 0x18, "Struct_140c04b10_a3 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a0fea8[];
extern "C" char DAT_1419c09c0[];

namespace {
struct TlsBuf {
    void* f0;
    char* cur;
    void* f10;
    char* end;
};
struct Arg {
    __m128i v20;
    int v21;
    void* v22;
    int v23;
    void* v24;
};
__forceinline void traceRec(TlsBuf* b, void* name) {
    char* c = b->cur;
    if (c < b->end) {
        *(void**)c = name;
        ((Struct_traceRec_cur_2*)c)->unk08 = __rdtsc();
        b->cur = (char*)&((Struct_traceRec_cur_2*)c)->unk10[0];
    }
}
}

extern "C" void* sub_140c04b10(hkpWorldRayCaster* self, hkp3AxisSweep* broadphase, __m128i* input, bhkCollisionFilter* filter, void* cache, void* collector) {
    TlsBuf* v = (TlsBuf*)TlsGetValue(hkMonitorStream_m_instance);
    traceRec(v, str_TtRayCstCached);
    char* rayFilter = (char*)&(*(void**)&static_cast<hkpRayCollidableFilter&>(*(filter)));
    *(void**)&self->collectorBase = collector;
    char* shapeFilter = 0;
    *(void**)&self->input = input;
    self->collectorStriding = 0;
    if (!filter)
        rayFilter = 0;
    *(char**)&self->filter = rayFilter;
    if (((char*)input)[0x20] && filter)
        shapeFilter = (char*)&(*(void**)&static_cast<hkpRayShapeCollectionFilter&>(*(filter)));
    *(char**)&self->shapeInput.rayShapeCollectionFilter = shapeFilter;
    Arg arg;
    arg.v20 = *input;
    arg.v22 = ((Struct_140c04b10_a3*)input)->target;
    arg.v24 = cache;
    arg.v21 = 1;
    arg.v23 = 0x10;
    broadphase->castRay(&arg, self, 0);
    TlsBuf* r = (TlsBuf*)TlsGetValue(hkMonitorStream_m_instance);
    traceRec(r, str_Et);
    return r;
}
