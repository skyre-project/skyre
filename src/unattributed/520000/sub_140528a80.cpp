// name: SetNodeScale  // src: GUESS (confidence: low) (copies one float into a sub-object's +0x74 field, then updates it; looks like a scale setter)
#include "global_names.h"  // global names
struct NiAVObject;
struct NiUpdateData;

namespace {
// Struct_140528a80_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140528a80_unk00 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140528a80_unk00) == 0x40, "Struct_140528a80_unk00 layout");
}

namespace {
// Struct_140528a80_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140528a80_unk00_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140528a80_unk00_2) == 0x18, "Struct_140528a80_unk00_2 layout");
}

namespace {
struct Struct_140528a80_child;
}
namespace {
// Struct_140528a80_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140528a80_root {
    unsigned char _pad_0[0x128];
    Struct_140528a80_child* child;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_140528a80_root) == 0x130, "Struct_140528a80_root layout");
}

namespace {
// Struct_140528a80_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140528a80_src {
    unsigned char _pad_0[0x8];
    float posZ;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140528a80_src) == 0x10, "Struct_140528a80_src layout");
}

namespace {
// Struct_140528a80_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140528a80_child {
    Struct_140528a80_unk00_2* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xA4];
    float height;  // AC  src: GUESS (low)
};
static_assert(sizeof(Struct_140528a80_child) == 0xB0, "Struct_140528a80_child layout");
}

namespace {
struct Struct_140528a80_sub;
}
namespace {
// Struct_140528a80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140528a80_self {
    unsigned char _pad_0[0x18];
    int posZ;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    Struct_140528a80_sub* node;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140528a80_self) == 0x30, "Struct_140528a80_self layout");
}

namespace {
// Struct_140528a80_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140528a80_sub {
    Struct_140528a80_unk00* unk00;  // 00
    unsigned char _pad_8[0x64];
    float posX;                        // 6C  src: GUESS (medium)
    float posY;                        // 70  src: GUESS (medium)
    float posZ;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_140528a80_sub) == 0x78, "Struct_140528a80_sub layout");
}
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" char DAT_143435be8[];
extern "C" char DAT_143204080[];

// Copies src->[8] into self->[0x18] and into the sub-object at self->[0x28] (+0x74), then notifies it via sub_140ee0930 (NiAVObject::Update).
extern "C" void sub_140528a80(Struct_140528a80_self* self /* src: GUESS (medium) */, Struct_140528a80_src* src /* src: GUESS (medium) */) {
    self->posZ = *(int*)&src->posZ;
    Struct_140528a80_sub* sub = self->node;  // src: GUESS (medium)
    if (sub) {
        // Volatile self-stores force the sub-object's cached fields to be written back.
        *(volatile float*)&sub->posX = sub->posX;
        *(volatile float*)&sub->posY = sub->posY;
        sub->posZ = src->posZ;
        Struct_140528a80_root* root = (Struct_140528a80_root*)(*(void* (**)(void*))(sub->unk00)->unk38)(sub);  // src: GUESS (low)
        if (root) {
            Struct_140528a80_child* child = root->child;  // src: GUESS (low)
            if (child) {
                // Only the child matching the expected type id gets the new value.
                if ((*(void* (**)(void*))(child->vtbl)->unk10)(child) == (void*)g_SetShaderPropertyValueRecursive_data)
                    child->height = src->posZ;
            }
        }
        NiAVObject_Update((NiAVObject*)self->node, (NiUpdateData*)g_TESObjectREFR_SetZPositionAndUpdate_pNiUpdateData);
    }
}
