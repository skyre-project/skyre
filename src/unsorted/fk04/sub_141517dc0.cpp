// name: SetShaderPropertyVec4Recursive  // src: GUESS (confidence: low) (recurses over scene-graph children, writes a 16-byte value at +0x11c of RTTI-matched shader properti)
// Updates a 16-byte field at +0x11c on matching geometry shader properties in a scene graph subtree.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141517dc0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141517dc0_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141517dc0_vtbl) == 0x40, "Struct_141517dc0_vtbl layout");
}

namespace {
// Struct_141517dc0_prop: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141517dc0_prop {
    unsigned char _pad_0[0x11C];
    unsigned char color[0x4];  // 11C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141517dc0_prop) == 0x120, "Struct_141517dc0_prop layout");
}

extern "C" char DAT_1433d49d8[];
extern "C" char DAT_1433d4a10[];

namespace {

struct Obj {
    void** vtbl;
};

struct Geom {
    char pad[0x128];
    Obj* prop;
};

struct Node {
    char pad[0x118];
    Obj** children;
    uint16_t cap;
    uint16_t count;
};

struct Vec4 {
    __m128 v;
};

}  // namespace

extern "C" int sub_141517dc0(Obj* object /* src: GUESS (medium) */, Vec4** vector /* src: GUESS (medium) */) {
    int res = 0;
    if (!object)
        return 0;

    Geom* geom = (*(Geom * (**)(Obj*))((Struct_141517dc0_vtbl*)object->vtbl)->unk38)(object);
    if (geom) {
        Obj* prop = geom->prop;
        if (prop) {
            typedef void* (*GetRTTIFn)(Obj*);
            if (((GetRTTIFn)prop->vtbl[2])(prop) == (void*)BSLightingShaderProperty_ms_RTTI ||
                ((GetRTTIFn)prop->vtbl[2])(prop) == (void*)BSGrassShaderProperty_ms_RTTI) {
                *(Vec4*)((Struct_141517dc0_prop*)prop)->color = **vector;
            }
        }
        return 0;
    }

    Node* node = (*(Node * (**)(Obj*))((Struct_141517dc0_vtbl*)object->vtbl)->unk18)(object);
    if (node) {
        for (uint16_t i = 0, n = node->count; i < n; ++i) {
            if (res == 1)
                break;
            res = sub_141517dc0(node->children[i], vector);
        }
    }
    return res;
}
