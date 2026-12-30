// name: bhkRagdollController::ProcessBoneEntries  // src: GUESS (confidence: low) (iterates owner index list, dispatches each entry by a 16-bit slot lookup in a table at self+0x358)
// Walks the owner's index list and dispatches each resolved entry to SetRagdollState or ReinitializeRagdoll, based on a 16-bit slot search in the table at self+0x358.
#include "types/Struct_141072d10.h"
#include "types/Struct_14106df60.h"
#include "types/bhkRagdollController.h"
#include "skd_ints.h"

namespace {
// Struct_141073830_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141073830_unk40 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141073830_unk40) == 0x34, "Struct_141073830_unk40 layout");
}

// Opaque_141073830_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141073830_entry;

extern "C" void bhkRagdollController_SetKeyframedWithoutCollisions(void* self);  // 1410735a0
extern "C" void bhkRagdollController_SetDynamicWithoutCollisions(void* self);  // 141073500

extern "C" void sub_141073830(bhkRagdollController* self /* src: GUESS (medium) */) {
    Struct_14106df60* owner = self->ragdollInstance;  // src: GUESS (medium)
    if (!owner) return;
    for (int index = 0; index < ((Struct_141073830_unk40*)owner->unk40)->boneCount; ++index) {  // src: GUESS (medium)
        long long entryIndex = ((int*)owner->boneToBodyMap)[index];  // src: GUESS (medium)
        if ((int)entryIndex >= 0) {
            Opaque_141073830_entry* entry = (Opaque_141073830_entry*)((char**)owner->rigidBodies)[entryIndex];  // src: GUESS (medium)
            if (entry) {
                unsigned slot = 0xFFFFFFFF;  // src: GUESS (low)
                Struct_141072d10* table = (Struct_141072d10*)*(char**)((char*)self->shareData + 0x30);  // src: GUESS (low)
                unsigned j = 0;  // src: GUESS (low)
                unsigned slotCount = table->unk50;  // src: GUESS (low)
                if (slotCount) {
                    do {
                        if (slot != 0xFFFFFFFF) break;
                        slot = j;
                        s64 k = j++;  // src: GUESS (low)
                        slot = (((unsigned short*)table->unk40)[k] != (unsigned short)index) ? 0xFFFFFFFF : slot;
                    } while (j < slotCount);
                    if (slot == 0xFFFFFFFF) {
                        bhkRagdollController_SetKeyframedWithoutCollisions(entry);
                    } else {
                        bhkRagdollController_SetDynamicWithoutCollisions(entry);
                    }
                } else {
                    bhkRagdollController_SetKeyframedWithoutCollisions(entry);
                }
            }
        }
        owner = self->ragdollInstance;
    }
}
