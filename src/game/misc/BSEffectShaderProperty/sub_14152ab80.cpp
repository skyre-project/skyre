// name: ApplyEffectShaderValueRecursive  // src: GUESS (confidence: low) (recurses over node children at +0x118/+0x122, writes *value into the effect shader material at +0x54)
// Recursive visitor: conditionally stores *value into self->[0x128]->material->[0x54], then walks child array at +0x118 (count at +0x122) until a child returns 1.
#include "types/NiObject.h"
#include "types/BSEffectShaderMaterial.h"
#include "types/NiNode.h"
#include "types/BSShaderMaterial.h"
#include "types/BSShaderProperty.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14152ab80_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152ab80_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14152ab80_unk00) == 0x40, "Struct_14152ab80_unk00 layout");
}

namespace {
// Struct_14152ab80_material: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152ab80_material {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x20];
    unsigned int unk54;  // 54
};
static_assert(sizeof(Struct_14152ab80_material) == 0x58, "Struct_14152ab80_material layout");
}

namespace {
// Struct_14152ab80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14152ab80_self {
    Struct_14152ab80_unk00* unk00;  // 00
    unsigned char _pad_8[0x120];
    void* prop;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_14152ab80_self) == 0x130, "Struct_14152ab80_self layout");
}

extern "C" char DAT_1433d4dc0[];

extern "C" unsigned int sub_14152ab80(Struct_14152ab80_self* self /* src: GUESS (medium) */, unsigned int* value /* src: GUESS (low) */) {
    unsigned int result /* src: GUESS (high) */ = 0;
    if (!self)
        return 0;
    if (((NiObject*)self)->AsGeometry()) {  // class: GUESS (confidence: medium) (read, not recorded)
        char* child /* src: GUESS (medium) */ = (char*)self->prop;
        if (child) {
            if ((char*)((NiObject*)child)->GetRTTI() == BSEffectShaderProperty_ms_RTTI) {
                BSShaderProperty* prop /* src: GUESS (medium) */ = (BSShaderProperty*)self->prop;
                if (prop) {
                    BSShaderMaterial* material /* src: GUESS (medium) */ = prop->material;
                    if (material->uniqueCode == 0) {
                        prop->SetMaterial(material, true);
                        material = prop->material;
                    }
                    ((*(unsigned int*)&((BSEffectShaderMaterial*)material)->baseColor.alpha)) = *value;
                }
            }
        }
    }
    NiNode* node /* src: GUESS (medium) */ = ((NiObject*)self)->AsNode();  // class: GUESS (confidence: medium) (read, not recorded)
    if (!node)
        return 0;
    unsigned int i /* src: GUESS (high) */ = 0;
    unsigned int childCount /* src: GUESS (high) */ = node->children.freeIdx;
    if (childCount) {
        size_t childOffset /* src: GUESS (high) */ = 0;
        while (result != 1) {
            result = sub_14152ab80((Struct_14152ab80_self*)(*(char**)((char*)node->children.data + childOffset)), value);
            ++i;
            childOffset += 8;
            if (i >= childCount)
                return result;
        }
    }
    return result;
}
