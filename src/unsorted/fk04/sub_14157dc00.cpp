// name: NiAVObject::RefreshShaderPropertyRecursive  // src: GUESS (confidence: medium) (recurses NiNode children via vtable, calls SetMaterial on BSGeometry shader property)
// sub_14157dc00: recursively traverses NiAVObject tree and refreshes shader property on BSGeometry leaves
#include "types/BSShaderProperty.h"
#include <stdint.h>

// Opaque_14157dc00_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14157dc00_arg2;

namespace {
// Struct_14157dc00_geom: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157dc00_geom {
    unsigned char _pad_0[0x128];
    void* prop;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_14157dc00_geom) == 0x130, "Struct_14157dc00_geom layout");
}

namespace {
// Struct_14157dc00_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14157dc00_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14157dc00_node) == 0x128, "Struct_14157dc00_node layout");
}

struct BSShaderProperty;

extern "C" unsigned int sub_14157dc00(void* obj, Opaque_14157dc00_arg2* context /* src: GUESS (low) */) {
    unsigned int res = 0;
    if (!obj)
        return 0;

    Struct_14157dc00_geom* geom = (Struct_14157dc00_geom*)(*(char* (**)(void*))(*(uintptr_t*)obj + 0x38))(obj);
    if (geom) {
        BSShaderProperty* prop = (BSShaderProperty*)geom->prop;
        if (prop) {
            prop->SetMaterial((BSShaderMaterial*)(*(char**)&prop->material), true);
        }
        return 0;
    }

    Struct_14157dc00_node* node = (Struct_14157dc00_node*)(*(char* (**)(void*))(*(uintptr_t*)obj + 0x18))(obj);
    if (node) {
        unsigned int i = 0;
        unsigned int count = node->count;
        if (count) {
            do {
                if (res == 1)
                    break;
                void** children = (void**)node->children;
                res = sub_14157dc00(children[i], context);
                ++i;
            } while (i < count);
        }
    }
    return res;
}
