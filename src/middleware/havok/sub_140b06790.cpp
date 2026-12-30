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
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x10];          // A0  src: SHAPE (embedded object: address only)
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
    (*(__m128*)(unsigned char*)&self->translationOut) = *(const __m128*)&mod->unk50;
    (*(__m128*)(unsigned char*)&self->rotationOut) = *(const __m128*)&mod->unk60;
    (*(__m128*)(unsigned char*)&self->leftTranslation) = *(const __m128*)&mod->unk70;
    (*(__m128*)(unsigned char*)&self->leftRotation) = *(const __m128*)&mod->unk80;
    (*(__m128*)(unsigned char*)&self->rightTranslation) = *(const __m128*)&mod->unk90;
    (*(__m128*)(unsigned char*)&self->rightRotation) = *(const __m128*)&mod->unkA0;
    *(unsigned char*)&self->invertLeftTransform = mod->invertLeftTransform;
    *(unsigned char*)&self->invertRightTransform = mod->invertRightTransform;
    *(unsigned char*)&self->invertResult = mod->invertResult;
    return self;
}
