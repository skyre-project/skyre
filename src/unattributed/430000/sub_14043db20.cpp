// name: UpdateModelHair  // src: COMMUNITY (CrashLogger; the code agrees: recursively writes hair tint colour on hair-tint lighting materials)
// Recursive walk: on a matched leaf copies *a2 (double + dword) into obj+0xA0/0xA8; otherwise recurses over child table.
#include "types/BSShaderMaterial.h"
#include "skd_ints.h"
#include "types/NiNode.h"
#include "types/BSShaderProperty.h"
#include "types/NiObject.h"
#include "types/BSGeometry.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14043db20_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043db20_target {
    unsigned char _pad_0[0xA0];
    double colorXY;                       // A0  src: GUESS (low)
    unsigned int colorZ;                 // A8  src: GUESS (low)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_14043db20_target) == 0xB0, "Struct_14043db20_target layout");
}

namespace {
struct Struct_14043db20_src;
}

namespace {
// Struct_14043db20_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043db20_src {
    unsigned char _pad_0[0x8];
    unsigned int colorZ;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14043db20_src) == 0x10, "Struct_14043db20_src layout");
}

namespace {
// Struct_14043db20_srcValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043db20_srcValue {
    Struct_14043db20_src* sourceColor;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14043db20_srcValue) == 0x8, "Struct_14043db20_srcValue layout");
}

extern "C" char DAT_1433d49d8[];

extern "C" int sub_14043db20(NiObject* self /* src: GUESS (high) */, Struct_14043db20_srcValue* srcValue /* src: GUESS (medium) */);

extern "C" int sub_14043db20(NiObject* self, Struct_14043db20_srcValue* srcValue /* src: GUESS (low) */) {
    int result = 0;  // src: GUESS (medium)
    if (!self) return 0;
    BSGeometry* parent = self->AsGeometry();  // src: GUESS (medium)
    if (parent) {
        BSShaderProperty* child = parent->shaderProperty;  // src: GUESS (medium)
        if (child) {
            // Leaf match: the child's id must equal the DAT global before its target is written.
            if ((char*)child->GetRTTI() == BSLightingShaderProperty_ms_RTTI) {
                BSShaderMaterial* target = child->material;  // src: GUESS (medium)
                if (target) {
                    if ((unsigned)target->GetFeature() == 6) {
                        Struct_14043db20_src* src = srcValue->sourceColor;  // src: GUESS (medium)
                        _mm_store_sd(&((Struct_14043db20_target*)target)->colorXY, _mm_load_sd((double*)src));
                        ((Struct_14043db20_target*)target)->colorZ = src->colorZ;
                    }
                }
            }
        }
        return 0;
    }
    NiNode* node = self->AsNode();  // src: GUESS (medium)
    if (!node) return 0;
    unsigned index = 0;  // src: GUESS (medium)
    unsigned count = node->children.freeIdx;  // src: GUESS (medium)
    if (!count) return 0;
    u64 offset = 0;  // src: GUESS (low)
    while (result != 1) {
        // Walk child table at node+0x118; stop once a leaf reports success.
        result = sub_14043db20((NiObject*)(*(char**)((char*)node->children.data + offset)), srcValue);  // src: GUESS (low)
        ++index;
        offset += 8;
        if (index >= count) return result;
    }
    return 1;
}
