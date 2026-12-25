// name: bnet::Connection::Close  // src: GUESS (confidence: medium) (re-entrancy-guarded teardown of two SRW-locked sub-objects (this+0x40, this+0x80) and a vtable call)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14139afd0: re-entrancy-guarded teardown of two SRW-locked sub-objects (this+0x40, this+0x80) and a vtable call.
#include <intrin.h>

namespace {
// Struct_14139afd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139afd0_self {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned char unk40[0x9];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk49[0x7];           // 49  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x28];          // 50  src: SHAPE (embedded object: address only)
    char* unk78;                        // 78
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14139afd0_self) == 0x88, "Struct_14139afd0_self layout");
}

namespace {
// Struct_14139afd0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139afd0_v5 {
    unsigned char _pad_0[0x178];
    char* unk178;  // 178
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
    char wasClosed = _InterlockedExchange8((char*)&self->unk49, 1);
    if (!wasClosed && ((char*)self)[0x48]) {
        {
            SrwGuard g1((char*)&self->unk40);
            char* unk30 = self->unk30;
            if (unk30) sub_1414189b0(unk30);
        }
        bnet_AsyncOperationProxy_Cancel((char*)&self->unk50);
        {
            SrwGuard g2((char*)&self->unk80);
            Struct_14139afd0_v5* unk78 = (Struct_14139afd0_v5*)self->unk78;
            if (unk78) (*(void (**)(void*))(unk78->unk178))(&unk78->unk178);
        }
    }
}
