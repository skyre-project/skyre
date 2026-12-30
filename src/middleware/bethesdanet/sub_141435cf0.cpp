// name: bnet::QueuePendingCallback  // src: GUESS (confidence: medium) (Moves the pending 16-byte callback record at a1+0x58 into a local RAII holder and dispatches it via bnet::JobQueueSet::Push)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves the pending 16-byte callback record at a1+0x58 into a local RAII holder and dispatches it via sub_1412dd9e0.

namespace {
// Struct_141435cf0_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141435cf0_unk58 {
    unsigned char _pad_0[0x88];
    long long unk88;  // 88
};
static_assert(sizeof(Struct_141435cf0_unk58) == 0x90, "Struct_141435cf0_unk58 layout");
}

namespace {
// Struct_141435cf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141435cf0_a1 {
    unsigned char _pad_0[0x8];
    long long resultCode;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x30];
    char* session;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned char jobQueues[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_141435cf0_unk58* operation;      // 58  src: GUESS (low)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141435cf0_a1) == 0x68, "Struct_141435cf0_a1 layout");
}
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" unsigned long long bnet_Session_GetNotifications(char* a);  // 141308a40
extern "C" bool sub_1413966d0(char* self);

namespace {
struct ScopedRecord {
    long long ptr;
    void (*fn)(long long);

    __forceinline ScopedRecord(char* a1) {
        ptr = *(long long*)(a1 + 0x58);
        fn = *(void (**)(long long))(a1 + 0x60);
        *(long long*)(a1 + 0x58) = 0;
        *(long long*)(a1 + 0x60) = 0;
    }

    __forceinline ~ScopedRecord() {
        if (fn)
            fn(ptr);
    }
};
}  // namespace

extern "C" void sub_141435cf0(Struct_141435cf0_a1* self /* src: GUESS (medium) */) {
    if (self->operation) {
        unsigned long long connection = bnet_Session_GetNotifications(self->session);
        if (sub_1413966d0((char*)connection)) {
            ScopedRecord rec(((char*)self));
            bnet_JobQueueSet_Push_dd9e0((char**)&self->jobQueues, &rec.ptr);
        } else if (self->resultCode) {
            self->operation->unk88 = self->resultCode;
            ScopedRecord rec(((char*)self));
            bnet_JobQueueSet_Push_dd9e0((char**)&self->jobQueues, &rec.ptr);
        }
    }
}
