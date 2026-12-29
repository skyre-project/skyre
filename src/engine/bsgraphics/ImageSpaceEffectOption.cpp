// ImageSpaceEffectOption: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceEffectOption.h
#include "types/Struct_141553cb0.h"
#include "types/ImageSpaceEffect.h"
#include "types/ImageSpaceEffectOption.h"
#include <windows.h>
#include "types/BSTriShape.h"
#include "skd_ints.h"
#include "types/ImageSpaceEffectOptionBlock.h"
#include "global_names.h"  // global names

// Opaque_141554740_params: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141554740_params;

extern "C" void crt_NiFree(const char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char DAT_141b47fa0[];
extern "C" void sub_141555120(void* a, unsigned int b);
namespace {
// Struct_14052f6a0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052f6a0_data {
    unsigned char _pad_0[0x3];
    unsigned char unk03[0x5];  // 03  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14052f6a0_data) == 0x8, "Struct_14052f6a0_data layout");
}

namespace {
// the array teardown of the destructor: the vtable is set on construction; on scope exit the array buffer is freed, then the base teardown runs
struct OptionTeardown_141552080 {
    ImageSpaceEffectOption* self;
    explicit OptionTeardown_141552080(ImageSpaceEffectOption* o) : self(o) {
        *(void**)(&self->options) = NiTArray_bool_NiTMallocInterface_bool_vftable;
    }
    ~OptionTeardown_141552080() {
        crt_NiFree((const char*)self->options.data);
        self->Destruct();
    }
};
}

// sub_141552080  name: ImageSpaceEffectOption::~ImageSpaceEffectOption  // src: COMMONLIB (vtable slot 0x0: ~ImageSpaceEffectOption() override)
// sub_141552080: reset NiTArray<bool> vtable at +0x90, release +0x98 array, teardown; optional free (size 0xA8) on bit0.
// body: MUDCRAB (bsshader/ImageSpaceEffectOption_1552080.cpp)
ImageSpaceEffectOption* ImageSpaceEffectOption::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) noexcept {
    SKD_FN(141552080);
    {
        OptionTeardown_141552080 teardown(this);
    }
    if (deleteFlags & 1)
        operator_delete_sized(this, 0xa8);
    return this;
}

// sub_141554740  name: ImageSpaceEffectOption::Render  // src: COMMONLIB (vtable slot 0x1: void Render(BSTriShape* a_shape, ImageSpaceEffectParam* a_param) override)
// sub_141554740: iterate active slots, rebind node pointer tables, dispatch vtable hooks; tail-call vfunc 0x28.
void ImageSpaceEffectOption::Render(BSTriShape* shape, ImageSpaceEffectParam* apParam /* name src: FO4_PDB */) {
    SKD_FN(141554740);
    unsigned int effectIdx;  // src: GUESS (high)
    unsigned int slot;  // src: GUESS (medium)
    unsigned int texCount;  // src: GUESS (medium)
    unsigned int firstTexSlot;  // src: GUESS (medium)
    unsigned int texFlags;  // src: GUESS (low)
    char* inputs;  // src: GUESS (medium)
    ImageSpaceEffect* effect;  // src: GUESS (high)
    __int64 texIndex;  // src: GUESS (medium)
    char* texture;  // src: GUESS (medium)
    Struct_141553cb0* boundTextures;  // src: GUESS (medium)
    s64 bindSlot;  // src: GUESS (low)
    __int64 prevBound;  // src: GUESS (low)
    char* firstTexture;  // src: GUESS (medium)
    __int64 prevFirst;  // src: GUESS (low)
    Opaque_141554740_params* params;  // src: GUESS (medium)

    this->BorrowTextures(apParam);
    for (effectIdx = 0; effectIdx < this->effects.freeIdx; ++effectIdx) {
        if (((char*)this->options.data)[effectIdx]) {
            slot = 1;
            inputs = ((char*)this->effectInputs.data[effectIdx]);
            effect = this->effects.data[effectIdx];
            texCount = effect->effectTextures.capacity;
            firstTexSlot = ((unsigned int*)this->effectOutput.data)[effectIdx];
            // Rebind the per-slot texture table for every additional input slot.
            if (texCount > 1) {
                do {
                    texIndex = *(unsigned int*)(inputs + (__int64)(int)slot * 8 - 8);
                    if ((int)texIndex >= 0) {
                        texFlags = *(unsigned int*)(inputs + (__int64)(int)slot * 8 - 4);
                        texture = ((char*)this->effectTextures.data[texIndex]);
                        if (slot < effect->effectTextures.freeIdx) {
                            boundTextures = (Struct_141553cb0*)effect->effectTextures.data;
                            bindSlot = slot;
                            prevBound = ((__int64*)boundTextures)[slot];
                            if (texture) {
                                if (!prevBound)
                                    ++effect->effectTextures.size;
                            } else if (prevBound) {
                                --effect->effectTextures.size;
                            }
                        } else {
                            effect->effectTextures.freeIdx = slot + 1;
                            if (texture)
                                ++effect->effectTextures.size;
                            boundTextures = (Struct_141553cb0*)effect->effectTextures.data;
                            bindSlot = slot;
                        }
                        ((char**)boundTextures)[bindSlot] = texture;
                        if (texture)
                            sub_141555120(texture, texFlags);
                    }
                    ++slot;
                } while ((int)slot < (int)texCount);
            }
            firstTexture = ((char*)this->effectTextures.data[firstTexSlot]);
            if (effect->effectTextures.freeIdx) {
                prevFirst = (__int64)(*(char**)effect->effectTextures.data);
                if (firstTexture) {
                    if (!prevFirst)
                        ++effect->effectTextures.size;
                } else if (prevFirst) {
                    --effect->effectTextures.size;
                }
            } else {
                effect->effectTextures.freeIdx = 1;
                if (firstTexture)
                    ++effect->effectTextures.size;
            }
            *(char**)effect->effectTextures.data = firstTexture;
            if (firstTexture)
                sub_141555120(firstTexture, 0);
            this->UpdateParams(apParam);
            params = ((Opaque_141554740_params*)this->effectParams.data[effectIdx]);
            this->SetRenderStates(params);
            this->effects.data[effectIdx]->Render(shape, (ImageSpaceEffectParam*)params);
            this->RestoreRenderStates(params);
        }
    }
    return (void)(((__int64 (*)(char*))(*(const ImageSpaceEffectOption_vtbl**)this)->ReturnTextures)((char*)this));
}

// sub_14052f6a0  name: ImageSpaceEffectOption::InitOptionFlags  // src: GUESS (confidence: medium) (sets flag bytes 0-2 and clears 3-4 while updating options size and freeIdx high-water mark)
// sub_14052f6a0: marks the first 3 flag bytes of the array at +0x98 set and the next 2 clear,
// keeping the u16 high-water mark (+0xA2) and u16 set-count (+0xA4) consistent. Returns the array pointer.
ImageSpaceEffectOptionBlock* ImageSpaceEffectOption::InitOptionFlags() {
    SKD_FN(14052f6a0);
    ImageSpaceEffectOptionBlock* flags0 = (ImageSpaceEffectOptionBlock*)this->options.data;  // src: GUESS (medium) flag byte 0 of options array
    if (this->options.freeIdx) {
        if (flags0->unk00)
            goto L5;
    } else {
        this->options.freeIdx = 1;
    }
    ++this->options.size;
L5:
    flags0->unk00 = 1;
    ImageSpaceEffectOptionBlock* flags1 = (ImageSpaceEffectOptionBlock*)this->options.data;  // src: GUESS (medium) flag byte 1
    if (this->options.freeIdx > 1u) {
        if (flags1->unk01)
            goto L9;
    } else {
        this->options.freeIdx = 2;
    }
    ++this->options.size;
L9:
    flags1->unk01 = 1;
    ImageSpaceEffectOptionBlock* flags2 = (ImageSpaceEffectOptionBlock*)this->options.data;  // src: GUESS (medium) flag byte 2
    if (this->options.freeIdx > 2u) {
        if (flags2->unk02)
            goto L13;
    } else {
        this->options.freeIdx = 3;
    }
    ++this->options.size;
L13:
    flags2->unk02 = 1;
    // bytes 3 and 4 are cleared; a previously set byte releases one count
    if (this->options.freeIdx > 3u) {
        if (*((char*)((Struct_14052f6a0_data*)this->options.data)->unk03))
            --this->options.size;
    } else {
        this->options.freeIdx = 4;
    }
    *((char*)((Struct_14052f6a0_data*)this->options.data)->unk03) = 0;
    ImageSpaceEffectOptionBlock* dataPtr;  // src: GUESS (medium) array base returned to caller
    if (this->options.freeIdx > 4u) {
        dataPtr = (ImageSpaceEffectOptionBlock*)this->options.data;
        if (dataPtr->unk04)
            --this->options.size;
        dataPtr->unk04 = 0;
    } else {
        this->options.freeIdx = 5;
        dataPtr = (ImageSpaceEffectOptionBlock*)this->options.data;
        dataPtr->unk04 = 0;
    }
    return dataPtr;  // src: GUESS (low)
}
