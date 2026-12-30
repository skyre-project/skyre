// name: bnet::SecureSocket::Task::OnDone_StoreResult  // src: GUESS (confidence: low) (vtable-guarded SRW-locked detach of this+0x28 record, flag set, then conditional store to +0x60)
// sub_141484080: vtable-guarded SRW-locked detach of this+0x28 record, flag set, then conditional store to +0x60.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141484080_p5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141484080_p5 {
    unsigned char _pad_0[0x88];
    char* pendingPtr;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_141484080_p5) == 0x90, "Struct_141484080_p5 layout");
}

namespace {
// Struct_141484080_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141484080_self {
    unsigned char _pad_0[0x8];
    char* pendingPtr;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char isFinished[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char jobQueues[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* pendingItem;                        // 28  src: GUESS (low)
    char* itemDeleter;                        // 30  src: GUESS (medium)
    unsigned char lock[0x28];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk60;                    // 60
};
static_assert(sizeof(Struct_141484080_self) == 0x68, "Struct_141484080_self layout");
}

extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250

namespace {
struct LockGuard {
    char* lk;
    ~LockGuard() {
        if (lk)
            ((void (*)(void*))bnet_SharedMutex_unlock)(lk);
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_141484080(Struct_141484080_self* self) {
    if ((*(unsigned char (**)(char*))(*(char**)self + 0x38))((char*)self) && !*(char*)&self->isFinished) {
        char* lk = (char*)&self->lock;
        if (lk)
            ((void (*)(void*))bnet_SharedMutex_lock)(lk);
        {
            LockGuard g{lk};
            Struct_141484080_p5* pendingItem = (Struct_141484080_p5*)self->pendingItem;
            if (pendingItem) {
                char* pendingPtr = self->pendingPtr;
                if (pendingPtr && !(*(long long (**)(char*))(*(char**)pendingItem + 0x10))((char*)pendingItem))
                    pendingItem->pendingPtr = pendingPtr;
                long long itemRef = (long long)pendingItem;
                void (*deleter)(long long) = (void (*)(long long))self->itemDeleter;
                self->pendingItem = 0;
                self->itemDeleter = 0;
                bnet_JobQueueSet_Push_dd9e0((char**)&self->jobQueues, &itemRef);
                if (deleter)
                    deleter(itemRef);
            }
            _InterlockedExchange8((char*)&self->isFinished, 1);
        }
    }
    long long r = (*(long long (**)(char*))(*(char**)self + 0x30))((char*)self);
    if ((unsigned char)r) {
        r = (long long)self->pendingPtr;
        self->unk60 = r;
    }
    return r;
}
