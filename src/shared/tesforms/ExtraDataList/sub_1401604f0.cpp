// name: ExtraCannotWear::ExtraCannotWear  // src: LE_MAP (??0ExtraCannotWear@@QAE@XZ, matched by the vtables it references: ExtraCannotWear)
// sub_1401604f0 -- ExtraDataList::SetCannotWear(bool): add/remove kCannotWear (0x3d)
// (an empty BSExtraData marker) under the TLS alloc tag (0x61) + write lock.
#include "types/BaseExtraList.h"
#include "extra_list_rwlock_guard_helpers.h"
#include "types/ExtraDataList.h"

extern "C" void* ExtraCannotWear_vftable[];  // src: GUESS (medium)
struct ExtraCannotWearT : BSExtraData {  // src: GUESS (medium)
    ExtraCannotWearT() : BSExtraData(ExtraCannotWear_vftable) {}
};

extern "C" void sub_1401604f0(ExtraDataList* self /* src: GUESS (high) */, bool set /* src: GUESS (high) */) {
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium)
    WriteGuard guard((char*)&self->_lock);  // src: GUESS (medium)
    bool has = ListHasType((char*)self, 0x3d);  // src: GUESS (high)
    if (set) {
        if (!has) self->Add(new ExtraCannotWearT());
    } else if (has) {
        BaseExtraList_RemoveExtraByType(self, 0x3d);
    }
}
