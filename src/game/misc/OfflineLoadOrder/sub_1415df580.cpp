// name: OfflineLoadOrder::ApplyFirstPendingEntry  // src: GUESS (confidence: low) (checks vector non-empty, removes front name from LoadOrderBox at +0x68, then calls follow-up on self)
// sub_1415df580: if vector at a2 is non-empty and sub_1416030a0(a1->[0x68], a2->front) is true, tail-call sub_1415e00f0(a1); else return 0/false.
#include "types/LoadOrderBox.h"
#include "types/OfflineLoadOrder.h"
struct OfflineLoadOrder;

namespace {
// Struct_1415df580_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415df580_vec {
    void* begin;                        // 00  src: GUESS (medium)
    long long end;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415df580_vec) == 0x10, "Struct_1415df580_vec layout");
}

extern "C" long long OfflineLoadOrder_ResetView(OfflineLoadOrder* p);  // 1415e00f0

extern "C" __int64 sub_1415df580(OfflineLoadOrder* self /* src: GUESS (high) */, Struct_1415df580_vec* vec /* src: GUESS (medium) */) {
    __int64 resultValue /* src: GUESS (low) */ = (vec->end - (long long)vec->begin) >> 3;
    if (resultValue) {
        // sub_1416030a0 is LoadOrderBox::FindAndRemoveByName; the match is on the front entry.
        bool ok /* src: GUESS (high) */ = self->loadOrderBox->FindAndRemoveByName(*(void**)vec->begin);
        if (ok)
            return OfflineLoadOrder_ResetView(self);
        resultValue = ok;
    }
    return resultValue;  // src: GUESS (low)
}
