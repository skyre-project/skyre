// name: ApplyShaderParamsToSubtree  // src: GUESS (confidence: medium) (recurses node children, writes shader param fields on geometry's BSShaderProperty, calls SetMaterial)
// sub_140226630: recursively updates shader property parameters across a scene graph subtree
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140226630_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140226630_obj {
    unsigned char _pad_0[0x128];
    void* shaderProperty;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_140226630_obj) == 0x130, "Struct_140226630_obj layout");
}

namespace {
// Struct_140226630_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140226630_p {
    unsigned char _pad_0[0x130];
    unsigned short materialValue;  // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_140226630_p) == 0x132, "Struct_140226630_p layout");
}

namespace {
// Struct_140226630_sp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140226630_sp {
    unsigned char _pad_0[0x78];
    char* material;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140226630_sp) == 0x80, "Struct_140226630_sp layout");
}

namespace {
// Struct_140226630_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140226630_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140226630_node) == 0x128, "Struct_140226630_node layout");
}

struct BSShaderProperty;

extern "C" void BSShaderProperty_SetMaterial(BSShaderProperty* self, void* a, bool force);  // 1414e8000

extern "C" char DAT_1433d49d8[];
extern "C" char DAT_1433d4a10[];
extern "C" char DAT_1433d4dc0[];

namespace {

struct NiObject {
    void** vtbl;

    __forceinline void* GetRTTI() {
        return (*(void* (**)(NiObject*))((char*)vtbl + 0x10))(this);
    }
    __forceinline void* AsNode() {
        return (*(void* (**)(NiObject*))((char*)vtbl + 0x18))(this);
    }
    __forceinline void* AsGeometry() {
        return (*(void* (**)(NiObject*))((char*)vtbl + 0x38))(this);
    }
};

struct Param {
    uint16_t unk0;
    uint16_t pad2;
    uint32_t c0;
    uint32_t c1;
    uint32_t c2;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint32_t sub_140226630(NiObject* obj, const Param* param) {
    uint32_t res = 0;
    if (!obj)
        return 0;

    if (obj->AsGeometry()) {
        NiObject* prop = (NiObject*)((Struct_140226630_obj*)obj)->shaderProperty;
        if (!prop || prop->GetRTTI() != (void*)BSLightingShaderProperty_ms_RTTI) {
            NiObject* grassProperty = (NiObject*)((Struct_140226630_obj*)obj)->shaderProperty;
            if (!grassProperty || grassProperty->GetRTTI() != (void*)BSGrassShaderProperty_ms_RTTI)
                goto check_lighting;
        }
        {
            NiObject* p = (NiObject*)((Struct_140226630_obj*)obj)->shaderProperty;
            if (!p)
                goto recurse;
            ((Struct_140226630_p*)p)->materialValue = param->unk0;
        }

    check_lighting:
        NiObject* effectProperty = (NiObject*)((Struct_140226630_obj*)obj)->shaderProperty;
        if (effectProperty && effectProperty->GetRTTI() == (void*)BSEffectShaderProperty_ms_RTTI) {
            BSShaderProperty* sp = (BSShaderProperty*)((Struct_140226630_obj*)obj)->shaderProperty;
            if (sp) {
                BSShaderProperty_SetMaterial(sp, ((Struct_140226630_sp*)sp)->material, true);
                *(uint32_t*)(((Struct_140226630_sp*)sp)->material + 0x48) = param->c0;
                *(uint32_t*)(((Struct_140226630_sp*)sp)->material + 0x4C) = param->c1;
                *(uint32_t*)(((Struct_140226630_sp*)sp)->material + 0x50) = param->c2;
            }
        }
    }

recurse:
    Struct_140226630_node* node = (Struct_140226630_node*)obj->AsNode();
    if (!node)
        return 0;

    uint32_t i = 0;
    uint32_t count = node->count;
    if (count) {
        do {
            if (res == 1)
                break;
            NiObject** children = (NiObject**)node->children;
            res = sub_140226630(children[i], param);
            ++i;
        } while (i < count);
    }
    return res;
}
