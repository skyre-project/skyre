// name: LoadOrder::ProcessEntry  // src: GUESS (confidence: low) (forwards to member at +0x68, then calls a second LoadOrder method only when the result's low byte is)
#include "types/LoadOrderBox.h"
#include "types/LoadOrder.h"
#include "skd_ints.h"

namespace {
// Struct_1415f6d30_callArg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f6d30_callArg {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x60];
    void* unk80;  // 80
};
static_assert(sizeof(Struct_1415f6d30_callArg) == 0x88, "Struct_1415f6d30_callArg layout");
}

// Calls sub_141602860(self->unk68, a2); if its low byte is set, tail-calls sub_1415f7c00(self), else returns the result.
extern "C" __int64 LoadOrderBox_RemoveEntryByName(LoadOrderBox* p, void* a2);  // 141602860

extern "C" __int64 sub_1415f6d30(LoadOrder* self /* src: GUESS (medium) */, Struct_1415f6d30_callArg* callArg /* src: GUESS (low) */) {
    s64 status /* src: GUESS (low) */ = LoadOrderBox_RemoveEntryByName(self->loadOrderBox, callArg);
    if ((unsigned char)status)
        return self->UpdateSelectedEntryInfo();
    return status;  // src: GUESS (low)
}
