// name: bnet::AsyncOperationState::Detach_Holder  // src: GUESS (confidence: medium) (if obj->[0x18] non-null, EnterCriticalSection(&p->cs); obj->[0x10]=0; then Leave if non-null)
// sub_14130ae00: if obj->[0x18] non-null, EnterCriticalSection(&p->cs); obj->[0x10]=0; then Leave if non-null.
#include "bnet_lock_guard.h"


namespace {
// Struct_14130ae00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130ae00_a1 {
    unsigned char _pad_0[0x10];
    void* target;                        // 10  src: GUESS (low)
    char* lockOwner;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14130ae00_a1) == 0x20, "Struct_14130ae00_a1 layout");
}

extern "C" void sub_14130ae00(Struct_14130ae00_a1* self /* src: GUESS (medium) */) throw(...) {
    bnet::SharedStateGuard guard((bnet::SharedState*)self->lockOwner);
    self->target = 0;
}
