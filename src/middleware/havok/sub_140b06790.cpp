// name: hkbCombineTransformsModifier::hkbCombineTransformsModifier  // src: LE_MAP (??0hkbCombineTransformsModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbCombineTransformsModifier,hkbModifier)
#include "types/hkbCombineTransformsModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b06790_mod: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b06790_mod {
    unsigned char _pad_0[0x48];
    unsigned char enable;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x7];
    unsigned char translationOut[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationOut[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char leftTranslation[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char leftRotation[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rightTranslation[0x10];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rightRotation[0x10];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char invertLeftTransform;                // B0  src: GUESS (medium)
    unsigned char invertRightTransform;                // B1  src: GUESS (medium)
    unsigned char invertResult;                // B2  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b06790_mod) == 0xB3, "Struct_140b06790_mod layout");
}

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419df0a8[];
extern "C" void* sub_140b06790(hkbCombineTransformsModifier* self, Struct_140b06790_mod* mod /* name src: FO4_PDB */) {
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
