// name: GFxFillStyle::SetLerp  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.709, 2 matched callees agree; declared void GFxFillStyle::SetLerp(GFxFillStyle const &,GFxFillStyle const &,float))
// locals: src: GUESS (confidence: medium) (named from their use)
// Blends record a1 from a2/a3 by factor a4 (flag-driven copy / lerp of entries and sub-record).
#include "types/GFxFillStyle.h"
#include "types/GMemoryHeap.h"
#include "types/GFxGradientData.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140e063a0_RawColor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e063a0_RawColor {
    unsigned char _pad_0[0x18];
    char* pRecords;  // 18  src: GUESS (low) (field of GFxGradientData)
};
}

namespace {
// Struct_140e063a0_unk18_el_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e063a0_unk18_el_2 {
    unsigned char ratio;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x3];
    int color;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e063a0_x18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e063a0_x18_el {
    unsigned char ratio;                // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];          // 01
};
}

namespace {
// Struct_140e063a0_unk18_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e063a0_unk18_el {
    unsigned char ratio;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x3];
    int color;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_GFxFillStyle_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GFxFillStyle_unk18_el {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
}

namespace {
// Struct_140e063a0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e063a0_v13 {
    unsigned char _pad_0[0x12];
    unsigned short RecordCount;  // 12  src: GUESS (low) (field of GFxGradientData)
    unsigned char _pad_14[0xC];
    float FocalRatio;  // 20  src: GUESS (low) (field of GFxGradientData)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e063a0_v13) == 0x28, "Struct_140e063a0_v13 layout");
}

namespace {
// Struct_140e063a0_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e063a0_v19 {
    unsigned char _pad_0[0x18];
    void* pRecords;  // 18  src: GUESS (low) (field of GFxGradientData)
};
static_assert(sizeof(Struct_140e063a0_v19) == 0x20, "Struct_140e063a0_v19 layout");
}

namespace {
// Struct_140e063a0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e063a0_v10 {
    unsigned char _pad_0[0x18];
    void* pRecords;                        // 18  src: GUESS (low) (field of GFxGradientData)
    float FocalRatio;                        // 20  src: GUESS (low) (field of GFxGradientData)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e063a0_v10) == 0x28, "Struct_140e063a0_v10 layout");
}

namespace {
// Struct_140e063a0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e063a0_v9 {
    unsigned char _pad_0[0x12];
    unsigned short RecordCount;  // 12  src: GUESS (low) (field of GFxGradientData)
    unsigned char _pad_14[0x4];
    void* pRecords;                        // 18  src: GUESS (low) (field of GFxGradientData)
    float FocalRatio;                        // 20  src: GUESS (low) (field of GFxGradientData)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e063a0_v9) == 0x28, "Struct_140e063a0_v9 layout");
}
extern "C" float sub_140d03b90(char* a, char* b, char* c, float d);
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxResourcePtr_GFxImageResource_assign_03b30(char* dst, char* src);  // 140e03b30
extern "C" GFxGradientData* GGradientData_ctor(void* obj, unsigned char kind, unsigned short n, unsigned char flag);  // 140e03830
extern "C" int* Scaleform_Render_Color_Blend(char* buf, int* a, int* b, float);  // 140e74cc0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e063a0(GFxFillStyle* self, GFxFillStyle* fillStyle, GFxFillStyle* object /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    unsigned char ch = *(unsigned char*)fillStyle;
    *(unsigned char*)self = ch;
    if (ch) {
        if (ch & 0x10) {
            char* oldGradient = ((char*)self->RawColor);
            Struct_140e063a0_v9* fromGradient = (Struct_140e063a0_v9*)fillStyle->RawColor;
            Struct_140e063a0_v10* toGradient = (Struct_140e063a0_v10*)object->RawColor;
            if (oldGradient)
                RefCountImpl_Release(oldGradient);
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            void* gradientMemory = obj->vtbl->Alloc_A(obj, 0x28, 0);
            GFxGradientData* gradientData;
            if (gradientMemory)
                gradientData = GGradientData_ctor(gradientMemory, *(unsigned char*)fillStyle, fromGradient->RecordCount, fillStyle->FillFlags & 1);
            else
                gradientData = 0;
            self->RawColor = gradientData;
            Struct_140e063a0_v13* curGradientData = (Struct_140e063a0_v13*)gradientData;
            if (gradientData) {
                unsigned int i = 0;
                if (gradientData->RecordCount) {
                    do {
                        unsigned long long savedI = i;
                        float fromRatio = ARRAY_ELEMENT(Struct_140e063a0_unk18_el_2, fromGradient->pRecords, i)->ratio;
                        ARRAY_ELEMENT(Struct_140e063a0_x18_el, (((Struct_140e063a0_RawColor*)self->RawColor)->pRecords), i)->ratio =
                            (unsigned char)(int)(float)((float)((float)((float)ARRAY_ELEMENT(Struct_140e063a0_unk18_el, toGradient->pRecords, i)->ratio - fromRatio) * value) + fromRatio + 0.5f);
                        int toColor = ARRAY_ELEMENT(Struct_140e063a0_unk18_el, toGradient->pRecords, i)->color;
                        int fromColor = ARRAY_ELEMENT(Struct_140e063a0_unk18_el_2, fromGradient->pRecords, i)->color;
                        Struct_140e063a0_v19* ownGradient = (Struct_140e063a0_v19*)self->RawColor;
                        int startColor = fromColor;
                        char* unk18 = (char*)ownGradient->pRecords;
                        ++i;
                        char buf[16];
                        ((Struct_GFxFillStyle_unk18_el*)unk18)[savedI].unk04 = *Scaleform_Render_Color_Blend(buf, &startColor, &toColor, value);
                        curGradientData = (Struct_140e063a0_v13*)self->RawColor;
                    } while (i < curGradientData->RecordCount);
                }
            }
            curGradientData->FocalRatio = (float)((float)(toGradient->FocalRatio - fromGradient->FocalRatio) * value) + fromGradient->FocalRatio;
            if (!self->pImage) {
                char* unk18 = (char*)self->imageResource;
                if (unk18)
                    GFxResource_Release_07fb0((void**)unk18);
            }
            self->pImage = 0;
            self->imageResource = 0;
        } else if (ch & 0x40) {
            GFxResourcePtr_GFxImageResource_assign_03b30((char*)&self->pImage, (char*)&fillStyle->pImage);
        }
        sub_140d03b90((char*)&self->ImageMatrix_M_, (char*)&fillStyle->ImageMatrix_M_, (char*)&object->ImageMatrix_M_, value);
    } else {
        int toColor = *(int*)&object->RawColor;
        int startColor = *(int*)&fillStyle->RawColor;
        char buf[16];
        *(int*)&self->RawColor = *Scaleform_Render_Color_Blend(buf, &startColor, &toColor, value);
    }
}
