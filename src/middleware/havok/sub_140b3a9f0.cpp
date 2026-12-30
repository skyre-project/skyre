// name: hkpSphereShape::castRayImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkpShape; Havok's name for it; CommonLib: CastRayImpl)
// TtrcSphere trace-record writer: logs two timestamped records around sub_140b3af00, returns a2.
#include "types/hkpConvexShape.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b3a9f0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3a9f0_c {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3a9f0_c) == 0x18, "Struct_140b3a9f0_c layout");
}

namespace {
// Struct_140b3a9f0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3a9f0_d {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3a9f0_d) == 0x18, "Struct_140b3a9f0_d layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" __int64 hkpSphereUtil_castRayUtil(__int64, float, __int64, __int64);  // 140b3af00

namespace {
struct TlsBuf {
    void* p0;
    char* cur;
    void* p2;
    char* end;
};
}

extern "C" __int64 sub_140b3a9f0(hkpConvexShape* self, __int64 outBuf /* src: GUESS (medium) */, __int64 rayIn /* src: GUESS (medium) */, __int64 collector /* src: GUESS (medium) */) {
    TlsBuf* v = (TlsBuf*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b3a9f0_c* c = (Struct_140b3a9f0_c*)v->cur;
    if ((char*)c < v->end) {
        *(const char**)&c->timerName = "TtrcSphere";
        unsigned long long t = __rdtsc();
        c->timestamp = (unsigned)t;
        v->cur = (char*)&c->nextRecord;
    }
    hkpSphereUtil_castRayUtil(outBuf, self->radius, rayIn, collector);
    TlsBuf* w = (TlsBuf*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b3a9f0_d* d = (Struct_140b3a9f0_d*)w->cur;
    if ((char*)d < w->end) {
        d->timerName = (void*)str_Et;
        unsigned long long t2 = __rdtsc();
        d->timestamp = (unsigned)t2;
        w->cur = (char*)&d->nextRecord;
    }
    return outBuf;
}
