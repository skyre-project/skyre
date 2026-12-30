// Sky: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Sky.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with Sky.cpp.
#include "types/Struct_140416ca0.h"
#include "types/_nested.h"
#include "types/BGSLightingTemplate.h"
#include "types/TESObjectCELL.h"
#include "types/Sky.h"
#include "types/TES.h"
#include "types/ReferenceEffect.h"
#include "mem_tag_smart_ptr_rwlock.h"
#include "global_names.h"  // global names
struct BGSLightingTemplate;

namespace {
// Struct_140416ca0_sky_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140416ca0_sky_2 {
    unsigned char _pad_0[0xB4];
    unsigned char unkB4[0x18];          // B4  src: SHAPE (embedded object: address only)
    unsigned char unkCC[0x4];           // CC  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140416ca0_sky_2) == 0xD0, "Struct_140416ca0_sky_2 layout");
}

namespace {
// Struct_140416ca0_outVecB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140416ca0_outVecB {
    unsigned char _pad_0[0x8];
    unsigned int blue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140416ca0_outVecB) == 0xC, "Struct_140416ca0_outVecB layout");
}

namespace {
// Struct_140416ca0_sky: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140416ca0_sky {
    unsigned char _pad_0[0xBC];
    unsigned int unkBC;  // BC
    unsigned char _pad_C0[0x14];
    unsigned int unkD4;                 // D4
    double unkD8;                       // D8
    unsigned int unkE0;                 // E0
    unsigned char _pad_E4[0x54];
    double unk138;                      // 138
    unsigned int unk140;                // 140
    unsigned char _pad_144[0x4];
};
static_assert(sizeof(Struct_140416ca0_sky) == 0x148, "Struct_140416ca0_sky layout");
}
extern "C" TES* DAT_1432303b8;
extern "C" long long TESObjectCELL_GetLandColorRGB(TESObjectCELL*, void*);  // 1402bc240
extern "C" void BGSLightingTemplate_GetDataAmbientColor(BGSLightingTemplate*, void*);  // 140295610
extern "C" long long BGSLightingTemplate_UnpackPackedRGBToFloat3(void*, void*);  // 140295800
extern "C" void BGSLightingTemplate_UnpackPackedColorRGB(BGSLightingTemplate*, void*);  // 1402957a0
extern "C" void BGSLightingTemplate_GetDataDirectionalColor(BGSLightingTemplate*, void*);  // 140295690

// sub_140416ca0  name: Sky::GetColorsFromTemplate  // src: FO4_PDB (Sky::GetColorsFromTemplate, obj order: same position between paired neighbours, sim 0.71)
// sub_140416ca0: dispatch 4 vector getters on obj/global/this+0x28, else fill 4 out-vectors from sub_1401c7d00.
long long Sky::GetColorsFromTemplate(BGSLightingTemplate* obj /* src: GUESS (medium) */, clib::BSTArray<void>* outVecA /* src: GUESS (low) */, void* outVecB /* src: GUESS (low) */, void* outVecC /* src: GUESS (low) */, Struct_140416ca0* outVecD /* src: GUESS (low) */) {
    SKD_FN(140416ca0);
    if (obj) {
        BGSLightingTemplate_GetDataDirectionalColor(obj, outVecA);
        BGSLightingTemplate_GetDataAmbientColor(obj, outVecB);
        BGSLightingTemplate_UnpackPackedColorRGB(obj, outVecC);
        return BGSLightingTemplate_UnpackPackedRGBToFloat3(obj, outVecD);
    }
    // interior cell takes priority over the sky's lighting override
    if (g_tes->interiorCell) {
        g_tes->interiorCell->GetDataDirectionalColor((float*)outVecA);
        g_tes->interiorCell->GetDataAmbientColor((float*)outVecB);
        g_tes->interiorCell->GetAmbientColor_1402bc1b0((float*)outVecC);
        return TESObjectCELL_GetLandColorRGB(g_tes->interiorCell, outVecD);
    }
    if (this->extLightingOverride) {
        BGSLightingTemplate_GetDataDirectionalColor(this->extLightingOverride, outVecA);
        BGSLightingTemplate_GetDataAmbientColor(this->extLightingOverride, outVecB);
        BGSLightingTemplate_UnpackPackedColorRGB(this->extLightingOverride, outVecC);
        return BGSLightingTemplate_UnpackPackedRGBToFloat3(this->extLightingOverride, outVecD);
    }
    // sub_1401c7d00 is Sky::GetInstance; fields are read by raw offset (no matching header members)
    Sky* sky = Sky::GetInstance();  // src: GUESS (medium)
    *(double*)outVecA = (*(double*)&sky->skyColor[4].red);
    outVecA->capacity = (*(unsigned int*)&sky->skyColor[4].blue);
    sky = Sky::GetInstance();
    *(double*)outVecB = *(double*)(*(unsigned char(*)[4])(&sky->skyColor[3].red));
    ((Struct_140416ca0_outVecB*)outVecB)->blue = (*(unsigned int*)&sky->skyColor[3].blue);
    sky = Sky::GetInstance();
    *(double*)outVecC = *(double*)(*(unsigned char(*)[24])(&sky->skyColor[1].red));
    ((Struct_140416ca0_outVecB*)outVecC)->blue = (*(unsigned int*)&sky->skyColor[1].blue);
    sky = Sky::GetInstance();
    outVecD->unk00 = (*(double*)&sky->skyColor[12].red);
    unsigned r = (*(unsigned int*)&sky->skyColor[12].blue);  // src: GUESS (low)
    outVecD->unk08 = r;
    return r;
}

// sub_140418580  name: Sky::ClearReferenceEffects  // src: FO4_PDB (Sky::ClearReferenceEffects, Diaphora partial match (Same rare KOKA hash, ratio 0.847), agrees with candidate rank 1)
// sub_140418580 -- for the two held objects at +0x268 / +0x270: clear their back-pointer (+0x30), drop our intrusive ref
void Sky::ClearReferenceEffects() {
    SKD_FN(140418580);
    if (this->currentReferenceEffect != nullptr) {
        this->currentReferenceEffect->controller = 0;
        ReferenceEffect* heldEffect = this->currentReferenceEffect;  // src: GUESS (medium)
        if (heldEffect) {
            this->currentReferenceEffect = nullptr;
            RelRef8((char*)heldEffect);
        }
    }
    if (this->lastReferenceEffect != nullptr) {
        this->lastReferenceEffect->controller = 0;
        ReferenceEffect* heldEffect = this->lastReferenceEffect;  // src: GUESS (medium)
        if (heldEffect) {
            this->lastReferenceEffect = nullptr;
            RelRef8((char*)heldEffect);
        }
    }
}
