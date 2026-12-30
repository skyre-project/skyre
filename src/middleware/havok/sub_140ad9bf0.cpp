// name: LthkbWorld::stepMultithreaded  // src: EXE ('LthkbWorld::stepMultithreaded')
// LthkbWorld::stepMultithreaded trace-record emitter (sub_140ad9bf0): TLS trace ring writes around stage calls.
#include "types/hkJobThreadPool.h"
#include "types/hkJobQueue.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad9bf0_q_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad9bf0_q_2 {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad9bf0_q_2) == 0x18, "Struct_140ad9bf0_q_2 layout");
}

namespace {
// Struct_140ad9bf0_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad9bf0_q {
    unsigned char _pad_0[0x8];
    unsigned int timestamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad9bf0_q) == 0xC, "Struct_140ad9bf0_q layout");
}

namespace {
// Struct_140ad9bf0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad9bf0_p {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad9bf0_p) == 0x18, "Struct_140ad9bf0_p layout");
}

namespace {
// Struct_140ad9bf0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad9bf0_s {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad9bf0_s) == 0x18, "Struct_140ad9bf0_s layout");
}

namespace {
// Struct_140ad9bf0_r8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad9bf0_r8 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* sectionName;                        // 10  src: GUESS (medium)
    unsigned char next[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad9bf0_r8) == 0x20, "Struct_140ad9bf0_r8 layout");
}

namespace {
// Struct_140ad9bf0_tv: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad9bf0_tv {
    unsigned char _pad_0[0x8];
    void* current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad9bf0_tv) == 0x20, "Struct_140ad9bf0_tv layout");
}

namespace {
// Struct_140ad9bf0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad9bf0_v11 {
    unsigned char _pad_0[0x8];
    void* current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad9bf0_v11) == 0x20, "Struct_140ad9bf0_v11 layout");
}

namespace {
// Struct_140ad9bf0_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad9bf0_v15 {
    unsigned char _pad_0[0x8];
    void* current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad9bf0_v15) == 0x20, "Struct_140ad9bf0_v15 layout");
}

namespace {
// Struct_140ad9bf0_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad9bf0_v19 {
    unsigned char _pad_0[0x8];
    void* current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad9bf0_v19) == 0x20, "Struct_140ad9bf0_v19 layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" void hkbWorld_beginStepMultithreaded(void* a1, float a2, void* rec, void* tls);  // 140ad9dc0
extern "C" unsigned char hkbWorld_getMoreJobsMultithreaded(void* a1, void* a3, void* tls);  // 140ad9e20
extern "C" void hkJobQueue_processAllJobs(void* queue);  // 140bf9330

struct Opaque_140ad9bf0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140ad9bf0(Opaque_140ad9bf0_a1* a1, float dt /* src: GUESS (medium) */, hkJobQueue* queue /* src: LE_MAP */, hkJobThreadPool* a4 /* src: LE_MAP */) {
    Struct_140ad9bf0_tv* tv = (Struct_140ad9bf0_tv*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ad9bf0_r8* r8 = (Struct_140ad9bf0_r8*)tv->current;
    if ((char*)r8 < (char*)tv->end) {
        r8->name = "LthkbWorld::stepMultithreaded";
        r8->sectionName = "Stbegin";
        unsigned long long t = __rdtsc();
        r8->timestamp = t;
        tv->current = &r8->next;
    }
    hkbWorld_beginStepMultithreaded(a1, dt, r8, tv);
    Struct_140ad9bf0_v11* monStage = (Struct_140ad9bf0_v11*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ad9bf0_p* p = (Struct_140ad9bf0_p*)monStage->current;
    if ((char*)p < (char*)monStage->end) {
        p->name = "Ststage1";
        unsigned long long t = __rdtsc();
        p->timestamp = t;
        monStage->current = &p->next;
    }
    int ebx = 0;
    Struct_140ad9bf0_v15* stageRec = 0;
    if (hkbWorld_getMoreJobsMultithreaded(a1, queue, monStage)) {
        for (;;) {
            a4->processAllJobs(queue, 0x15);
            hkJobQueue_processAllJobs(queue);
            a4->waitForCompletion();
            if (++ebx == 1) {
                stageRec = (Struct_140ad9bf0_v15*)TlsGetValue(hkMonitorStream_m_instance);
                Struct_140ad9bf0_q* q = (Struct_140ad9bf0_q*)stageRec->current;
                if ((char*)q < (char*)stageRec->end) {
                    *(const char**)q = "Ststage2";
                    unsigned long long t = __rdtsc();
                    q->timestamp = t;
                    stageRec->current = ((Struct_140ad9bf0_q_2*)q)->next;
                }
            } else if (ebx == 2) {
                stageRec = (Struct_140ad9bf0_v15*)TlsGetValue(hkMonitorStream_m_instance);
                Struct_140ad9bf0_q* q = (Struct_140ad9bf0_q*)stageRec->current;
                if ((char*)q < (char*)stageRec->end) {
                    *(const char**)q = "Ststage3";
                    unsigned long long t = __rdtsc();
                    q->timestamp = t;
                    stageRec->current = ((Struct_140ad9bf0_q_2*)q)->next;
                }
            }
            if (!hkbWorld_getMoreJobsMultithreaded(a1, queue, stageRec))
                break;
        }
    }
    void* result = TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ad9bf0_v19* endRec = (Struct_140ad9bf0_v19*)result;
    Struct_140ad9bf0_s* s = (Struct_140ad9bf0_s*)endRec->current;
    if ((char*)s < (char*)endRec->end) {
        s->name = "lt";
        result = (void*)__rdtsc();
        s->timestamp = (unsigned int)(uintptr_t)result;
        endRec->current = &s->next;
    }
    return result;
}
