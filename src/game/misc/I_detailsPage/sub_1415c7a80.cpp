// name: I_DetailsPage::Reset  // src: GUESS (confidence: low) (clears a flag in sub-object at +0x188, calls a helper on self, then sets a state byte at +0x20a)
// sub_1415c7a80: clears byte at *(a1+0x188)+0x70, calls sub_1415ca000, sets byte a1+0x20a = 1, returns the callee result.
#include "types/DetailsPageState.h"

namespace {
// Struct_1415c7a80_unk188: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c7a80_unk188 {
    unsigned char _pad_0[0x70];
    char unk70;  // 70
};
static_assert(sizeof(Struct_1415c7a80_unk188) == 0x71, "Struct_1415c7a80_unk188 layout");
}
extern "C" long long IDetailsPage_UpdateActionButtons(DetailsPageState* a1);  // 1415ca000

extern "C" long long sub_1415c7a80(DetailsPageState* self /* src: GUESS (medium) */) {
    long long result;  // src: GUESS (medium)
    ((Struct_1415c7a80_unk188*)self->downloadBar)->unk70 = 0;
    result = IDetailsPage_UpdateActionButtons(self);
    self->isDownloadActive = 1;
    return result;
}
