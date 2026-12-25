// name: TryProcessPendingEntries  // src: GUESS (confidence: low) (returns false while the last counted list entry is positive, else calls sub_140ebc070)
// sub_140ebb1f0: check state and invoke sub_140ebc070 if ready
#include "types/Struct_140ebc070.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140ebb1f0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebb1f0_holder {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140ebb1f0_holder) == 0x8, "Struct_140ebb1f0_holder layout");
}

extern "C" void BSJobs_JobListLocal_Wait(Struct_140ebc070* self);

extern "C" bool sub_140ebb1f0(Struct_140ebb1f0_holder* holder /* src: GUESS (low) */) {
    Struct_140ebc070* self = (Struct_140ebc070*)(holder->unk00);  // src: GUESS (medium)
    if (!self)
        return true;
    // Busy while the last entry in the list is still positive
    if (self->unk10) {
        uint32_t count = self->unk28;  // src: GUESS (medium)
        u64* last = (u64*)(count ? ((int64_t*)(*(char**)&self->unk18) + (count - 1)) : nullptr);  // src: GUESS (medium)
        if ((int64_t)(*last) > 0)
            return false;
    }
    BSJobs_JobListLocal_Wait(self);
    return true;
}
