// name: OfflineLoadOrder::Initialize  // src: GUESS (confidence: low) (clears +0x70 state, resets +0x68, then sets modes on +0x58 and tail-calls a vfunc)
// sub_1415e00f0: clears +0x70, calls sub_141603c60 on +0x68, runs vfunc +0x88, three sub_1415e5bb0 calls on +0x58, then tail-jumps vfunc +0xb0 of +0x58->+0x70.
#include "types/LoadOrderBox.h"
#include "types/OfflineLoadOrder.h"
#include <windows.h>

namespace {
// Struct_1415e00f0_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e00f0_unk58 {
    unsigned char _pad_0[0x70];
    char* unk70;  // 70
};
static_assert(sizeof(Struct_1415e00f0_unk58) == 0x78, "Struct_1415e00f0_unk58 layout");
}
extern "C" bool sub_1415e5bb0(void* self, void* arg);
extern "C" void sub_141603c60(LoadOrderBox* s);
extern "C" long long sub_1415e00f0(OfflineLoadOrder* self /* src: GUESS (high) */) {
    self->unk70 = 0;
    sub_141603c60(self->loadOrderBox);
    // vf11 (+0x88) is called with the raw object pointer
    self->vf11();
    sub_1415e5bb0(self->unk58, (void*)2);
    sub_1415e5bb0(self->unk58, nullptr);
    sub_1415e5bb0(self->unk58, (void*)3);
    char* subObj = ((Struct_1415e00f0_unk58*)self->unk58)->unk70;  // src: GUESS (low)
    // tail call: vfunc +0xb0 of the object stored at unk58+0x70
    return (*(long long (**)(char*))(*(char**)subObj + 0xb0))(subObj);
}
