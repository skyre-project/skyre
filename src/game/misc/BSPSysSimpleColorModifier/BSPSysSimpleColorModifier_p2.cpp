// BSPSysSimpleColorModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysSimpleColorModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPSysSimpleColorModifier.cpp.
#include "types/NiObject.h"
#include "types/BSPSysSimpleColorModifier.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14157d420_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157d420_vtbl {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14157d420_vtbl) == 0x18, "Struct_14157d420_vtbl layout");
}

namespace {
// Struct_14157d420_meshContainer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157d420_meshContainer {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
};
static_assert(sizeof(Struct_14157d420_meshContainer) == 0x120, "Struct_14157d420_meshContainer layout");
}

namespace {
struct Struct_14157d420_rtti;
}

namespace {
// Struct_14157d420_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157d420_rtti {
    unsigned char _pad_0[0x8];
    Struct_14157d420_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157d420_rtti) == 0x10, "Struct_14157d420_rtti layout");
}
extern "C" void BSPSysSimpleColorModifier_EnsureUniqueMaterials(void* self);  // 14157d790
extern "C" void BSShaderUtil_SetMaterialAlpha(void* p, float f, unsigned char c);  // 141514840
extern "C" char DAT_14331f1f8[];
namespace {

struct NiColorA {
    float r;
    float g;
    float b;
    float a;
};

struct NiPSysColorModifier {
    char pad00[0x30];
    NiColorA color0;                    // 0x30
    NiColorA color1;                    // 0x40
    NiColorA color2;                    // 0x50
    float fadeInTime;                   // 0x60
    float fadeOutTime;                  // 0x64
    float colorTime0;                   // 0x68
    float colorTime1;                   // 0x6C
    float colorTime2;                   // 0x70
    float colorTime3;                   // 0x74
    uint8_t dirty;                      // 0x78
};

struct NiParticleInfo {
    char pad00[0x0C];
    float age;                          // 0x0C
    float lifeSpan;                     // 0x10
    char pad14[0x0C];
};

struct NiParticlesData {
    Struct_14157d420_vtbl* vtbl;  // 0x00
    char pad08[0x30];
    NiColorA* colors;  // 0x38
    char pad40[0x3C];
    uint16_t activeCount;  // 0x7C
    char pad7E[0x12];
    NiParticleInfo* info;  // 0x90
    char pad98[0x10];
    Struct_14157d420_meshContainer* meshContainer;  // 0xA8
};

}

// sub_14157d420  name: BSPSysSimpleColorModifier::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x25 of NiPSysModifier; 28 of 28 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14157d420: NiPSysColorModifier::Update
bool BSPSysSimpleColorModifier::Update(float time /* src: GUESS (medium) */, NiPSysData* data__p, void* position, void* radii, void* rotation) {
    SKD_FN(14157d420);
    NiPSysColorModifier* self /* src: GUESS (high) */ = (NiPSysColorModifier*)this;
    NiParticlesData* data /* src: GUESS (medium) */ = (NiParticlesData*)data__p;
    NiColorA* colors = data->colors;
    if (colors) {
        if (self->dirty) {
            BSPSysSimpleColorModifier_EnsureUniqueMaterials(self);
            self->dirty = 0;
        }
        uint16_t count = data->activeCount;  // src: GUESS (high) active particle count
        float rampInSpan = self->colorTime1 - self->colorTime0;  // src: GUESS (medium) first color segment length
        float rampOutSpan = self->colorTime3 - self->colorTime2;  // src: GUESS (medium) second color segment length
        for (uint16_t i = 0; i < count; ++i) {  // src: GUESS (high) particle index
            float ratio = data->info[i].age / data->info[i].lifeSpan;  // src: GUESS (high) normalised particle age
            if (rampInSpan != 0.0f && ratio < self->colorTime1) {
                float rampInStart = self->colorTime0;  // src: GUESS (medium) segment start time
                float earlyRed = self->color0.r;  // src: GUESS (medium) segment start red
                if (ratio < rampInStart) {
                    colors[i].r = earlyRed;
                    colors[i].g = self->color0.g;
                    colors[i].b = self->color0.b;
                } else {
                    float f = (ratio - rampInStart) / rampInSpan;  // src: GUESS (medium) lerp factor
                    colors[i].r = (self->color1.r - earlyRed) * f + earlyRed;
                    colors[i].g = (self->color1.g - self->color0.g) * f + self->color0.g;
                    colors[i].b = (self->color1.b - self->color0.b) * f + self->color0.b;
                }
            } else if (rampOutSpan != 0.0f && ratio > self->colorTime2) {
                float rampOutStart = self->colorTime2;  // src: GUESS (medium) segment start time
                float lateRed = self->color2.r;  // src: GUESS (medium) segment start red
                if (ratio > self->colorTime3) {
                    colors[i].r = lateRed;
                    colors[i].g = self->color2.g;
                    colors[i].b = self->color2.b;
                } else {
                    float f = (ratio - rampOutStart) / rampOutSpan;  // src: GUESS (medium) lerp factor
                    colors[i].r = (lateRed - self->color1.r) * f + self->color1.r;
                    colors[i].g = (self->color2.g - self->color1.g) * f + self->color1.g;
                    colors[i].b = (self->color2.b - self->color1.b) * f + self->color1.b;
                }
            } else {
                colors[i].r = self->color1.r;
                colors[i].g = self->color1.g;
                colors[i].b = self->color1.b;
            }

            float fadeOut = self->fadeOutTime;  // src: GUESS (high) fade-out start
            float a;  // src: GUESS (high) particle alpha
            if (fadeOut != 0.0f && ratio > fadeOut) {
                a = ((ratio - fadeOut) / (1.0f - fadeOut)) * (self->color2.a - self->color1.a) + self->color1.a;
            } else {
                float fadeIn = self->fadeInTime;  // src: GUESS (high) fade-in end
                if (fadeIn != 0.0f && ratio < fadeIn) {
                    a = (self->color1.a - self->color0.a) * (ratio / fadeIn) + self->color0.a;
                } else {
                    a = self->color1.a;
                }
            }
            colors[i].a = a;
        }

        Struct_14157d420_rtti* rtti = (Struct_14157d420_rtti*)(((void*** (*)(NiParticlesData*))(*(const NiObject_vtbl**)data)->GetRTTI)(data));  // src: GUESS (medium) RTTI of data
        while (rtti && (char*)rtti != NiMeshPSysData_ms_RTTI) {
            rtti = rtti->next;
        }
        if (rtti) {
            // push alpha into each mesh node of the container
            for (uint16_t i = 0; i < count; ++i) {  // src: GUESS (high) particle index
                char** nodes = (char**)data->meshContainer->unk118;  // src: GUESS (medium) per-particle node array
                BSShaderUtil_SetMaterialAlpha(nodes[i], colors[i].a, 0);
            }
        }
    }
    return true;
}
