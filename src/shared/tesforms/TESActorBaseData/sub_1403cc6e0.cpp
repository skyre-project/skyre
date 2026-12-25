// name: TESNPC::GetNoPersuasion  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of TESActorBaseData; the LE vtable of the class has the same number of slots and this function there)
#include "types/TESActorBaseData.h"

extern "C" bool sub_1403cc6e0(TESActorBaseData* self) {
    return ((self->actorData.actorBaseFlags >> 15) & 1) != 0;
}
