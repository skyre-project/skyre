// name: Menu::OnOKButtonPressed  // src: GUESS (confidence: low) (clears child at +0x58, runs reset, sends msg 7, then plays "UIMenuOK" sound)
// sub_1415f61a0: clears a1+0x58 via sub_1415e5a00, calls sub_1415f88c0(a1), then sub_1415ee420(a1+0x60, 7), and tail-calls sub_1415c1cc0(3, "UIMenuOK").
#include "types/LoadOrder.h"
#include "global_names.h"  // global names
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;
extern "C" void sub_1415c1cc0(unsigned code, void* a2, void* a3, Opaque_1415c1cc0_extraArg* a4);
extern "C" void sub_1415e5a00(void* a, int b);
extern "C" void sub_1415f88c0(LoadOrder* a);
extern "C" void sub_1415ee420(void* a, unsigned b, void* c, void* d);
extern "C" char DAT_141b58f90[];

extern "C" void sub_1415f61a0(LoadOrder* self /* src: GUESS (low) */) {
    sub_1415e5a00(self->unk58, 0);
    sub_1415f88c0(self);
    sub_1415ee420(self->unk60, 7, 0, 0);
    sub_1415c1cc0(3u, str_UIMenuOK, 0, 0);
}
