// name: hkbCpuBehaviorJob::processUpdateCharacterJob  // src: LE_MAP (?processUpdateCharacterJob@hkbCpuBehaviorJob@@SA?AW4JobStatus@hkJobQueue@@AAV3@AAUJobQueueEntry@3@@Z, matched by unique string "LtprocessUpdateCharacterJob")
#include "types/hkJobQueue.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c41800_c8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41800_c8 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c41800_c8) == 0x18, "Struct_140c41800_c8 layout");
}

namespace {
// Struct_140c41800_c9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41800_c9 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* sectionName;                        // 10  src: GUESS (medium)
    unsigned char next[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c41800_c9) == 0x20, "Struct_140c41800_c9 layout");
}

namespace {
// Struct_140c41800_cu: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41800_cu {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c41800_cu) == 0x18, "Struct_140c41800_cu layout");
}

namespace {
// Struct_140c41800_r8v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41800_r8v {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_140c41800_r8v) == 0x80, "Struct_140c41800_r8v layout");
}

namespace {
// Struct_140c41800_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41800_a2 {
    unsigned char _pad_0[0x20];
    void* character;                        // 20  src: GUESS (low)
    void* world;                        // 28  src: GUESS (low)
    float deltaTime;                        // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140c41800_a2) == 0x38, "Struct_140c41800_a2 layout");
}

namespace {
// Struct_140c41800_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41800_t {
    unsigned char _pad_0[0x8];
    void* current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c41800_t) == 0x20, "Struct_140c41800_t layout");
}

namespace {
// Struct_140c41800_u: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41800_u {
    unsigned char _pad_0[0x8];
    void* current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c41800_u) == 0x20, "Struct_140c41800_u layout");
}

namespace {
// Struct_140c41800_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41800_v9 {
    unsigned char _pad_0[0x8];
    void* current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c41800_v9) == 0x20, "Struct_140c41800_v9 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" void hkbWorld_updateCharacter(float f, void* rdx, void* r8, void* r9);  // 140adae70
extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void* a, void* b, void* c, int d);  // 140bf9980

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140c41800(hkJobQueue* jobQueue /* src: FO4_PDB */ /* name src: FO4_PDB */, Struct_140c41800_a2* nextJobOut /* name src: FO4_PDB */) {
    Struct_140c41800_v9* timerTls = (Struct_140c41800_v9*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c41800_c9* c9 = (Struct_140c41800_c9*)timerTls->current;
    if ((char*)c9 < (char*)timerTls->end) {
        c9->name = "LtprocessUpdateCharacterJob";
        c9->sectionName = "StupdateCharacter";
        c9->timestamp = __rdtsc();
        timerTls->current = &c9->next;
    }
    Struct_140c41800_r8v* r8v = (Struct_140c41800_r8v*)nextJobOut->character;
    hkbWorld_updateCharacter(nextJobOut->deltaTime, nextJobOut->world, r8v,
                             r8v->unk78);

    Struct_140c41800_t* t = (Struct_140c41800_t*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c41800_c8* c8 = (Struct_140c41800_c8*)t->current;
    if ((char*)c8 < (char*)t->end) {
        c8->name = "StfinishJobAndGetNextJob";
        c8->timestamp = __rdtsc();
        t->current = &c8->next;
    }
    unsigned int r = hkJobQueue_finishJobAndGetNextJob(jobQueue, nextJobOut, nextJobOut, 0);

    Struct_140c41800_u* u = (Struct_140c41800_u*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c41800_cu* cu = (Struct_140c41800_cu*)u->current;
    if ((char*)cu < (char*)u->end) {
        cu->name = "lt";
        cu->timestamp = __rdtsc();
        u->current = &cu->next;
    }
    return r;
}
