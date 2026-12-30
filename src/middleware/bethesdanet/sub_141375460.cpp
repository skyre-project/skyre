// name: bnet::WinHttpFileTransport::TellOwner  // src: GUESS (confidence: low) (Flag-guarded vtable dispatch at self+0x160 with a deferred callback (bnet::WinHttpFileTransport::TellOwner))
// Flag-guarded vtable dispatch at self+0x160 with a deferred callback (sub_141375460).

namespace {
// Struct_141375460_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141375460_self {
    unsigned char _pad_0[0x160];
    unsigned char isFinished[0x8];          // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk168;                       // 168
    unsigned char _pad_170[0x30];
    unsigned char jobQueues[0x8];  // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141375460_self) == 0x1A8, "Struct_141375460_self layout");
}
struct Sub141375460Rec {
    long long a;
    long long (*fn)(long long);
};

extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0

extern "C" int sub_141375460(Struct_141375460_self* self, long long error /* src: GUESS (medium) */) {
    unsigned char* flag = (unsigned char*)&self->isFinished;
    char result = *flag;
    *flag = 1;
    if (!result) {
        Sub141375460Rec r;
        void* obj = self->unk168;
        (*(void (**)(void*, long long*, long long))(*(char**)obj + 0x20))(obj, (long long*)&r, error);
        (*(void (**)(void*, long long))(*(char**)self + 0x28))(self, error);
        bnet_JobQueueSet_Push_dd9e0((char**)&self->jobQueues, (long long*)&r);
        result = (char)(long long)r.fn;
        if (r.fn)
            return (char)r.fn(r.a);
    }
    return result;
}
