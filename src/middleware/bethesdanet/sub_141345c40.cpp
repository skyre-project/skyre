// name: bnet::TransferJob::TransferJob  // src: GUESS (confidence: low) (constructor: the base class, then four values)
// Constructor: the base class, then what to transfer.
#include <stddef.h>

struct TransferJob {
    char base[0x55A8];                  // 0000
    int unk55a8;                        // 55a8
    int pad55ac;                        // 55ac
    void* unk55b0;                      // 55b0
    void* unk55b8;                      // 55b8
    void* unk55c0;                      // 55c0
};
static_assert(offsetof(TransferJob, unk55c0) == 0x55C0, "TransferJob layout");
extern "C" void bnet_ServerTable_ServerTable_CopyAddresses(TransferJob* self, void* owner);  // 141383e20: constructor of the base class

extern "C" TransferJob* sub_141345c40(TransferJob* self, void* owner, int kind, void* unk55b0, void* const* unk55c0, void* const* unk55b8) {
    bnet_ServerTable_ServerTable_CopyAddresses(self, owner);
    self->unk55a8 = kind;
    self->unk55b0 = unk55b0;
    self->unk55b8 = *unk55b8;
    self->unk55c0 = *unk55c0;
    return self;
}
