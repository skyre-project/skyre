// name: UpdateModelSkin  // src: COMMUNITY (CrashLogger; the code agrees: recursively sets skin tint color on lighting materials)
// sub_14043da10: recursive scene graph visitor copying 12-byte vector to matching shader property
#include "types/BSShaderMaterial.h"
#include "types/NiNode.h"
#include "types/BSShaderProperty.h"
#include "types/NiObject.h"
#include "types/BSGeometry.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14043da10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043da10_a2 {
    void* color;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14043da10_a2) == 0x8, "Struct_14043da10_a2 layout");
}

// Opaque_14043da10_rtti: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14043da10_rtti;

extern "C" char DAT_1433d49d8[];

extern "C" int sub_14043da10(NiObject* self, Struct_14043da10_a2* a2);

namespace {
struct Vec3 {
    uint64_t lo;
    uint32_t hi;
};
}

extern "C" int sub_14043da10(NiObject* self, Struct_14043da10_a2* colorSource /* src: GUESS (low) */) {
    int res = 0;
    if (!self)
        return 0;

    BSGeometry* geom = self->AsGeometry();
    if (geom) {
        BSShaderProperty* prop = geom->shaderProperty;
        if (prop) {
            Opaque_14043da10_rtti* rtti = (Opaque_14043da10_rtti*)prop->GetRTTI();
            if (rtti == (void*)BSLightingShaderProperty_ms_RTTI) {
                BSShaderMaterial* sub = prop->material;
                if (sub) {
                    if (sub->GetFeature() == 5) {
                        Vec3* src = (Vec3*)colorSource->color;
                        *(Vec3*)((uintptr_t)sub + 0xA0) = *src;
                    }
                }
            }
        }
        return 0;
    }

    NiNode* node = self->AsNode();
    if (!node)
        return 0;

    uint16_t count = node->children.freeIdx;
    if (!count)
        return 0;

    uint32_t i = 0;
    uintptr_t offset = 0;
    do {
        if (res == 1)
            break;
        NiObject* child = (NiObject*)*(void**)((uintptr_t)node->children.data + offset);
        res = sub_14043da10(child, colorSource);
        ++i;
        offset += 8;
    } while (i < count);

    return res;
}
