// name: hkCpuKdTreeAabbJob  // src: LE_MAP (?hkCpuKdTreeAabbJob@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCpuKdTreeAabb")
// Profiled per-element accumulation over a2's element array, then tail-call sub_140bf9980.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141126030_el: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141126030_el {
    unsigned char _pad_0[0x20];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    long long baseKey;                    // 28  src: GUESS (low)
    int unk30;                          // 30
    unsigned char _pad_34[0xC];
};
static_assert(sizeof(Struct_141126030_el) == 0x40, "Struct_141126030_el layout");
}

namespace {
// Struct_141126030_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141126030_c {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141126030_c) == 0x18, "Struct_141126030_c layout");
}

namespace {
// Struct_141126030_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141126030_c2 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141126030_c2) == 0x18, "Struct_141126030_c2 layout");
}

namespace {
// Struct_141126030_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141126030_a2 {
    unsigned char _pad_0[0x38];
    void* unk38;                        // 38
    int count;                          // 40  src: GUESS (low)
    int unk44;                          // 44
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141126030_a2) == 0x50, "Struct_141126030_a2 layout");
}

namespace {
// Struct_141126030_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141126030_v {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_141126030_v) == 0x20, "Struct_141126030_v layout");
}

namespace {
// Struct_141126030_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141126030_v15 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_141126030_v15) == 0x20, "Struct_141126030_v15 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a987b8[];
extern "C" char DAT_1419c09c0[];
extern "C" int hkKdTreeAabbQueryUtils_queryAabbIterative(void*, void*, __int64*, unsigned int);  // 14115aab0
extern "C" int hkJobQueue_finishJobAndGetNextJob(void*, char*, char*, unsigned int);  // 140bf9980

struct Opaque_141126030_lpCriticalSection;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_141126030(Opaque_141126030_lpCriticalSection* lpCriticalSection, Struct_141126030_a2* kdJob /* src: GUESS (medium) */) {
    Struct_141126030_v* v = (Struct_141126030_v*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141126030_c* c = (Struct_141126030_c*)v->unk08;
    if ((unsigned long long)c < v->unk18) {
        c->unk00 = str_TtCpuKdTreeAabb;
        c->unk08 = __rdtsc();
        v->unk08 = (unsigned long long)&c->unk10;
    }
    int cnt = kdJob->count;
    Struct_141126030_el* el = (Struct_141126030_el*)kdJob->unk38;
    if (cnt > 0) {
        unsigned long long n = (unsigned int)cnt;
        do {
            __int64 baseKey = el->baseKey;
            int treeIdx = 0;
            unsigned int r14 = el->unk20;
            el->unk30 = 0;
            __int64 cursorKey = baseKey;
            if (kdJob->unk44 > 0) {
                void** treeSlot = (void**)&kdJob->unk48;
                do {
                    if (*treeSlot) {
                        int r = hkKdTreeAabbQueryUtils_queryAabbIterative(*treeSlot, el, &cursorKey, r14);
                        el->unk30 += r;
                        r14 -= (unsigned int)r;
                    }
                    ++treeIdx;
                    ++treeSlot;
                } while (treeIdx < kdJob->unk44);
            }
            ++el;
            --n;
        } while (n);
    }
    Struct_141126030_v15* monitorTls = (Struct_141126030_v15*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141126030_c2* c2 = (Struct_141126030_c2*)monitorTls->unk08;
    if ((unsigned long long)c2 < monitorTls->unk18) {
        c2->unk00 = str_Et;
        c2->unk08 = __rdtsc();
        monitorTls->unk08 = (unsigned long long)&c2->unk10;
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, (char*)kdJob, (char*)kdJob, 0);
}
