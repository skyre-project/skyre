// name: BSResource::WorkerGroup::Run  // src: GUESS (confidence: medium) (posts group job to two lock-free rings, wakes workers)
// sub_140ebdeb0 -- BSResource worker-group "run" step: posts the group (a 0x20-byte job {group, 0, group+0xA0 value, count,
// count}) into two lock-free 256-slot rings and wakes the workers. If the group's +0xD0 bit 6 is set, up to 0x1A of its
// +0xCC units go to ring 1 (head DAT_14331a7f0 / published DAT_14331a7f8 / alloc DAT_14331a800, semaphore DAT_1433187e8) as
// one job and the semaphore is released by that count; the remainder go to ring 2 (DAT_1433187d0/d8/e0, ring 1433167d0) as
// single-unit jobs each followed by a ReleaseSemaphore(DAT_1433018c8, 1). A full ring releases the semaphore (count
// DAT_1433018c8's lReleaseCount for ring 2) and yields; consumed entries (count field +0x1c != 0) are skipped by advancing
// the head with a CAS.
#include "types/Struct_140ebbe30.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_ADVANCE_RING_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ADVANCE_RING_el {
    unsigned char _pad_0[0x1C];
    unsigned int unk1C;  // 1C
};
}

namespace {
// Struct_140ebdeb0_DAT_1433187f0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ebdeb0_DAT_1433187f0_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140ebdeb0_DAT_1433167d0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ebdeb0_DAT_1433167d0_el {
    unsigned char unk00[0x20];  // 00
};
}

extern "C" long long DAT_14331a7f0;
extern "C" long long DAT_14331a7f8;
extern "C" long long DAT_14331a800;
extern "C" char DAT_1433187f0[];
extern "C" void* DAT_1433187e8;
extern "C" long long DAT_1433187d0;
extern "C" long long DAT_1433187d8;
extern "C" long long DAT_1433187e0;
extern "C" char DAT_1433167d0[];
extern "C" void* DAT_1433018c8;
extern "C" int DAT_14330188c;

namespace {
struct Rec {
    void* a;
    void* b;
    unsigned c0;
    unsigned c1;
    unsigned n0;
    unsigned n1;
};
}

#define ADVANCE(HEAD, PUB, RING) \
    { \
        long long h = HEAD; \
        long long hold = HEAD; \
        unsigned long long ix = (unsigned char)HEAD; \
        for (long long nx = HEAD + 1; (unsigned char)h != (unsigned long long)(unsigned char)PUB; nx = h + 1) { \
            if (*(unsigned*)&((Struct_ADVANCE_RING_el*)RING)[ix].unk1C) break; \
            volatile long long vnx = nx; \
            volatile long long vh = h; \
            h = _InterlockedCompareExchange64(&HEAD, vnx, vh); \
            if (h == hold) h = nx; \
            ix = (unsigned char)h; \
            hold = h; \
        } \
    }

extern "C" int sub_140ebdeb0(Struct_140ebbe30* group /* src: GUESS (medium) */) {
    unsigned remaining = group->unkCC;  // src: GUESS (medium) (units left to post)
    Rec job;  // src: GUESS (medium) (template job copied into each ring slot)
    job.a = group;
    job.b = 0;
    job.c0 = group->generation;
    int ret = group->statusFlags >> 6;  // src: GUESS (low) (return value, last semaphore result)
    if ((group->statusFlags & 0x40) != 0) {
        unsigned units = 0x1A;  // src: GUESS (medium) (ring 1 batch size, capped at 0x1A)
        if (remaining < 0x1A) units = remaining;
    again1:
        ADVANCE(g_BSResource_WorkerGroup_Run_qword_4, g_BSResource_WorkerGroup_Run_qword_5, g_InitJobThreads_data_3)
        long long alloc = g_BSResource_WorkerGroup_Run_qword_6;  // src: GUESS (medium) (ring 1 allocation cursor)
        unsigned char head = g_BSResource_WorkerGroup_Run_qword_4;  // src: GUESS (medium) (ring 1 head index)
        long long slot = alloc;  // src: GUESS (medium) (slot claimed by this CAS attempt)
        long long nextSlot = alloc + 1;  // src: GUESS (medium) (next allocation value)
        bool claimed;  // src: GUESS (medium) (CAS succeeded)
        do {
            if ((unsigned char)nextSlot == head) {
                ReleaseSemaphore(g_StaticInit_CreateSemaphoreAndRegisterAtexit_data, units, 0);
                SwitchToThread();
                goto again1;
            }
            volatile long long vn = nextSlot;
            volatile long long vc = alloc;
            alloc = _InterlockedCompareExchange64(&g_BSResource_WorkerGroup_Run_qword_6, vn, vc);
            claimed = alloc == slot;
            if (claimed) {
                Rec rec = job;  // src: GUESS (medium) (job record for this slot)
                rec.n0 = units;
                rec.n1 = units;
                *(Rec*)&((Struct_140ebdeb0_DAT_1433187f0_el*)g_InitJobThreads_data_3)[(unsigned char)slot].unk00[0] = rec;
                _mm_mfence();
                while (g_BSResource_WorkerGroup_Run_qword_5 != slot) SwitchToThread();
                g_BSResource_WorkerGroup_Run_qword_5 = nextSlot;
            } else {
                SwitchToThread();
                ADVANCE(g_BSResource_WorkerGroup_Run_qword_4, g_BSResource_WorkerGroup_Run_qword_5, g_InitJobThreads_data_3)
            }
            head = g_BSResource_WorkerGroup_Run_qword_4;
            slot = alloc;
            nextSlot = alloc + 1;
        } while (!claimed);
        ret = ReleaseSemaphore(g_StaticInit_CreateSemaphoreAndRegisterAtexit_data, units, 0);
        remaining -= units;
    }
    if (remaining) {
    again2:
        ADVANCE(g_BSResource_WorkerGroup_Run_qword, g_BSResource_WorkerGroup_Run_qword_2, g_InitJobThreads_data_2)
        long long alloc = g_BSResource_WorkerGroup_Run_qword_3;  // src: GUESS (medium) (ring 2 allocation cursor)
        unsigned char head = g_BSResource_WorkerGroup_Run_qword;  // src: GUESS (medium) (ring 2 head index)
        long long slot = alloc;  // src: GUESS (medium) (slot claimed by this CAS attempt)
        long long nextSlot = alloc + 1;  // src: GUESS (medium) (next allocation value)
        bool claimed;  // src: GUESS (medium) (CAS succeeded)
        do {
            if ((unsigned char)nextSlot == head) {
                ReleaseSemaphore(g_InitGlobalSemaphore_data, g_InitJobThreads_int, 0);
                SwitchToThread();
                goto again2;
            }
            volatile long long vn = nextSlot;
            volatile long long vc = alloc;
            alloc = _InterlockedCompareExchange64(&g_BSResource_WorkerGroup_Run_qword_3, vn, vc);
            claimed = alloc == slot;
            if (claimed) {
                Rec rec = job;  // src: GUESS (medium) (job record for this slot)
                rec.n0 = remaining;
                rec.n1 = remaining;
                *(Rec*)&((Struct_140ebdeb0_DAT_1433167d0_el*)g_InitJobThreads_data_2)[(unsigned char)slot].unk00[0] = rec;
                _mm_mfence();
                while (g_BSResource_WorkerGroup_Run_qword_2 != slot) SwitchToThread();
                g_BSResource_WorkerGroup_Run_qword_2 = nextSlot;
            } else {
                SwitchToThread();
                ADVANCE(g_BSResource_WorkerGroup_Run_qword, g_BSResource_WorkerGroup_Run_qword_2, g_InitJobThreads_data_2)
            }
            head = g_BSResource_WorkerGroup_Run_qword;
            slot = alloc;
            nextSlot = alloc + 1;
        } while (!claimed);
        do {
            ret = ReleaseSemaphore(g_InitGlobalSemaphore_data, 1, 0);
            --remaining;
        } while (remaining);
    }
    return ret;  // src: GUESS (low)
}
