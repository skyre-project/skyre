// name: NiAVObject_SetSkinDataValueRecursive  // src: GUESS (confidence: medium) (walks NiNode children recursively; at BSGeometry writes *val into skin data at +0x54)
// sub_14052e880: recursively sets a 32-bit value on geometry skin data in a NiAVObject tree
#include "types/BSShaderProperty.h"
#include "types/NiNode.h"
#include "types/BSGeometry.h"
#include "types/BSFadeNode.h"
#include <stdint.h>

namespace {
// Struct_14052e880_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052e880_data {
    unsigned char _pad_0[0x54];
    unsigned int unk54;  // 54
};
static_assert(sizeof(Struct_14052e880_data) == 0x58, "Struct_14052e880_data layout");
}

extern "C" int sub_14052e880(BSFadeNode* self, unsigned int* val) {
    int res = 0;
    if (self) {
        BSGeometry* geom = self->AsGeometry();
        if (geom) {
            BSShaderProperty* skin = geom->shaderProperty;
            if (skin) {
                Struct_14052e880_data* data = (Struct_14052e880_data*)skin->material;
                data->unk54 = *val;
            }
        } else {
            NiNode* node = self->AsNode();
            if (node) {
                unsigned int i = 0;
                unsigned int count = node->children.freeIdx;
                if (count) {
                    do {
                        if (res == 1)
                            break;
                        void** children = (void**)node->children.data;
                        res = sub_14052e880((BSFadeNode*)(children[i]), val);
                        ++i;
                    } while (i < count);
                }
            }
        }
    }
    return res;
}
