// name: SyncLinkedNodeStateAndUpdate  // src: GUESS (confidence: low) (searches a global table for self, copies self+0xa8 into linked nodes and their targets, then calls N)
// sub_14052e3b0: find self in global table, propagate self+0xa8 to linked objects; always returns 0
#include "types/ShadowSceneNode.h"
#include "types/NiAVObject.h"
#include "types/TESWaterSystem.h"
#include "global_names.h"  // global names
struct NiAVObject;
struct NiUpdateData;

namespace {
// Struct_14052e3b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052e3b0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14052e3b0_unk00) == 0x18, "Struct_14052e3b0_unk00 layout");
}

namespace {
// Struct_14052e3b0_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052e3b0_other {
    unsigned char _pad_0[0x20];
    int height;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14052e3b0_other) == 0x28, "Struct_14052e3b0_other layout");
}

namespace {
struct Struct_14052e3b0_node;
}
namespace {
// Struct_14052e3b0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052e3b0_owner {
    unsigned char _pad_0[0x128];
    Struct_14052e3b0_node* ownerChild;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_14052e3b0_owner) == 0x130, "Struct_14052e3b0_owner layout");
}

namespace {
// Struct_14052e3b0_linked: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14052e3b0_linked {
    unsigned char _pad_0[0x18];
    int height;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xC];
    void* sceneNode;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14052e3b0_linked) == 0x30, "Struct_14052e3b0_linked layout");
}

namespace {
// Struct_14052e3b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14052e3b0_node {
    Struct_14052e3b0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xA4];
    int waterHeight;  // AC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14052e3b0_node) == 0xB0, "Struct_14052e3b0_node layout");
}

namespace {
// Struct_14052e3b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14052e3b0_self {
    unsigned char _pad_0[0xA8];
    float height;  // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x7C];
    void* shaderProperty;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_14052e3b0_self) == 0x130, "Struct_14052e3b0_self layout");
}

namespace {
// Struct_14052e3b0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14052e3b0_entry {
    unsigned char _pad_0[0x1C];
    int height;                          // 1C  src: GUESS (medium)
    void* geometry;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    Struct_14052e3b0_other* reflections;      // 40  src: GUESS (low)
    Struct_14052e3b0_linked* linked;     // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_14052e3b0_entry) == 0x50, "Struct_14052e3b0_entry layout");
}
extern "C" char DAT_143435be8[];
extern "C" TESWaterSystem* DAT_1421a05e8;  // class: TESWaterSystem (te: singleton (methods retail calls on it))
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char DAT_143204080[];
struct ShadowSceneNode;
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930: NiAVObject::Update

extern "C" long long sub_14052e3b0(Struct_14052e3b0_self* self /* src: GUESS (medium) */) {
    if (!self) return 0;
    Struct_14052e3b0_node* node = (Struct_14052e3b0_node*)self->shaderProperty;  // src: GUESS (low)
    if (!node) return 0;
    if ((char*)(*(void* (**)(void*))(node->vtbl)->unk10)(node) != g_SetShaderPropertyValueRecursive_data) return 0;
    node->waterHeight = *(int*)&self->height;
    unsigned int count = TESWaterSystem_pInstance->waterObjects.size;  // src: GUESS (medium)
    if (!count) return 0;
    char** table = ((char**)TESWaterSystem_pInstance->waterObjects.data);  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    Struct_14052e3b0_entry* entry;  // src: GUESS (medium)
    do {
        entry = (Struct_14052e3b0_entry*)table[idx];
        if ((char*)entry->geometry == (char*)self) goto found;
        idx++;
    } while (idx < count);
    return 0;
found:
    if (!entry) return 0;
    {
        Struct_14052e3b0_linked* linked = entry->linked;  // src: GUESS (medium)
        entry->height = *(int*)&self->height;
        if (linked) {
            linked->height = *(int*)&self->height;
            NiAVObject* target = (NiAVObject*)linked->sceneNode;  // src: GUESS (medium)
            if (target) {
                // reads and rewrites target+0x6c/0x70 unchanged, then stores self+0xa8 as the third component
                float pos0 = target->local.translate.x;  // src: GUESS (low)
                float pos1 = target->local.translate.y;  // src: GUESS (low)
                float pos2 = self->height;  // src: GUESS (low)
                target->local.translate.x = pos0;
                target->local.translate.y = pos1;
                target->local.translate.z = pos2;
                Struct_14052e3b0_owner* owner = (Struct_14052e3b0_owner*)(*(void* (**)(void*))(*(char**)linked->sceneNode + 0x38))(target);  // src: GUESS (medium)
                if (owner) {
                    Struct_14052e3b0_node* ownerChild = owner->ownerChild;  // src: GUESS (medium)
                    if (ownerChild) {
                        if ((char*)(*(void* (**)(void*))(ownerChild->vtbl)->unk10)(ownerChild) == g_SetShaderPropertyValueRecursive_data)
                            ownerChild->waterHeight = *(int*)&self->height;
                    }
                }
                NiAVObject_Update(target, (NiUpdateData*)g_TESObjectREFR_SetZPositionAndUpdate_pNiUpdateData);
            }
        }
        Struct_14052e3b0_other* other = entry->reflections;  // src: GUESS (low)
        if (other) other->height = *(int*)&self->height;
        g_pMainShadowSceneNode->UpdateObjectLighting((NiAVObject*)self, 0);
    }
    return 0;
}
