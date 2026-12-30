// name: LoadOrder::sub_1415f6ce0  // src: GUESS (confidence: low) (checks a vector-typed arg against this->unk68, then calls sub_1415f7c00)
// sub_1415f6ce0: if (a2 vector non-empty && sub_141602860(this->[0x68], front)) return sub_1415f7c00(this); else return result.
#include "types/LoadOrderBox.h"
#include "types/LoadOrder.h"

namespace {
// Struct_1415f6ce0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f6ce0_list {
    void* begin;                        // 00  src: GUESS (medium)
    long long end;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f6ce0_list) == 0x10, "Struct_1415f6ce0_list layout");
}

// sub_141602860 = LoadOrderBox::RemoveEntryByName
extern "C" __int64 LoadOrderBox_RemoveEntryByName(LoadOrderBox* a, void* b);  // 141602860
// sub_1415f7c00 = LoadOrder::UpdateSelectedEntryInfo

extern "C" __int64 sub_1415f6ce0(LoadOrder* self /* src: GUESS (high) */, Struct_1415f6ce0_list* list /* src: GUESS (low) */) {
    // list is a begin/end pair; count = (end - begin) / 8
    __int64 result = (list->end - (long long)list->begin) >> 3;  // src: GUESS (medium)
    if (result) {
        result = LoadOrderBox_RemoveEntryByName(self->loadOrderBox, *(void**)list->begin);
        if ((char)result)
            return self->UpdateSelectedEntryInfo();
    }
    return result;
}
