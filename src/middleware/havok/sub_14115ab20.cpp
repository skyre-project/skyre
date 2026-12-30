// name: hkpKdTree_QueryAabb_Iterative  // src: GUESS (confidence: low) (the timer text is TtqueryAabb; the same with a limited number of steps)
// sub_14115ab20: TLS-profiled AABB query ("TtqueryAabb") that calls sub_14115ac20 with a clamped step count.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14115ab20_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14115ab20_c {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14115ab20_c) == 0x18, "Struct_14115ab20_c layout");
}

namespace {
// Struct_14115ab20_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14115ab20_c2 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14115ab20_c2) == 0x18, "Struct_14115ab20_c2 layout");
}

namespace {
// Struct_14115ab20_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14115ab20_r {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14115ab20_r) == 0x20, "Struct_14115ab20_r layout");
}

namespace {
// Struct_14115ab20_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14115ab20_v {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14115ab20_v) == 0x20, "Struct_14115ab20_v layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" void hkKdTreeAabbQueryUtils_queryAabbInternal(void*, void*, void*, void*, void*, int, void*, void*, void*, int);  // 14115ac20

namespace {
// i10 at +0x10 and q20 at +0x20 (retail: mov eax,[rbx+0x10]; mov rdx,[rbx+0x20]); they sat at +0x8 / +0x18
struct AabbQuery {
    void* p0;
    char pad08[8];
    int i10;
    char pad14[0xc];
    unsigned long long q20;
    char pad28[8];
    __m128 m30;
    __m128 m40;
};
static_assert(__builtin_offsetof(AabbQuery, i10) == 0x10 && __builtin_offsetof(AabbQuery, q20) == 0x20 &&
                  __builtin_offsetof(AabbQuery, m30) == 0x30,
              "AabbQuery layout");
}

struct Opaque_14115ab20_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_14115ab20_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14115ab20(AabbQuery* query /* src: GUESS (medium) */, Opaque_14115ab20_a2* box /* src: GUESS (medium) */, Opaque_14115ab20_a3* collector /* src: GUESS (medium) */) {
    Struct_14115ab20_v* v = (Struct_14115ab20_v*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14115ab20_c* c = (Struct_14115ab20_c*)v->streamCursor;
    if ((unsigned long long)c < v->streamEnd) {
        c->timerName = "TtqueryAabb";
        unsigned long long t = __rdtsc();
        c->timeStamp = t;
        v->streamCursor = (unsigned long long)&c->nextCommand;
    }
    int n = 0x80;
    unsigned long long primitives = query->q20;
    __m128 sub = _mm_sub_ps(query->m40, query->m30);
    void* root = query->p0;
    if (query->i10 > 0)
        n = query->i10;
    __m128 boxLo = query->m30;
    __m128 boxExt = sub;
    hkKdTreeAabbQueryUtils_queryAabbInternal(root, (void*)primitives, &boxExt, &boxLo, box, n, 0, collector, 0, 0);
    Struct_14115ab20_r* r = (Struct_14115ab20_r*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14115ab20_c2* c2 = (Struct_14115ab20_c2*)r->streamCursor;
    if ((unsigned long long)c2 < r->streamEnd) {
        c2->timerName = str_Et;
        unsigned long long t2 = __rdtsc();
        c2->timeStamp = t2;
        r->streamCursor = (unsigned long long)&c2->nextCommand;
    }
    return r;
}
