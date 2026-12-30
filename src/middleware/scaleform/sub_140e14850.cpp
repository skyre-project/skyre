// name: GThread::PRun  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.949; declared int GThread::PRun(void))
// sub_140e14850: conditional SuspendThread + interlocked flag clear, then virtual call; stores result at +0x50.
#include "types/GThread.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140e14850_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e14850_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e14850_unk00) == 0x20, "Struct_140e14850_unk00 layout");
}

namespace {
// Struct_140e14850_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e14850_p {
    Struct_140e14850_unk00* unk00;  // 00
    unsigned char _pad_8[0x28];
    unsigned int threadFlags;                 // 30  src: GUESS (medium)
    int suspendCount;                          // 34  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    unsigned long long threadHandle;           // 48  src: GUESS (medium)
    int exitCode;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140e14850_p) == 0x58, "Struct_140e14850_p layout");
}

extern "C" int sub_140e14850(GThread* self /* src: GUESS (medium) */) {
    Struct_140e14850_p* p = (Struct_140e14850_p*)self;
    if ((p->threadFlags & 8) != 0) {
        if ((p->threadFlags & 1) != 0 &&
            SuspendThread((HANDLE)p->threadHandle) != 0xFFFFFFFF)
            _InterlockedExchangeAdd((long*)&p->suspendCount, 1);
        _m_prefetchw(&p->threadFlags);
        long v;
        do {
            v = p->threadFlags;
        } while (v != _InterlockedCompareExchange((long*)&p->threadFlags, v & 0xFFFFFFF7, v));
    }
    int r = (*(int (**)(void*))(p->unk00)->unk18)(self);
    p->exitCode = r;
    return r;
}
