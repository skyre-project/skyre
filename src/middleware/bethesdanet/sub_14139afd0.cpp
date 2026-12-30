// name: bnet::Connection::Close  // src: GUESS (confidence: medium) (re-entrancy-guarded teardown of two SRW-locked sub-objects (this+0x40, this+0x80) and a vtable call)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14139afd0: re-entrancy-guarded teardown of two SRW-locked sub-objects (this+0x40, this+0x80) and a vtable call.
#include <intrin.h>

namespace {
// Struct_14139afd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139afd0_self {
    unsigned char _pad_0[0x30];
    char* connection;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned char lock[0x9];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isClosed[0x7];           // 49  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char operation[0x28];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* request;                        // 78  src: GUESS (low)
    unsigned char requestLock[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14139afd0_self) == 0x88, "Struct_14139afd0_self layout");
}

namespace {
// Struct_14139afd0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139afd0_v5 {
    unsigned char _pad_0[0x178];
    char* cancelHandler;  // 178  src: GUESS (low)
};
static_assert(sizeof(Struct_14139afd0_v5) == 0x180, "Struct_14139afd0_v5 layout");
}

extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" void sub_1414189b0(char* a);
extern "C" void bnet_AsyncOperationProxy_Cancel(char* a);  // 1412ed610

namespace {
struct SrwGuard {
    char* p;
    __forceinline SrwGuard(char* q) : p(q) {
        if (p) ((void (*)(void*))bnet_SharedMutex_lock)(p);
    }
    __forceinline ~SrwGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock)(p);
    }
};
}

extern "C" void sub_14139afd0(Struct_14139afd0_self* self) {
    char wasClosed = _InterlockedExchange8((char*)&self->isClosed, 1);
    if (!wasClosed && ((char*)self)[0x48]) {
        {
            SrwGuard g1((char*)&self->lock);
            char* unk30 = self->connection;
            if (unk30) sub_1414189b0(unk30);
        }
        bnet_AsyncOperationProxy_Cancel((char*)&self->operation);
        {
            SrwGuard g2((char*)&self->requestLock);
            Struct_14139afd0_v5* unk78 = (Struct_14139afd0_v5*)self->request;
            if (unk78) (*(void (**)(void*))(unk78->cancelHandler))(&unk78->cancelHandler);
        }
    }
}
