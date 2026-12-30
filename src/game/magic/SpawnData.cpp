// SpawnData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SpawnData.h
#include "types/SpawnData.h"
#include "types/MagicItem.h"
#include "types/EffectSetting.h"
#include "types/SpellItem.h"
#include "field_vcall_array_lock_bit_helpers.h"
namespace {
// Struct_1407ecf20_typeDesc: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1407ecf20_typeDesc {
    unsigned char _pad_0[0x14];
    unsigned int flags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ecf20_typeDesc) == 0x18, "Struct_1407ecf20_typeDesc layout");
}
namespace {
}
extern "C" char* BGSHazard_GetData(void*);

// sub_1407ecf20  name: SpawnData::InheritAndScale  // src: FO4_PDB (SpawnData::InheritAndScale, callerprop (fixpoint) sim 0.97)
// sub_1407ecf20 -- (self, a, b, scale?, f): for the object at *self, when its type descriptor (sub_140261fb0) flag bit1 is
// set store (float)sub_140151b40((MagicItem*)a) at self+0x40, bit3 -> (float)sub_140151bd0((MagicItem*)a) at self+0x44; when `scale` and `b` are
// set, multiply self+0x40 / self+0x48 by `f` according to b's flag bits 22 / 21.
void SpawnData::InheritAndScale(SpellItem* source /* src: GUESS (low) */, EffectSetting* effect /* src: GUESS (medium) */, unsigned char scaleEnabled /* src: GUESS (low) */, float scaleFactor /* src: GUESS (medium) */) {
    SKD_FN(1407ecf20);
    SpawnData* self = this;
    if (self->hazard == 0 || source == 0) return;
    Struct_1407ecf20_typeDesc* typeDesc = (Struct_1407ecf20_typeDesc*)BGSHazard_GetData(self->hazard);  // src: GUESS (medium)
    if (Bit_(typeDesc->flags, 1)) self->duration = (float)(int)source->MagicItem::GetLongestDuration();
    typeDesc = (Struct_1407ecf20_typeDesc*)BGSHazard_GetData(self->hazard);
    if (Bit_(typeDesc->flags, 3)) self->area = (float)(int)source->MagicItem::GetLargestArea();
    if (scaleEnabled != 0 && effect != 0) {
        unsigned flags = (effect->data).flags;  // src: GUESS (medium)
        if (Bit_(flags, 22)) {
            self->duration = scaleFactor * self->duration;
            flags = (effect->data).flags;
        }
        if (Bit_(flags, 21)) self->magnitude = scaleFactor * self->magnitude;
    }
}
