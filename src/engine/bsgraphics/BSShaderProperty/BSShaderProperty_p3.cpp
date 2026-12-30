// BSShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderProperty.h
#include "types/BSLightingShaderMaterialLandscape.h"
#include "types/BSShaderProperty.h"
#include <stdint.h>
#include "types/BSTextureSet.h"
#include "types/NiSourceTexture.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" NiSourceTexture* DAT_143336448;

// sub_1414e7ef0  name: BSShaderProperty::SetFlags  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1414e7ef0 -- BSShaderProperty::SetFlag(bit, on): set or clear bit `bit` of the 64-bit shader flags (+0x38);
// when the bit actually changes, the cached state word +0x34 is invalidated (0x7fffffff). Returns the mask / new
// flags as retail leaves them in rax. Written for the nif host (hosts2).
unsigned long long BSShaderProperty::SetFlags(char bit, char on) {
    SKD_FN(1414e7ef0);
    u64 m = 1ull << bit;  // src: GUESS (confidence: low) (read off the code: m -> u64)
    u64 f = this->flags;
    if (on) {
        if (!(f & m)) this->lastRenderPassState = 0x7fffffff;
        this->flags = m | f;
        return m;
    }
    if (f & m) this->lastRenderPassState = 0x7fffffff;
    m = f & ~m;
    this->flags = m;
    return m;
}

// sub_1414e7f40  name: BSShaderProperty::SetAlpha  // src: FO4_PDB (BSShaderProperty::SetAlpha, Diaphora partial match (Same rare KOKA hash, ratio 0.780), agrees with candidate rank 1)
// sub_1414e7f40: update float at +0x30 and reset +0x34 to 0x7FFFFFFF when crossing 1.0f
void BSShaderProperty::SetAlpha(float val /* src: GUESS (medium) */) {
    SKD_FN(1414e7f40);
    float cur = this->alpha;  // src: GUESS (high)
    if ((cur >= 1.0f && val < 1.0f) || (cur < 1.0f && val >= 1.0f))
        this->lastRenderPassState = 0x7FFFFFFF;
    this->alpha = val;
}

namespace {
// Struct_141519810_state_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_141519810_state_a {
    unsigned char _pad_0[0xA8];
    void* landscapeDiffuseTexture[1];  // A8  src: GUESS (low) (field of BSLightingShaderMaterialLandscape)
    unsigned char _pad_B0[0x68];
    float textureIsSnow[1];  // 118  src: GUESS (low) (field of BSLightingShaderMaterialLandscape)
    unsigned char _pad_11C[0x14];
    float textureIsSpecPower[1];  // 130  src: GUESS (low) (field of BSLightingShaderMaterialLandscape)
};
}

// sub_141519810  name: BSShaderProperty::SetTextureSlot  // src: GUESS (confidence: medium) (indexes material slot arrays by slotIndex, sets weights, swaps refcounted texture refs, updates a sl)
// Sets per-slot float weights and refcounted slot pointers on a sub-object (Skyrim sub_141519810).
void BSShaderProperty::SetTextureSlot(unsigned int slotIndex /* src: GUESS (medium) */, BSTextureSet* source /* src: GUESS (low) */, float weight /* src: GUESS (medium) */, unsigned char value /* src: GUESS (low) */) {
    SKD_FN(141519810);
    BSLightingShaderMaterialLandscape* state;  // src: GUESS (medium) material-side block holding slot data
    ptrdiff_t slotOffset;  // src: GUESS (medium)
    ptrdiff_t slotOffset2;  // src: GUESS (medium)
    volatile long** slotRef0;  // src: GUESS (medium)
    volatile long** slotRef1;  // src: GUESS (medium)
    unsigned int scanIndex;  // src: GUESS (medium)
    NiRefObject* oldRef0;  // src: GUESS (medium)
    NiRefObject* oldRef1;  // src: GUESS (medium)
    volatile long* ref0;  // src: GUESS (medium)
    NiSourceTexture* sharedRef;  // src: GUESS (medium)
    unsigned int nextIndex;  // src: GUESS (medium)

    if (slotIndex <= 5) {
        state = (BSLightingShaderMaterialLandscape*)this->material;
        // slot 0 uses fixed offsets; slots 1..5 step by 8 bytes per slot
        if (slotIndex) {
            slotOffset = 8 * (ptrdiff_t)(slotIndex - 1) + 0xa8;
            slotOffset2 = 8 * (ptrdiff_t)(slotIndex - 1) + 0xd0;
        } else {
            slotOffset = 0x48;
            slotOffset2 = 0x58;
        }
        state->specularPower = weight;
        slotRef0 = (volatile long**)((char*)state + slotOffset);
        slotRef1 = (volatile long**)((char*)state + slotOffset2);
        scanIndex = 0;
        ((Struct_141519810_state_a*)state)->textureIsSpecPower[(size_t)slotIndex] = weight;
        ((Struct_141519810_state_a*)state)->textureIsSnow[(size_t)slotIndex] = value;
        if (source) {
            source->SetTexture(0, (NiSourceTexture*)slotRef0);
            source->SetTexture(1, (NiSourceTexture*)slotRef1);
        } else {
            // release the previous refs; the last reference drops destroys the object
            oldRef0 = (NiRefObject*)*slotRef0;
            if (oldRef0) {
                *slotRef0 = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)&oldRef0->_refCount, -1) == 1)
                    oldRef0->DeleteThis();
            }
            oldRef1 = (NiRefObject*)*slotRef1;
            if (oldRef1) {
                *slotRef1 = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)&oldRef1->_refCount, -1) == 1)
                    oldRef1->DeleteThis();
            }
        }
        ref0 = *slotRef0;
        if (!ref0)
            goto LABEL_20;
        if (!*slotRef1) {
            sharedRef = g_pNiSourceTexture_12;
            if (sharedRef) {
                _InterlockedIncrement((volatile long*)&sharedRef->_refCount);
                *slotRef1 = (volatile long*)sharedRef;
                ref0 = *slotRef0;
            }
        }
        if (ref0) {
            if (slotIndex > state->numLandscapeTextures)
                state->numLandscapeTextures = slotIndex;
        } else {
        LABEL_20:
            // no primary ref: rescan for the highest occupied slot
            state->numLandscapeTextures = 0;
            if (state->landscapeDiffuseTexture[0]) {
                do {
                    if (scanIndex >= 5)
                        break;
                    nextIndex = scanIndex + 1;
                    state->numLandscapeTextures = nextIndex;
                    ++scanIndex;
                } while (((Struct_141519810_state_a*)state)->landscapeDiffuseTexture[(size_t)nextIndex]);
            }
        }
    }
}
