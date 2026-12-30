// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
#include "types/BGSLightingTemplate.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectLAND.h"
#include <stdint.h>
#include "types/Struct_1402bc240.h"
#include "types/INTERIOR_DATA.h"
#include "types/CellLandData.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402bbf30_land: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402bbf30_land {
    unsigned char _pad_0[0x4];
    unsigned int directionalColor;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x50];
    unsigned char inheritFlags;  // 58  src: GUESS (medium)
    unsigned char _pad_59[0x3];
};
static_assert(sizeof(Struct_1402bbf30_land) == 0x5C, "Struct_1402bbf30_land layout");
}

namespace {
// Struct_1402bbfe0_land: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402bbfe0_land {
    unsigned char _pad_0[0x58];
    unsigned char inheritFlags;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402bbfe0_land) == 0x59, "Struct_1402bbfe0_land layout");
}
extern "C" unsigned int BGSLightingTemplate_GetDataDirectional(char* source /* src: GUESS (low) */);  // 140295680
extern "C" float DAT_141b5bdc8;
extern "C" uint32_t BGSLightingTemplate_GetDirectionalXY(char* a);  // 140295700
extern "C" unsigned int BGSLightingTemplate_GetDataFogNear(char* a);  // 140295780
extern "C" unsigned int BGSLightingTemplate_GetDataFogFar(char* source /* src: GUESS (low) */);  // 140295790
extern "C" float BGSLightingTemplate_GetFogPower(char* overrideRef /* src: GUESS (low) */);  // 1402958c0
extern "C" float BGSLightingTemplate_GetFogClamp(char* overrideObject /* src: GUESS (low) override object passed to the callee */);  // 1402958e0
extern "C" float BGSLightingTemplate_GetLightFadeStart(char* overrideRef /* src: GUESS (low) */);  // 140295920
extern "C" float BGSLightingTemplate_GetLightFadeEnd(char* a);  // 140295940

// sub_1402bbf30  name: TESObjectCELL::GetDataDirectionalColor  // src: FO4_PDB (TESObjectCELL::GetDataDirectionalColor, Diaphora partial match (Local affinity, ratio 0.898), agrees with candidate rank 1)
// sub_1402bbf30: unpack RGB bytes from a color source (or 0) into three floats scaled by 1/255; returns the B byte.
unsigned int TESObjectCELL::GetDataDirectionalColor(float* acolColor /* name src: FO4_PDB */) {
    SKD_FN(1402bbf30);
    unsigned int color;  // src: GUESS (medium)
    TESObjectLAND* land;  // src: GUESS (medium)
    if ((*(unsigned char*)&this->cellFlags & 1) && (land = *(TESObjectLAND**)&this->cellData) != 0) {
        BGSLightingTemplate* colorSource;  // src: GUESS (low)
        // land flag bit 2 selects an override color source when one is set
        if ((((Struct_1402bbf30_land*)land)->inheritFlags & 2) && (colorSource = this->lightingTemplate) != 0)
            color = BGSLightingTemplate_GetDataDirectional((char*)colorSource);
        else
            color = ((Struct_1402bbf30_land*)land)->directionalColor;
    } else {
        color = 0;
    }
    acolColor[0] = (float)(unsigned char)(color)*kFloat_0p003921569;
    acolColor[1] = (float)(unsigned char)(color >> 8) * kFloat_0p003921569;
    acolColor[2] = (float)(unsigned char)(color >> 16) * kFloat_0p003921569;
    return (unsigned char)(color >> 16);
}

// sub_1402bbfe0  name: TESObjectCELL::GetWeatherFormID  // src: GUESS (confidence: low) (takes a cell, reads cellLand and override at +0x138, returns a formID; called from Sun::Update)
// sub_1402bbfe0: sky weather getter, u32 at +0x14 unless the override object at +0x138 supplies it
uint32_t TESObjectCELL::GetWeatherFormID() {
    SKD_FN(1402bbfe0);
    if (!(*(uint8_t*)&this->cellFlags & 1))
        return 0;
    TESObjectLAND* land = *(TESObjectLAND**)&this->cellData;  // src: GUESS (medium) land of the cell
    if (!land)
        return 0;
    if (((Struct_1402bbfe0_land*)land)->inheritFlags & 0x20) {
        BGSLightingTemplate* overrideObj = this->lightingTemplate;  // src: GUESS (medium) override object at +0x138
        if (overrideObj)
            return BGSLightingTemplate_GetDirectionalXY((char*)overrideObj);
    }
    return land->formID;
}

// sub_1402bc1b0  name: TESObjectCELL::GetAmbientColor  // src: GUESS (confidence: medium) (unpacks a cell's packed RGB dword into floats; falls back to land/template color when flags are unse)
// Unpacks a packed RGB dword (byte 0..2) into three floats scaled by 1/255.
void TESObjectCELL::GetAmbientColor_1402bc1b0(float* rgb /* src: GUESS (medium) */) {
    SKD_FN(1402bc1b0);
    TESObjectLAND* land;  // src: GUESS (medium)
    BGSLightingTemplate* source;  // src: GUESS (low)
    unsigned int packedColor;  // src: GUESS (medium)
    // cellFlags is read as a raw byte here; keep the byte-wide access.
    if ((*(unsigned char*)&this->cellFlags & 1) != 0 && (land = *(TESObjectLAND**)&this->cellData) != 0) {
        if ((((Struct_1402bbfe0_land*)land)->inheritFlags & 4) != 0 && (source = this->lightingTemplate) != 0)
            packedColor = BGSLightingTemplate_GetDataFogNear((char*)source);
        else
            packedColor = *(unsigned int*)&land->sourceFiles.array;
    } else {
        packedColor = 0;
    }
    rgb[0] = (float)(unsigned char)packedColor * kFloat_0p003921569;
    rgb[1] = (float)(unsigned char)(packedColor >> 8) * kFloat_0p003921569;
    rgb[2] = (float)(unsigned char)(packedColor >> 16) * kFloat_0p003921569;
}

// sub_1402bc240  name: TESObjectCELL::GetLandColorRGB  // src: GUESS (confidence: medium) (takes cell, reads cellLand colour dword, splits into RGB floats scaled by 1/255)
// sub_1402bc240: derive RGB float triple (x/255) from a colour dword; out-param a2.
void TESObjectCELL::GetLandColorRGB(float* outRGB /* src: GUESS (high) */) {
    SKD_FN(1402bc240);
    uint32_t color;  // src: GUESS (medium)
    Struct_1402bc240* land;  // src: GUESS (medium)
    if ((*(unsigned char*)&this->cellFlags & 1) != 0 && (land = (Struct_1402bc240*)(*(TESObjectLAND**)&this->cellData)) != 0) {
        BGSLightingTemplate* colorSource;  // src: GUESS (low)
        // Land colour comes from a secondary source when flag bit 4 is set and a source exists.
        if ((land->templateInheritFlags & 4) != 0 && (colorSource = this->lightingTemplate) != 0)
            color = BGSLightingTemplate_GetDataFogFar((char*)colorSource);
        else
            color = land->unk48;
    } else {
        color = 0;
    }
    outRGB[0] = (float)(unsigned char)color * 0.0039215689f;
    outRGB[1] = (float)(unsigned char)(color >> 8) * 0.0039215689f;
    outRGB[2] = (float)(unsigned char)(color >> 16) * 0.0039215689f;
}

// sub_1402bc3f0  name: TESObjectCELL::GetDataFogPower  // src: FO4_PDB (?GetDataFogPower@TESObjectCELL@@QEAAMXZ, matched within its source file (tools: small pool), confidence: medium: score 16.4, gap 3.3)
// sub_1402bc3f0: sky weather float getter (field +0x24, flag 0x100 at +0x58) with override object at +0x138
float TESObjectCELL::GetDataFogPower() {
    SKD_FN(1402bc3f0);
    if (!(*(uint8_t*)&this->cellFlags & 1))
        return 1.0f;
    INTERIOR_DATA* interior = *(INTERIOR_DATA**)&this->cellData;  // src: GUESS (high) an interior cell's cellData is its INTERIOR_DATA (XCLL)
    if (!interior)
        return 1.0f;
    if (interior->lightingTemplateInheritanceFlags & 0x100) {
        // flag set: prefer the override object at cell+0x138 when present
        BGSLightingTemplate* overrideObj = this->lightingTemplate;  // src: GUESS (medium)
        if (overrideObj)
            return BGSLightingTemplate_GetFogPower((char*)overrideObj);
    }
    return interior->fogPower;
}

// sub_1402bc460  name: TESObjectCELL::GetDataFogClamp  // src: FO4_PDB (?GetDataFogClamp@TESObjectCELL@@QEAAMXZ, matched within its source file (tools: small pool), confidence: medium: score 16.4, gap 3.3)
// sub_1402bc460: sky weather float getter (field +0x4c, flag 0x200 at +0x58) with override object at +0x138
float TESObjectCELL::GetDataFogClamp() {
    SKD_FN(1402bc460);
    if (!(*(uint8_t*)&this->cellFlags & 1))
        return 1.0f;
    INTERIOR_DATA* interior = *(INTERIOR_DATA**)&this->cellData;  // src: GUESS (high) an interior cell's cellData is its INTERIOR_DATA (XCLL)
    if (!interior)
        return 1.0f;
    if (interior->lightingTemplateInheritanceFlags & 0x200) {
        BGSLightingTemplate* overrideObj = this->lightingTemplate;  // src: GUESS (low) override object passed to sub_1402958e0
        if (overrideObj)
            return BGSLightingTemplate_GetFogClamp((char*)overrideObj);
    }
    return interior->fogClamp;
}

// sub_1402bc540  name: TESObjectCELL::GetLightFadeStart  // src: GUESS (confidence: medium) (interior cell: INTERIOR_DATA.lightFadeStart, or the lighting template's when kLightFadeDistances 0x400 is inherited)
// sub_1402bc540: sky weather float getter (field +0x50, flag 0x400 at +0x58) with override object at +0x138
float TESObjectCELL::GetLightFadeStart() {
    SKD_FN(1402bc540);
    if (!(*(uint8_t*)&this->cellFlags & 1))
        return 0.0f;
    INTERIOR_DATA* interior = *(INTERIOR_DATA**)&this->cellData;  // src: GUESS (high) an interior cell's cellData is its INTERIOR_DATA (XCLL)
    if (!interior)
        return 0.0f;
    if (interior->lightingTemplateInheritanceFlags & 0x400) {
        BGSLightingTemplate* overrideObj = this->lightingTemplate;  // src: GUESS (low) (pointer stored in unk138)
        if (overrideObj)
            return BGSLightingTemplate_GetLightFadeStart((char*)overrideObj);
    }
    return interior->lightFadeStart;
}

// sub_1402bc5b0  name: TESObjectCELL::GetLightFadeEnd  // src: GUESS (confidence: medium) (interior cell: INTERIOR_DATA.lightFadeEnd, or the lighting template's when kLightFadeDistances 0x400 is inherited)
// sub_1402bc5b0: sky weather float getter (field +0x54, flag 0x400 at +0x58) with override object at +0x138
float TESObjectCELL::GetLightFadeEnd() {
    SKD_FN(1402bc5b0);
    if (!(*(uint8_t*)&this->cellFlags & 1))
        return 0.0f;
    INTERIOR_DATA* interior = *(INTERIOR_DATA**)&this->cellData;  // src: GUESS (high) an interior cell's cellData is its INTERIOR_DATA (XCLL)
    if (!interior)
        return 0.0f;
    // flag 0x400 at +0x58 selects the override object's value instead of the land's own float
    if (interior->lightingTemplateInheritanceFlags & 0x400) {
        BGSLightingTemplate* overrideObj = this->lightingTemplate;  // src: GUESS (medium) (pointer stored at cell +0x138)
        if (overrideObj)
            return BGSLightingTemplate_GetLightFadeEnd((char*)overrideObj);
    }
    return interior->lightFadeEnd;
}

// sub_1402bc6d0  name: TESObjectCELL::GetWorldXandY  // src: FO4_PDB (order: between 1402bc660 and 1402bc710; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 35, here 46)
// sub_1402bc6d0: copies the two sky values at +0x18/+0x1c (or zeros) to the out pointers
void TESObjectCELL::GetWorldXandY(uint32_t* outU32 /* src: GUESS (low) */, float* outFloat /* src: GUESS (low) */) {
    SKD_FN(1402bc6d0);
    CellLandData* landData;  // src: GUESS (low)
    // Cell flag bit 0 (byte read at 0x40, the low byte of cellFlags) or no land object: report zeros.
    if ((*(uint8_t*)&this->cellFlags & 1) || !(landData = (CellLandData*)(*(TESObjectLAND**)&this->cellData))) {
        *outU32 = 0;
        *outFloat = 0.0f;
    } else {
        *outU32 = landData->flags;
        *outFloat = landData->waterHeight;
    }
}
