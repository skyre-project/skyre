// name: Menu::ResetPositionAndDefaults  // src: GUESS (confidence: low) (passes this+0xd8/0xdc by address to a helper, then calls a second helper with two global float const)
// sub_1409ad1b0: forwards this+0xd8/0xdc to sub_14095f6f0, then tail-calls sub_14095f710 with two float constants.
#include "global_names.h"  // global names

namespace {
// Struct_1409ad1b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ad1b0_self {
    unsigned char _pad_0[0xD8];
    unsigned char storedKeyRepeatShort[0x4];           // D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char storedKeyRepeatLong[0x4];           // DC  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ad1b0_self) == 0xE0, "Struct_1409ad1b0_self layout");
}
extern "C" char* DAT_1431dfd78;
extern "C" float DAT_1420bc980;
extern "C" float DAT_1420bc998;
extern "C" void sub_14095f6f0(void* a, void* b, void* c);
extern "C" void sub_14095f710(void* a, float b, float c);

extern "C" void sub_1409ad1b0(Struct_1409ad1b0_self* self /* src: GUESS (high) */) {
    // self+0xd8 and self+0xdc are passed by address to sub_14095f6f0
    sub_14095f6f0(g_pMenuControls, &self->storedKeyRepeatShort, &self->storedKeyRepeatLong);
    sub_14095f710(g_pMenuControls, fJournalShortRepeatRate_Interface, fJournalLongRepeatRate_Interface);
}
