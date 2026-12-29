// name: Sky::GetDirectionalAmbientColorsFromTemplate  // src: FO4_PDB (Sky::GetDirectionalAmbientColorsFromTemplate, obj order: same position between paired neighbours, sim 0.88)
// sub_140416fc0: computes blended directional ambient colors (3 axes x 2 + ground/sky) and fresnel power
#include "types/TESObjectCELL.h"
#include "types/BGSLightingTemplate.h"
#include "types/TES.h"
#include "types/Sky.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSLightingTemplate;

extern "C" unsigned int BGSLightingTemplate_GetDataDirectionalAmbientColor(BGSLightingTemplate* a, void* b);  // 140295960
extern "C" float BGSLightingTemplate_GetDataAmbientFresnel(BGSLightingTemplate* a);  // 140295980
extern "C" unsigned int TESObjectCELL_GetDataDirectionalAmbientColor(TESObjectCELL* a, unsigned int b);  // 1402bc750
extern "C" float TESObjectCELL_GetDataAmbientFresnel(void* a);  // 1402bcb70

extern "C" TES* DAT_1432303b8;

namespace {
struct NiColor {
    float r;
    float g;
    float b;
};
}  // namespace

extern "C" void sub_140416fc0(Sky* self, BGSLightingTemplate* lighting /* src: GUESS (medium) */, BGSLightingTemplate* previousLighting /* src: GUESS (medium) */, float blend /* src: GUESS (medium) */, NiColor (*colors /* src: GUESS (low) */)[2],
                              NiColor* specularColor /* src: GUESS (medium) */,
                              float* fresnel /* src: GUESS (medium) */) {
    for (unsigned int i = 0; i < 7; ++i) {
        unsigned int axis = i >> 1;
        unsigned int dir = i & 1;
        NiColor* dst;
        NiColor* def;
        if (i == 6) {
            def = (NiColor*)&self->ambientSpecularTint.red;  // src: GUESS (confidence: low) (read off the code: member none)
            dst = specularColor;
        } else {
            dst = &colors[axis][dir];
            def = (NiColor*)(&self->directionalAmbientColors) + axis * 2 + dir;
        }

        BGSLightingTemplate* cell = self->extLightingOverride;
        TESObjectCELL* sky = (TESObjectCELL*)(*(void**)&g_tes->interiorCell);

        if (!lighting && !cell && !sky) {
            *dst = *def;
        } else {
            unsigned int c = 0;
            if (lighting) {
                c = BGSLightingTemplate_GetDataDirectionalAmbientColor(lighting, (char*)(uintptr_t)i);
            } else if (cell) {
                c = BGSLightingTemplate_GetDataDirectionalAmbientColor(cell, (char*)(uintptr_t)i);
            } else if (sky) {
                c = TESObjectCELL_GetDataDirectionalAmbientColor(sky, i);
            }
            dst->r = (float)(unsigned char)(c & 0xFF) * (1.0f / 255.0f);
            dst->g = (float)(unsigned char)((c >> 8) & 0xFF) * (1.0f / 255.0f);
            dst->b = (float)(unsigned char)((c >> 16) & 0xFF) * (1.0f / 255.0f);
        }

        if (blend > 0.0f && (previousLighting || g_tes->interiorCell)) {
            NiColor prev;
            if (previousLighting) {
                unsigned int c = BGSLightingTemplate_GetDataDirectionalAmbientColor(previousLighting, (char*)(uintptr_t)i);
                prev.r = (float)(unsigned char)(c & 0xFF) * (1.0f / 255.0f);
                prev.g = (float)(unsigned char)((c >> 8) & 0xFF) * (1.0f / 255.0f);
                prev.b = (float)(unsigned char)((c >> 16) & 0xFF) * (1.0f / 255.0f);
            } else {
                TESObjectCELL* sky2 = g_tes->interiorCell;
                if (!sky2) {
                    prev = *def;
                } else {
                    BGSLightingTemplate* cell2 = self->extLightingOverride;
                    unsigned int c;
                    if (cell2) {
                        c = BGSLightingTemplate_GetDataDirectionalAmbientColor(cell2, (char*)(uintptr_t)i);
                    } else {
                        c = TESObjectCELL_GetDataDirectionalAmbientColor(sky2, i);
                    }
                    prev.r = (float)(unsigned char)(c & 0xFF) * (1.0f / 255.0f);
                    prev.g = (float)(unsigned char)((c >> 8) & 0xFF) * (1.0f / 255.0f);
                    prev.b = (float)(unsigned char)((c >> 16) & 0xFF) * (1.0f / 255.0f);
                }
            }

            NiColor cur = *dst;
            NiColor out;
            out.r = (cur.r - prev.r) * blend + prev.r;
            out.g = (cur.g - prev.g) * blend + prev.g;
            out.b = (cur.b - prev.b) * blend + prev.b;
            *dst = out;
        }
    }

    *fresnel = 1.0f;
    BGSLightingTemplate* cell = self->extLightingOverride;  // src: GUESS (confidence: low) (read off the code: cell -> BGSLightingTemplate)
    if (!lighting && !cell && !g_tes->interiorCell) {
        *fresnel = self->ambientSpecularFresnel;
    } else if (lighting) {
        *fresnel = BGSLightingTemplate_GetDataAmbientFresnel(lighting);
    } else if (cell) {
        *fresnel = BGSLightingTemplate_GetDataAmbientFresnel(cell);
    } else {
        TESObjectCELL* sky = (TESObjectCELL*)(*(void**)&g_tes->interiorCell);  // src: GUESS (confidence: low) (read off the code: sky -> TESObjectCELL)
        if (sky) {
            *fresnel = TESObjectCELL_GetDataAmbientFresnel(sky);
        }
    }

    if (blend > 0.0f && (previousLighting || g_tes->interiorCell)) {
        float prev;
        if (previousLighting) {
            prev = BGSLightingTemplate_GetDataAmbientFresnel(previousLighting);
        } else {
            TESObjectCELL* sky = (TESObjectCELL*)(*(void**)&g_tes->interiorCell);
            if (!sky) {
                prev = self->ambientSpecularFresnel;
            } else {
                BGSLightingTemplate* cell2 = self->extLightingOverride;  // src: GUESS (confidence: low) (read off the code: cell2 -> BGSLightingTemplate)
                if (cell2) {
                    prev = BGSLightingTemplate_GetDataAmbientFresnel(cell2);
                } else {
                    prev = TESObjectCELL_GetDataAmbientFresnel(sky);
                }
            }
        }
        *fresnel = (*fresnel - prev) * blend + prev;
    }
}
