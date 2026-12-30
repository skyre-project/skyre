// name: BSLensFlare::LoadRampAndMaskTextures  // src: GUESS (confidence: medium) (loads Ramps.dds and Masks.dds via GetTexture, swaps refcounted textures into self+0x38/+0x60, sets a)
#include "types/Struct_1415401b0.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
struct NiSourceTexture;

namespace {
// Struct_1415401b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415401b0_self {
    unsigned char _pad_0[0x68];
    void* maskTextureMap;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415401b0_self) == 0x70, "Struct_1415401b0_self layout");
}
// sub_1415401b0: reload Ramps.dds/Masks.dds lens-flare textures into a1+0x38/+0x60, reinit sub-objects, set a1+0x31 = both non-null
extern "C" char DAT_141b44e00[];
extern "C" char DAT_141b44e20[];
extern "C" unsigned long long BSShaderManager_GetTexture(const char* Source, char a2, void* a3, char a4);  // 1414ec0a0
extern "C" void BSTSmartPointer_Assign_54fe0(void* self, NiSourceTexture* p);  // 141554fe0
extern "C" void sub_141555120(void* a, unsigned int b);
extern "C" void sub_141555130(void* a, unsigned int b);

extern "C" char sub_1415401b0(Struct_1415401b0* self /* src: GUESS (medium) */) {
    // sub_1414ec0a0 is BSShaderManager::GetTexture; out-param receives an addref'd texture
    void* texture = 0;  // src: GUESS (medium) out-param of the texture lookup
    BSShaderManager_GetTexture(str_EffectsLensFlaresRampsDds, 1, &texture, 0);
    volatile long* newTex = (volatile long*)texture;  // src: GUESS (medium) new Ramps texture
    NiRefObject* oldTex = (NiRefObject*)self->rampTexture;  // src: GUESS (medium) previous Ramps texture
    if ((volatile long*)oldTex != (volatile long*)texture) {
        if (texture)
            _InterlockedIncrement((volatile long*)texture + 2);  // addref new (refcount at +8)
        *(volatile long**)&self->rampTexture = newTex;
        if (oldTex && _InterlockedExchangeAdd((volatile long*)&oldTex->_refCount, -1) == 1)  // release old; vtbl slot 1 is destructor
            oldTex->DeleteThis();
    }
    sub_141555120(&self->rampTextureMap[0], 1);
    sub_141555130(&self->rampTextureMap[0], 0);
    BSTSmartPointer_Assign_54fe0(&self->rampTextureMap[0], (NiSourceTexture*)self->rampTexture);

    BSShaderManager_GetTexture(str_EffectsLensFlaresMasksDds, 1, &texture, 0);
    newTex = (volatile long*)texture;
    oldTex = (NiRefObject*)self->maskTexture;  // src: GUESS (medium) previous Masks texture
    if ((volatile long*)oldTex != (volatile long*)texture) {
        if (texture)
            _InterlockedIncrement((volatile long*)texture + 2);  // addref new
        *(volatile long**)&self->maskTexture = newTex;
        if (oldTex && (_InterlockedExchangeAdd((volatile long*)&oldTex->_refCount, -1) - 1) == 0)  // release old
            oldTex->DeleteThis();
    }
    sub_141555120(&((Struct_1415401b0_self*)self)->maskTextureMap, 1);
    sub_141555130(&((Struct_1415401b0_self*)self)->maskTextureMap, 0);
    BSTSmartPointer_Assign_54fe0(&((Struct_1415401b0_self*)self)->maskTextureMap, (NiSourceTexture*)self->maskTexture);

    char bothLoaded = 0;  // src: GUESS (high) return value is flag at +0x31
    if (self->rampTexture && self->maskTexture)
        bothLoaded = 1;
    self->unk31 = bothLoaded;
    NiRefObject* tmpTex = (NiRefObject*)texture;  // src: GUESS (medium) last-lookup texture, released below
    if (texture) {
        if (_InterlockedExchangeAdd((volatile long*)&tmpTex->_refCount, -1) == 1)  // drop the lookup's own reference
            tmpTex->DeleteThis();
    }
    return bothLoaded;  // src: GUESS (low)
}
