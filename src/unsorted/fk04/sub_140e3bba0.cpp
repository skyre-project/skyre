// name: AdvanceSpanCursor  // src: GUESS (confidence: medium) (increments pos +0x38 against target size, advances spanIdx +0x28 when pos passes the current span's )
// sub_140e3bba0: advances position cursor (+0x38) and span index (+0x28) across 24-byte span entries
#include <stdint.h>

namespace {
struct Span {
    uint64_t start;
    uint64_t length;
    uint64_t extra;
};

struct SpanArray {
    Span* data;
    int64_t size;
};

struct TargetBuf {
    uint64_t pad0;
    uint64_t size;
};

struct Cursor {
    uint64_t pad0[4];
    SpanArray* spans;                   // +0x20
    int64_t spanIdx;                    // +0x28
    TargetBuf* target;                  // +0x30
    uint64_t pos;                       // +0x38
};
}  // namespace

extern "C" void sub_140e3bba0(Cursor* self) {
    TargetBuf* target = self->target;
    if (target && self->pos < target->size) {
        uint64_t nextPos = self->pos + 1;
        self->pos = nextPos;
        int64_t idx = self->spanIdx;
        if (idx >= 0) {
            SpanArray* spans = self->spans;
            int64_t count = spans->size;
            if ((uint64_t)idx < (uint64_t)count) {
                Span* data = spans->data;
                if (nextPos >= data[idx].length + data[idx].start && idx < count) {
                    self->spanIdx = idx + 1;
                }
            }
        }
    } else {
        self->pos = target->size;
    }
}
