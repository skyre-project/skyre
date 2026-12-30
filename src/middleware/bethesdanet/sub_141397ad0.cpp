// name: bnet::NotificationUser::ClearConnection  // src: GUESS (confidence: medium) (Guarded SRW-lock section at this+0x80: zero this+0x78 and call bnet::Connection::Close unless a2 holds the sentinel)
// Guarded SRW-lock section at this+0x80: zero this+0x78 and call sub_14139afd0 unless a2 holds the sentinel.

namespace {
// Struct_141397ad0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141397ad0_a2 {
    unsigned char _pad_0[0x10];
    unsigned long long errorCode;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141397ad0_a2) == 0x18, "Struct_141397ad0_a2 layout");
}

namespace {
// Struct_141397ad0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141397ad0_self {
    unsigned char _pad_0[0x78];
    void* unk78;                        // 78
    unsigned char lock[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141397ad0_self) == 0x88, "Struct_141397ad0_self layout");
}
extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" void bnet_Connection_Close(void* self);  // 14139afd0

extern "C" __int64 sub_141397ad0(void* connection /* src: GUESS (medium) */, Struct_141397ad0_a2* event /* src: GUESS (medium) */) {
    Struct_141397ad0_self* self = (Struct_141397ad0_self*)connection;
    try {
        if (event->errorCode == 0x3000000000002ULL)
            return 0x3000000000002LL;
        void* lock = &self->lock;
        if (lock)
            ((void (*)(void*))bnet_SharedMutex_lock)(lock);
        self->unk78 = 0;
        if (lock)
            ((void (*)(void*))bnet_SharedMutex_unlock)(lock);
        bnet_Connection_Close(connection);
    } catch (...) {
        throw;
    }
}
