// name: BSResourceStream::FinishPendingRead  // src: GUESS (confidence: medium) (completes a pending read, returns 0/6, credits the attached sink's running total and detaches it)
// sub_140ed72e0 -- finish a pending read: size = sub_140ec09d0(self,flag) ? self[+0x30] : 0 (out *size);
// returns 0 on success / 6 on failure; when a sink (+0x38) is attached and size is non-zero, clamps
// the sink's remaining count (+0x1c) and credits *size to its running total, then detaches it.
#include "types/BSResourceAsyncRequest.h"
#include "skd_ints.h"

namespace {
// Struct_140ed72e0_sink: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ed72e0_sink {
    unsigned char _pad_0[0x10];
    unsigned long long position;           // 10  src: GUESS (low)
    unsigned int capacity;                 // 18  src: GUESS (low)
    unsigned int bytesRead;                 // 1C  src: GUESS (low)
    unsigned long long dataStart;           // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140ed72e0_sink) == 0x28, "Struct_140ed72e0_sink layout");
}
extern "C" bool BSSystemFileAsyncFunctor_Wait(void* self, bool flag);  // 140ec09d0

extern "C" int sub_140ed72e0(BSResourceAsyncRequest* self /* src: GUESS (medium) */, u64* outSize /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    bool ok = BSSystemFileAsyncFunctor_Wait(self, flag != 0);  // src: GUESS (medium)
    unsigned long long n = ok ? self->requestId : 0;  // src: GUESS (medium)
    *outSize = n;
    int result = 6;  // src: GUESS (medium)
    if (ok) {
        result = 0;
        Struct_140ed72e0_sink* sink = (Struct_140ed72e0_sink*)self->callback;  // src: GUESS (medium)
        if (sink) {
            if (n) {
                // Bytes of the sink not yet covered by this read
                unsigned long long span = sink->dataStart - sink->position;  // src: GUESS (low)
                if (n > span) {
                    unsigned credit = n - span;  // src: GUESS (low)
                    if (credit > sink->capacity) credit = sink->capacity;
                    sink->bytesRead = credit;
                    *(unsigned long long*)self->callback += *outSize;
                }
                self->callback = 0;  // detach sink
            }
        }
    }
    return result;
}
