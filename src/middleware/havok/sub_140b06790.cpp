// name: hkbCombineTransformsModifier::hkbCombineTransformsModifier  // src: LE_MAP (??0hkbCombineTransformsModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbCombineTransformsModifier,hkbModifier)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbCombineTransformsModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419df0a8[];
extern "C" void* sub_140b06790(hkbCombineTransformsModifier* self, hkbCombineTransformsModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    (*(void**)self) = hkbModifier_vftable;
    *(unsigned char*)&self->enable = mod->enable;
    (*(void**)self) = hkbCombineTransformsModifier_vftable;
    (*(__m128*)(unsigned char*)&self->translationOut) = *(const __m128*)&mod->translationOut;
    (*(__m128*)(unsigned char*)&self->rotationOut) = *(const __m128*)&mod->rotationOut;
    (*(__m128*)(unsigned char*)&self->leftTranslation) = *(const __m128*)&mod->leftTranslation;
    (*(__m128*)(unsigned char*)&self->leftRotation) = *(const __m128*)&mod->leftRotation;
    (*(__m128*)(unsigned char*)&self->rightTranslation) = *(const __m128*)&mod->rightTranslation;
    (*(__m128*)(unsigned char*)&self->rightRotation) = *(const __m128*)&mod->rightRotation;
    *(unsigned char*)&self->invertLeftTransform = mod->invertLeftTransform;
    *(unsigned char*)&self->invertRightTransform = mod->invertRightTransform;
    *(unsigned char*)&self->invertResult = mod->invertResult;
    return self;
}
