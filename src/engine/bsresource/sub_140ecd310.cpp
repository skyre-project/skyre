// name: BSJobQueue::SubmitJob  // src: GUESS (confidence: low) (CAS 0->1 claims a job slot, ring write at self+0x10/+0x1c, cursor index stored at +0x18)
// sub_140ecd310 -- claim a job slot (state dword at +8: 0 free, 1 claimed, 2 ready): if we win the CAS 0->1, ask vfunc +8 whether to enqueue it into the ring (write ptr +0x10, count +0x1c) and release it to 0, else vfunc +0x10; if it was already ready (2) call vfunc +0x10. Always records the cursor index at +0x18.
#include <intrin.h>

namespace {
// Struct_140ecd310_job: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecd310_job {
    void* unk00;                        // 00
    int state;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x1];  // 10 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecd310_job) == 0x18, "Struct_140ecd310_job layout");
}

namespace {
// Struct_140ecd310_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecd310_self {
    unsigned char _pad_0[0x10];
    void* job;                        // 10  src: GUESS (low)
    int index;                          // 18  src: GUESS (low)
    unsigned int count;                 // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecd310_self) == 0x20, "Struct_140ecd310_self layout");
}
extern "C" void sub_140ecd310(Struct_140ecd310_self* self /* src: GUESS (medium) */, Struct_140ecd310_job* job /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */) {
    long casResult = _InterlockedCompareExchange((volatile long*)&job->state, 1, 0);  // src: GUESS (high) previous job state from claim CAS 0->1
    if (casResult) {
        if (casResult == 2) {
            // job was already ready: run its completion vfunc before recording the index
            ((void (*)(void*))(((void**)job->unk00))[2])(job);
            _mm_mfence();
        }
        self->index = idx;  // src: GUESS (medium) cursor index of the submitted job
    } else {
        if (((bool (*)(void*))(((void**)job->unk00))[1])(job)) {
            // enqueue job into the ring and advance the write pointer and count
            *(char**)self->job = (char*)job;
            ++self->count;
            self->job = &job->next;
            _mm_mfence();
            job->state = 0;  // release the job slot back to free
        } else {
            _mm_mfence();
            void** vt = (void**)job->unk00;  // src: GUESS (medium) vtable of job
            job->state = 0;
            ((void (*)(void*))vt[2])(job);
        }
        self->index = idx;  // src: GUESS (medium) cursor index of the submitted job
    }
}
