// name: hkJobQueue::getQueueIndexForJob  // src: HAVOK_SDK (between matched neighbours of the same object 0.653; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkJobQueue::getQueueIndexForJob(hkJob const &))
// sub_140bf9f00: linear 8-byte-entry table lookup keyed on (a2[1], a2[0]); fallback = [a1+0x4C] + a2[1]
#include "types/hkJobQueue.h"
#include "types/hkJob.h"

namespace {
// Struct_140bf9f00_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bf9f00_a1_el {
    unsigned char queueId;                // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];          // 01
};
}

namespace {
// Struct_140bf9f00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf9f00_a1 {
    unsigned char _pad_0[0x4C];
    int unk4C;  // 4C
    unsigned char _pad_50[0x14];
    int unk64;  // 64
};
static_assert(sizeof(Struct_140bf9f00_a1) == 0x68, "Struct_140bf9f00_a1 layout");
}
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" int sub_140bf9f00(hkJobQueue* self /* src: GUESS (high) */, hkJob* job /* name src: FO4_PDB */) {
    int customIdx = 0;
    long long i = 0;
    long long n = self->numCustomJobs;
    if (self->numCustomJobs > 0) {
        unsigned char* p = &self->customJobs[0].jobSubType;
        do {
            if (job->jobType == p[-4] && job->jobSubType == *p)
                return ((Struct_140bf9f00_a1_el*)&self->customJobs[0].queueId)[(long long)customIdx].queueId;
            ++customIdx;
            ++i;
            p += 8;
        } while (i < n);
    }
    return self->cpuTypesQueuesBegin + job->jobType;
}
