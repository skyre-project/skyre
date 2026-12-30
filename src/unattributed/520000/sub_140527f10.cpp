// name: TESObjectREFR::SetZPositionAndUpdate  // src: GUESS (confidence: low) (writes float at +0x74 likely a Z of a NiPoint3 at +0x6c, then calls NiAVObject::Update)
// Setter: propagates a2->[8] into this/child/subobject fields and calls sub_140ee0930.
#include <windows.h>
#include "global_names.h"  // global names
struct NiAVObject;
struct NiUpdateData;

namespace {
// Struct_140527f10_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140527f10_unk00 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140527f10_unk00) == 0x40, "Struct_140527f10_unk00 layout");
}

namespace {
// Struct_140527f10_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140527f10_unk00_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140527f10_unk00_2) == 0x18, "Struct_140527f10_unk00_2 layout");
}

namespace {
// Struct_140527f10_sibling: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140527f10_sibling {
    unsigned char _pad_0[0x20];
    unsigned int height;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140527f10_sibling) == 0x28, "Struct_140527f10_sibling layout");
}

namespace {
struct Struct_140527f10_node;
}
namespace {
// Struct_140527f10_subobjRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140527f10_subobjRoot {
    unsigned char _pad_0[0x128];
    Struct_140527f10_node* shaderProperty;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_140527f10_subobjRoot) == 0x130, "Struct_140527f10_subobjRoot layout");
}

namespace {
struct Struct_140527f10_subobj;
}
namespace {
// Struct_140527f10_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140527f10_child {
    unsigned char _pad_0[0x18];
    unsigned int height;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xC];
    Struct_140527f10_subobj* sceneNode;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140527f10_child) == 0x30, "Struct_140527f10_child layout");
}

namespace {
// Struct_140527f10_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140527f10_node {
    Struct_140527f10_unk00_2* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xA4];
    unsigned int waterHeight;  // AC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140527f10_node) == 0xB0, "Struct_140527f10_node layout");
}

namespace {
// Struct_140527f10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140527f10_self {
    unsigned char _pad_0[0x1C];
    unsigned int height;  // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x20];
    Struct_140527f10_sibling* sibling;    // 40  src: GUESS (low)
    void* displacement;                        // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140527f10_self) == 0x50, "Struct_140527f10_self layout");
}

namespace {
// Struct_140527f10_srcData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140527f10_srcData {
    unsigned char _pad_0[0x8];
    float height;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140527f10_srcData) == 0x10, "Struct_140527f10_srcData layout");
}

namespace {
// Struct_140527f10_subobj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140527f10_subobj {
    Struct_140527f10_unk00* unk00;  // 00
    unsigned char _pad_8[0x64];
    float positionX;                        // 6C  src: GUESS (medium)
    float positionY;                        // 70  src: GUESS (medium)
    float positionZ;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_140527f10_subobj) == 0x78, "Struct_140527f10_subobj layout");
}

extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" char DAT_143435be8[];
extern "C" char DAT_143204080[];

extern "C" void sub_140527f10(Struct_140527f10_self* selfRef /* src: GUESS (medium) */, Struct_140527f10_srcData* src /* src: GUESS (medium) */) {
    Struct_140527f10_self* self = selfRef;
    Struct_140527f10_srcData* srcData = src;  // src: GUESS (medium) source record; +8 holds the value being propagated
    Struct_140527f10_child* child = (Struct_140527f10_child*)self->displacement;  // src: GUESS (medium) child object at +0x48
    self->height = *(unsigned int*)&srcData->height;
    if (child) {
        child->height = *(unsigned int*)&srcData->height;
        Struct_140527f10_subobj* subobj = child->sceneNode;  // src: GUESS (medium) subobject at +0x28
        if (subobj) {
            float oldX = subobj->positionX;  // src: GUESS (low) first float field
            float oldY = subobj->positionY;  // src: GUESS (low) second float field
            float newZ = srcData->height;  // src: GUESS (low) value written to +0x74
            subobj->positionX = oldX;
            subobj->positionY = oldY;
            subobj->positionZ = newZ;
            Struct_140527f10_subobjRoot* subobjRoot = (Struct_140527f10_subobjRoot*)(*(void* (**)(void*))(subobj->unk00)->unk38)(subobj);  // src: GUESS (low) virtual slot 7 result
            if (subobjRoot) {
                Struct_140527f10_node* node = subobjRoot->shaderProperty;  // src: GUESS (low) node at +0x128
                if (node) {
                    // only update the node when its vtable query matches the known singleton
                    if ((*(void* (**)(void*))(node->vtbl)->unk10)(node) == (void*)g_SetShaderPropertyValueRecursive_data)
                        node->waterHeight = *(unsigned int*)&srcData->height;
                }
            }
            NiAVObject_Update((NiAVObject*)child->sceneNode, (NiUpdateData*)g_TESObjectREFR_SetZPositionAndUpdate_pNiUpdateData);
        }
    }
    Struct_140527f10_sibling* sibling = self->sibling;  // src: GUESS (low) secondary pointer at +0x40
    if (sibling)
        sibling->height = *(unsigned int*)&srcData->height;
}
