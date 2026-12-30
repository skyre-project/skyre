// name: hkbHandIkModifier::update  // src: LE_MAP (?update@hkbHandIkModifier@@UAEXABVhkbContext@@M@Z in bsanimation:hkbHandIkModifier.obj, pair by vtable; the FO4 pair, by tufill, has the same name; CommonLib: hkbHandIkModifier::Update)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkbHandIkModifier.h"

namespace {
// Struct_140b11720_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b11720_e {
    unsigned char _pad_0[0x60];
    float currentWeight;                        // 60  src: GUESS (low)
    float targetWeight;                        // 64  src: GUESS (low)
    float currentAuxWeight;                        // 68  src: GUESS (low)
    float targetAuxWeight;                        // 6C  src: GUESS (low)
    float fadeInDuration;                        // 70  src: GUESS (medium)
    float fadeOutDuration;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b11720_e) == 0x78, "Struct_140b11720_e layout");
}
extern "C" void sub_140b11720(hkbHandIkModifier* self, void* unusedArg /* src: GUESS (low) */, float timestep /* src: GUESS (medium) */) {
    (void)unusedArg;
    long long size = self->internalHandData.size;
    if (size > 0) {
        long long offset = 0;
        do {
            char* base = (char*)self->internalHandData.data;
            Struct_140b11720_e* e = (Struct_140b11720_e*)(base + offset);
            float unk64 = e->targetWeight;
            float unk60 = e->currentWeight;
            float unk74 = e->fadeOutDuration;
            float unk70 = e->fadeInDuration;
            float d0 = unk64 - unk60;
            if (d0 <= 0.0f) {
                if (d0 < 0.0f) {
                    if (unk74 == 0.0f)
                        e->currentWeight = unk64;
                    else {
                        float t = unk60 - (timestep / unk74);
                        e->currentWeight = (t > unk64) ? t : unk64;
                    }
                }
            } else if (unk70 == 0.0f) {
                e->currentWeight = unk64;
            } else {
                float t = (timestep / unk70) + unk60;
                e->currentWeight = (t < unk64) ? t : unk64;
            }
            float unk6C = e->targetAuxWeight;
            float unk68 = e->currentAuxWeight;
            float d1 = unk6C - unk68;
            if (d1 <= 0.0f) {
                if (d1 < 0.0f) {
                    if (unk74 == 0.0f)
                        e->currentAuxWeight = unk6C;
                    else {
                        float t = unk68 - (timestep / unk74);
                        e->currentAuxWeight = (t > unk6C) ? t : unk6C;
                    }
                }
            } else if (unk70 == 0.0f) {
                e->currentAuxWeight = unk6C;
            } else {
                float t = (timestep / unk70) + unk68;
                e->currentAuxWeight = (t < unk6C) ? t : unk6C;
            }
            offset += 0x80;
        } while (--size);
    }
}
