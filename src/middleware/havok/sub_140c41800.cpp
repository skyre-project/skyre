// name: hkbCpuBehaviorJob::processUpdateCharacterJob  // src: LE_MAP (?processUpdateCharacterJob@hkbCpuBehaviorJob@@SA?AW4JobStatus@hkJobQueue@@AAV3@AAUJobQueueEntry@3@@Z, matched by unique string "LtprocessUpdateCharacterJob")
#include "types/hkJobQueue.h"
#include "types/hkMonitorStream.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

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

extern "C" unsigned long DAT_14325a8e0;
extern "C" void hkbWorld_updateCharacter(float f, void* rdx, void* r8, void* r9);  // 140adae70
extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void* a, void* b, void* c, int d);  // 140bf9980

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140c41800(hkJobQueue* jobQueue /* src: FO4_PDB */ /* name src: FO4_PDB */, Struct_140c41800_a2* nextJobOut /* name src: FO4_PDB */) {
    hkMonitorStream* timerTls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c41800_c9* c9 = (Struct_140c41800_c9*)timerTls->end;
    if ((char*)c9 < (char*)timerTls->capacityMinusPadding) {
        c9->name = "LtprocessUpdateCharacterJob";
        c9->sectionName = "StupdateCharacter";
        c9->timestamp = __rdtsc();
        timerTls->end = (char *)&c9->next;
    }
    Struct_140c41800_r8v* r8v = (Struct_140c41800_r8v*)nextJobOut->character;
    hkbWorld_updateCharacter(nextJobOut->deltaTime, nextJobOut->world, r8v,
                             r8v->unk78);

    hkMonitorStream* t = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* c8 = (hkMonitorStream__TimerCommand*)t->end;
    if ((char*)c8 < (char*)t->capacityMinusPadding) {
        c8->name = "StfinishJobAndGetNextJob";
        c8->timeStamp = __rdtsc();
        t->end = (char *)&c8->next;
    }
    unsigned int r = hkJobQueue_finishJobAndGetNextJob(jobQueue, nextJobOut, nextJobOut, 0);

    hkMonitorStream* u = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cu = (hkMonitorStream__TimerCommand*)u->end;
    if ((char*)cu < (char*)u->capacityMinusPadding) {
        cu->name = "lt";
        cu->timeStamp = __rdtsc();
        u->end = (char *)&cu->next;
    }
    return r;
}
