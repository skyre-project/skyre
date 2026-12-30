// name: hkpSphereShape::castRayImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkpShape; Havok's name for it; CommonLib: CastRayImpl)
// TtrcSphere trace-record writer: logs two timestamped records around sub_140b3af00, returns a2.
#include "types/hkpConvexShape.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b3a9f0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3a9f0_c {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b3a9f0_c) == 0x18, "Struct_140b3a9f0_c layout");
}

namespace {
// Struct_140b3a9f0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3a9f0_d {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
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
        *(const char**)&c->unk00 = "TtrcSphere";
        unsigned long long t = __rdtsc();
        c->unk08 = (unsigned)t;
        v->cur = (char*)&c->unk10;
    }
    hkpSphereUtil_castRayUtil(outBuf, self->radius, rayIn, collector);
    TlsBuf* w = (TlsBuf*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b3a9f0_d* d = (Struct_140b3a9f0_d*)w->cur;
    if ((char*)d < w->end) {
        d->unk00 = (void*)str_Et;
        unsigned long long t2 = __rdtsc();
        d->unk08 = (unsigned)t2;
        w->cur = (char*)&d->unk10;
    }
    return outBuf;
}
