// TESWaterForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWaterForm.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESWaterForm.cpp.
#include "types/TESWaterForm.h"
#include "types/MemoryManager.h"
#include "types/TESObjectACTI.h"
#include "types/TESBoundObject.h"
#include <windows.h>
#include "types/BSWaterShaderMaterial.h"
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void TESForm_SetTemporary(char* self);  // 1401e6260
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140307460_out: the part of an object this function uses; src: SHAPE (a view, used as BSWaterShaderMaterial by the code it comes from or goes to, field names from there)
struct Struct_140307460_out {
    unsigned char _pad_0[0xAC];
    unsigned int specularBrightness;  // AC
    unsigned char _pad_B0[0x44];
    unsigned int depthPropertyY;                 // F4  src: GUESS (low)
    unsigned int depthPropertyZ;                 // F8  src: GUESS (low)
    unsigned int depthPropertyW;                 // FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140307460_out) == 0x100, "Struct_140307460_out layout");
}

namespace {
// Struct_140307460_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140307460_this {
    unsigned char _pad_0[0x1A0];
    unsigned int depthPropertyX;                // 1A0  src: GUESS (low)
    unsigned int depthPropertyY;                // 1A4  src: GUESS (low)
    unsigned int depthPropertyZ;                // 1A8  src: GUESS (low)
    unsigned int depthPropertyW;                // 1AC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140307460_this) == 0x1B0, "Struct_140307460_this layout");
}
extern "C" void* TESObjectACTI_ctor(char* self);  // 140279580
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
__forceinline float f32(const char* p) { return *(const float*)p; }
__forceinline float fmin_(float a, float b) { return a < b ? a : b; }
__forceinline float fmax_(float a, float b) { return a > b ? a : b; }
// Unpack three bytes of a packed colour into floats in [0,1] (1/255 scale).
__forceinline void rgb(float* o, unsigned packed) {
    o[0] = (float)(int)(packed & 0xff) * 0.0039215689f;
    o[1] = (float)(int)((packed >> 8) & 0xff) * 0.0039215689f;
    o[2] = (float)(int)((packed >> 16) & 0xff) * 0.0039215689f;
}
}

// sub_1403070b0  name: TESWaterForm::GetNoiseTextureNameLength  // src: LE_MAP (matched by reading the code, confidence: high: returns length of the indexed noise texture's name; LE map and FO4 PDB name)
// sub_1403070b0 -- address-of selector: index 0..3 -> sub_140eb1380(this + 0x80/0x90/0xa0/0xb0), else 0.
long long TESWaterForm::GetNoiseTextureNameLength(int idx) {
    SKD_FN(1403070b0);
    switch (idx) {
    case 0: return BSFixedString_length((char* const*)(&this->noiseTextures[0].textureName));
    case 1: return BSFixedString_length((char* const*)(&this->noiseTextures[1].textureName));
    case 2: return BSFixedString_length((char* const*)(&this->noiseTextures[2].textureName));
    case 3: return BSFixedString_length((char* const*)(&this->noiseTextures[3].textureName));
    default: return 0;
    }
}

// sub_140307300  name: TESWaterForm::GetProceduralWater  // src: LE_MAP (?GetProceduralWater@TESWaterForm@@QAEPAVTESObjectACTI@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140307300: lazily allocate and init the 0xC8-byte object at self+0x220, set flag 4 and back-pointer.
TESObjectACTI* TESWaterForm::GetProceduralWater() {
    SKD_FN(140307300);
    TESObjectACTI* result = this->placeableAutoWater;  // src: GUESS (medium)
    if (!result) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        TESObjectACTI* newObj = (TESObjectACTI*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC8, 0, false);  // src: GUESS (medium)
        if (newObj)
            newObj = newObj->Construct();
        this->placeableAutoWater = newObj;
        TESForm_SetTemporary((char*)newObj);
        // flag 4 at +0xC0 marks the object as set up; back-pointer at +0xB8 to the owner
        this->placeableAutoWater->flags |= 4;
        this->placeableAutoWater->waterForm = this;
        return this->placeableAutoWater;
    }
    return result;
}

// sub_1403073b0  name: TESWaterForm::GetPlaceableLODWater  // src: LE_MAP (?GetPlaceableLODWater@TESWaterForm@@QAEPAVTESObjectACTI@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403073b0: lazy-init getter for a1+0x228 (0xC8-byte object via MM allocator; sets flag 0x8 and back-pointer to a1)
TESBoundObject* TESWaterForm::GetPlaceableLODWater() {
    SKD_FN(1403073b0);
    TESObjectACTI* cached = this->placeableLODWater;  // src: GUESS (medium)
    if (!cached) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        void* obj = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC8, 0, false);  // src: GUESS (medium)
        if (obj)
            obj = TESObjectACTI_ctor((char*)obj);
        this->placeableLODWater = (TESObjectACTI*)obj;
        TESForm_SetTemporary((char*)obj);
        // flag 0x8 at +0xC0 of the new object; back-pointer to owner at +0xB8
        this->placeableLODWater->flags |= 8;
        this->placeableLODWater->waterForm = this;
        return this->placeableLODWater;
    }
    return cached;
}

// sub_140307460  name: TESWaterForm::UpdateWaterMaterial  // src: LE_MAP (?UpdateWaterMaterial@TESWaterForm@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140307460 -- pack the water form's parameters into a shader constant block (out):
//   +0x60/+0x70/+0x80 : RGB (packed bytes at +0xf8/+0xfc/+0x100, /255) + w (float +0x1b0, float +0x19c, 1.0f)
//   scalar copies / clamps for the rest. Returns the dword at +0x1b4 (also stored to out+0x154).
// The +0x80 vector's w lane is 1.0f and the +0x120 vector's is 0 (stack-temp lane leakage in retail, kept).
unsigned TESWaterForm::UpdateWaterMaterial(BSWaterShaderMaterial* out /* src: GUESS (medium) */) {
    SKD_FN(140307460);
    float* vec;  // src: GUESS (low)

    vec = (float*)&out->shallowWaterColor;
    rgb(vec, *(unsigned int*)&this->data.shallowWaterColor.red);
    vec[3] = f32((char*)&this->data.sunSparklePower);

    vec = (float*)&out->deepWaterColor;
    rgb(vec, *(unsigned int*)&this->data.deepWaterColor.red);
    vec[3] = f32((char*)&this->data.sunSpecularMagnitude);

    float rgbTmp[4];  // src: GUESS (low)
    rgb(rgbTmp, *(unsigned int*)&this->data.reflectionWaterColor.red);
    vec = (float*)&out->reflectionColor;
    vec[0] = rgbTmp[0];
    vec[1] = rgbTmp[1];
    vec[2] = rgbTmp[2];
    vec[3] = 1.0f;

    out->sunSpecularPower = this->data.sunSpecularPower;
    out->reflectionAmount = this->data.reflectionAmount;
    // alpha is int8_t in the header but is read as an unsigned byte here; keep that load.
    out->alpha = (float)(int)*(unsigned char*)&this->alpha * 0.0099999998f;
    out->refractionMagnitude = this->data.refractionMagnitude;
    out->noiseFalloff = fmax_(fmin_(f32((char*)&this->data.noiseFalloff), 8191.0f), 1.0f);
    out->reflectionMagnitude = this->data.reflectionMagnitude;
    out->sunSparkleMagnitude = this->data.sunSparkleMagnitude;
    out->fresnelAmount = this->data.fresnelAmount;
    out->specularPower = this->data.specularPower;
    out->unkCC = this->data.unkA0;
    out->specularRadius = this->data.specularRadius;
    out->specularBrightness = this->data.specularBrightness;
    out->amplitudeA[0] = this->data.amplitudeA[0];
    out->amplitudeA[1] = this->data.amplitudeA[1];
    out->amplitudeA[2] = this->data.amplitudeA[2];
    out->displacementDampener = this->data.displacementDampener;
    out->underwaterFogDistFar = this->data.underwaterFogDistFar;
    out->underwaterFogRange = f32((char*)&this->data.underwaterFogDistFar) - f32((char*)&this->data.underwaterFogDistNear);
    out->underwaterFogAmount = this->data.underwaterFogAmount;
    out->aboveWaterFogDistFar = fmax_(f32((char*)&this->data.aboveWaterFogDistFar), 1.0f);
    float delta = f32((char*)&this->data.aboveWaterFogDistFar) - f32((char*)&this->data.aboveWaterFogDistNear);  // src: GUESS (low)
    // Nudge a zero span so the value is never exactly zero (avoids a divide-by-zero downstream).
    if (delta == 0.0f)
        delta = delta + 0.0000099999997f;
    out->aboveWaterFogRange = delta;
    out->aboveWaterFogAmount = fmax_(f32((char*)&this->data.aboveWaterFogAmount) * 4.0f, 1.0f);
    *(unsigned*)&out->depthProperties = ((Struct_140307460_this*)this)->depthPropertyX;
    ((Struct_140307460_out*)out)->depthPropertyY = ((Struct_140307460_this*)this)->depthPropertyY;
    ((Struct_140307460_out*)out)->depthPropertyZ = ((Struct_140307460_this*)this)->depthPropertyZ;
    ((Struct_140307460_out*)out)->depthPropertyW = ((Struct_140307460_this*)this)->depthPropertyW;
    vec = &out->uvScaleA[0];
    vec[0] = f32((char*)&this->data.uvScaleA[0]);
    vec[1] = f32((char*)&this->data.uvScaleA[1]);
    vec[2] = f32((char*)&this->data.uvScaleA[2]);
    vec[3] = 0.0f;
    unsigned stateWord = *(unsigned int*)&this->data.flowmapScale;  // src: GUESS (medium)
    *(unsigned int*)&out->flowmapScale = stateWord;
    return stateWord;  // src: GUESS (low)
}
