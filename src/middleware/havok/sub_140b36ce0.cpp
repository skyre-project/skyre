// name: hkpBvShape::castRayWithCollectorImpl  // src: HAVOK_SDK (vtable slot 0x9 of hkpBvShape, declared by hkpShape: void castRayWithCollectorImpl(hkpShapeRayCastInput* input, hkpCdBody* cdBody, hkpRayHitCollector* collector))
#include "types/hkpShape.h"
#include "types/hkpRayHitCollector.h"
#include "types/hkpCdBody.h"
#include "types/hkpBvShape.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b36ce0_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b36ce0_c2 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b36ce0_c2) == 0x18, "Struct_140b36ce0_c2 layout");
}

namespace {
// Struct_140b36ce0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b36ce0_cur {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b36ce0_cur) == 0x18, "Struct_140b36ce0_cur layout");
}

namespace {
// Struct_140b36ce0_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b36ce0_r {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b36ce0_r) == 0x20, "Struct_140b36ce0_r layout");
}

namespace {
// Struct_140b36ce0_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b36ce0_v {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b36ce0_v) == 0x20, "Struct_140b36ce0_v layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419e6c50[];
extern "C" char DAT_1419c09c0[];

namespace {
struct CallArgs {
    void* obj;
    int zero;
    void* p;
    void* q;
};
}

// sub_140b36ce0: trace-begin record, vtable dispatch on shape->+0x30, trace-end record
extern "C" void* sub_140b36ce0(hkpBvShape* shape /* src: GUESS (medium) */, void* rayIn /* src: GUESS (medium) */, hkpCdBody* body /* src: GUESS (medium) */, hkpRayHitCollector* collector /* src: GUESS (medium) */) {
    Struct_140b36ce0_v* v = (Struct_140b36ce0_v*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b36ce0_cur* cur = (Struct_140b36ce0_cur*)v->timerCursor;
    if ((unsigned long long)cur < v->timerEnd) {
        cur->label = str_TtrcBvShape;
        cur->timeStamp = __rdtsc();
        v->timerCursor = (unsigned long long)&cur->unk10;
    }
    CallArgs args;
    args.q = body;
    args.p = body->motion;
    args.obj = shape->childShape.childShape;
    args.zero = 0;
    ((hkpShape*)args.obj)->castRayWithCollectorImpl(rayIn, &args, collector);

    Struct_140b36ce0_r* r = (Struct_140b36ce0_r*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b36ce0_c2* c2 = (Struct_140b36ce0_c2*)r->timerCursor;
    if ((unsigned long long)c2 < r->timerEnd) {
        c2->label = str_Et;
        unsigned long long t = __rdtsc();
        c2->timeStamp = t;
        r->timerCursor = (unsigned long long)&c2->unk10;
        return (void*)t;
    }
    return r;
}
