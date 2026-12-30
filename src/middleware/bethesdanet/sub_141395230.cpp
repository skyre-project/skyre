// name: bnet::QueueCallback  // src: GUESS (confidence: medium) (moves the deleter-pair argument into a local, passes it to bnet::JobQueueSet::Push, and runs both deleters)
// sub_141395230: moves the deleter-pair argument into a local, passes it to sub_1412dd9e0, and runs both deleters.

namespace {
// Struct_141395230_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141395230_a1 {
    unsigned char _pad_0[0x8];
    unsigned char jobQueues[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141395230_a1) == 0x10, "Struct_141395230_a1 layout");
}
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0

namespace {
struct UniqueRec {
    long long ptr;
    void (*del)(long long);
    ~UniqueRec() {
        if (del)
            del(ptr);
        ptr = 0;
    }
};

struct LocalRec {
    long long ptr;
    void (*del)(long long);
    ~LocalRec() {
        if (del)
            del(ptr);
    }
};
}

extern "C" void sub_141395230(Struct_141395230_a1* self /* src: GUESS (medium) */, UniqueRec* source /* src: GUESS (medium) */) {
    UniqueRec& arg = *source;
    {
        LocalRec tmp{arg.ptr, arg.del};
        arg.ptr = 0;
        arg.del = nullptr;
        bnet_JobQueueSet_Push_dd9e0((char**)&self->jobQueues, &tmp.ptr);
    }
    if (arg.del)
        arg.del(arg.ptr);
    arg.ptr = 0;
}
