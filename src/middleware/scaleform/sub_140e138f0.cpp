// name: GThread::GThread  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.817, 1 matched callees agree; declared GThread::GThread(unsigned __int64,int))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GThread.h"
#include "global_names.h"

namespace {
// Struct_140e138f0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e138f0_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* gThreadVtbl;                        // 18  src: GUESS (medium)
    void* threadFunction;                        // 20  src: GUESS (medium)
    void* userHandle;                        // 28  src: GUESS (medium)
    int threadFlags;                          // 30  src: GUESS (medium)
    int suspendCount;                          // 34  src: GUESS (medium)
    void* startContext;                        // 38  src: GUESS (medium)
    int unk40;                          // 40
    int priority;                          // 44  src: GUESS (medium)
    void* threadHandle;                        // 48  src: GUESS (medium)
    int exitCode;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140e138f0_p) == 0x58, "Struct_140e138f0_p layout");
}
extern "C" void** GWaitable_ctor(void** self, char flag);  // 140d74900
extern "C" char DAT_141a3dc80[];
extern "C" char DAT_141a3dcb8[];

extern "C" void* sub_140e138f0(GThread* self, void* startContext /* src: GUESS (low) */, int a3) {
    void* unk38 = startContext;
    GWaitable_ctor((void**)self, 1);
    Struct_140e138f0_p* p = (Struct_140e138f0_p*)self;
    p->vtbl = GThread_vftable;
    p->gThreadVtbl = GThread_vftable_GAcquireInterface;
    p->threadFlags = 0;
    p->threadHandle = 0;
    p->exitCode = 0;
    p->suspendCount = 0;
    p->threadFunction = 0;
    p->userHandle = 0;
    p->startContext = unk38;
    p->unk40 = a3;
    p->priority = 3;
    return self;
}
