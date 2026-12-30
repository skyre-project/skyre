// name: OfflineLoadOrder::ProcessRemoveCommand  // src: GUESS (confidence: low) (kind==7 gates a FindAndRemoveByName on the first argument, then an update and a notification code 0x)
// sub_1415e0370: if a4==0 { if a2==7 and vector at a3 non-empty and sub_1416030a0(a1->[0x68], *front) then sub_1415e00f0(a1); sub_1415c1c10(0x3d); }
#include "types/LoadOrderBox.h"
#include "types/OfflineLoadOrder.h"
struct OfflineLoadOrder;

namespace {
// Struct_1415e0370_argList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e0370_argList {
    void* begin;                        // 00  src: GUESS (medium)
    long long end;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e0370_argList) == 0x10, "Struct_1415e0370_argList layout");
}

extern "C" long long OfflineLoadOrder_ResetView(OfflineLoadOrder* self);  // 1415e00f0
extern "C" void SendMarketplaceEvent(unsigned int code);  // 1415c1c10

extern "C" void sub_1415e0370(OfflineLoadOrder* self /* src: GUESS (high) */, int kind /* src: GUESS (low) */, Struct_1415e0370_argList* argList /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    if (!flags) {
        // argList is a begin/end pair; only proceed when it holds at least one element
        if (kind == 7 && ((argList->end - (long long)argList->begin) >> 3) != 0) {
            if (self->loadOrderBox->FindAndRemoveByName((void*)*(long long*)argList->begin))
                OfflineLoadOrder_ResetView(self);
        }
        SendMarketplaceEvent(0x3Du);
    }
}
