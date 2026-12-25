// name: hkbHandIkModifier::update  // src: LE_MAP (?update@hkbHandIkModifier@@UAEXABVhkbContext@@M@Z in bsanimation:hkbHandIkModifier.obj, pair by vtable; the FO4 pair, by tufill, has the same name; CommonLib: hkbHandIkModifier::Update)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkbHandIkModifier.h"

namespace {
// Struct_140b11720_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b11720_e {
    unsigned char _pad_0[0x60];
    float unk60;                        // 60
    float unk64;                        // 64
    float unk68;                        // 68
    float unk6C;                        // 6C
    float unk70;                        // 70
    float unk74;                        // 74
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
            float unk64 = e->unk64;
            float unk60 = e->unk60;
            float unk74 = e->unk74;
            float unk70 = e->unk70;
            float d0 = unk64 - unk60;
            if (d0 <= 0.0f) {
                if (d0 < 0.0f) {
                    if (unk74 == 0.0f)
                        e->unk60 = unk64;
                    else {
                        float t = unk60 - (timestep / unk74);
                        e->unk60 = (t > unk64) ? t : unk64;
                    }
                }
            } else if (unk70 == 0.0f) {
                e->unk60 = unk64;
            } else {
                float t = (timestep / unk70) + unk60;
                e->unk60 = (t < unk64) ? t : unk64;
            }
            float unk6C = e->unk6C;
            float unk68 = e->unk68;
            float d1 = unk6C - unk68;
            if (d1 <= 0.0f) {
                if (d1 < 0.0f) {
                    if (unk74 == 0.0f)
                        e->unk68 = unk6C;
                    else {
                        float t = unk68 - (timestep / unk74);
                        e->unk68 = (t > unk6C) ? t : unk6C;
                    }
                }
            } else if (unk70 == 0.0f) {
                e->unk68 = unk6C;
            } else {
                float t = (timestep / unk70) + unk68;
                e->unk68 = (t < unk6C) ? t : unk6C;
            }
            offset += 0x80;
        } while (--size);
    }
}
