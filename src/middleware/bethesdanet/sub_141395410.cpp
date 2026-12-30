// name: bnet::NotificationUser::QueueConnectCallback  // src: GUESS (confidence: medium) (Conditionally detaches a (ptr,fn) pair at +0x328/+0x330, hands it to bnet::JobQueueSet::Push, then invokes fn)
// Conditionally detaches a (ptr,fn) pair at +0x328/+0x330, hands it to sub_1412dd9e0, then invokes fn.
#include <windows.h>

namespace {
// Struct_141395410_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141395410_self {
    unsigned char _pad_0[0x11];
    unsigned char isEnabled;  // 11  src: GUESS (low)
    unsigned char _pad_12[0x30E];
    unsigned char jobQueue[0x8];          // 320  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long job;                   // 328  src: GUESS (medium)
    long long deleter;                   // 330  src: GUESS (medium)
};
static_assert(sizeof(Struct_141395410_self) == 0x338, "Struct_141395410_self layout");
}
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0

namespace {
struct Pair {
    long long a;
    long long (*b)(long long);
};
}

extern "C" long long sub_141395410(Struct_141395410_self* self) {
    try {
        if (self->isEnabled) {
            Pair p;
            p.a = self->job;
            if (p.a) {
                p.b = (long long (*)(long long))self->deleter;
                self->job = 0;
                self->deleter = 0;
                bnet_JobQueueSet_Push_dd9e0((char**)&self->jobQueue, &p.a);
                if (p.b) return p.b(p.a);
            }
        }
        return 0;
    } catch (...) {
        throw;
    }
}
