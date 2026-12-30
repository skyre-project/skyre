// name: GThread::GThread  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.817, 1 matched callees agree; declared GThread::GThread(unsigned __int64,int))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GThread.h"
#include "global_names.h"

namespace {
// Struct_140e138f0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e138f0_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    int unk30;                          // 30
    int unk34;                          // 34
    void* unk38;                        // 38
    int unk40;                          // 40
    int unk44;                          // 44
    void* unk48;                        // 48
    int unk50;                          // 50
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
    p->unk00 = GThread_vftable;
    p->unk18 = GThread_vftable_GAcquireInterface;
    p->unk30 = 0;
    p->unk48 = 0;
    p->unk50 = 0;
    p->unk34 = 0;
    p->unk20 = 0;
    p->unk28 = 0;
    p->unk38 = unk38;
    p->unk40 = a3;
    p->unk44 = 3;
    return self;
}
