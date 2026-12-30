// name: UpdateGrabbedShaderHighlight  // src: GUESS (confidence: medium) (recursively walks NiAVObject children, writes shader field +0x282 1.0/2.0/0, called from GrabActorEf)
// sub_1405c7510: recursive NiAVObject scene graph traversal updating shader property field +0x282
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405c7510_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405c7510_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405c7510_unk00) == 0x20, "Struct_1405c7510_unk00 layout");
}

namespace {
struct Struct_1405c7510_data;
}

// Opaque_1405c7510_prop: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c7510_prop;

// Opaque_1405c7510_subProp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c7510_subProp;

namespace {
// Struct_1405c7510_castProp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c7510_castProp {
    unsigned char _pad_0[0x20];
    void* subProp;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405c7510_castProp) == 0x28, "Struct_1405c7510_castProp layout");
}

namespace {
// Struct_1405c7510_castSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c7510_castSub {
    unsigned char _pad_0[0x10];
    Struct_1405c7510_data* body;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c7510_castSub) == 0x18, "Struct_1405c7510_castSub layout");
}

namespace {
// Struct_1405c7510_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c7510_data {
    unsigned char _pad_0[0x282];
    unsigned short weight;  // 282  src: GUESS (low)
    unsigned char _pad_284[0x4];
};
static_assert(sizeof(Struct_1405c7510_data) == 0x288, "Struct_1405c7510_data layout");
}

namespace {
// Struct_1405c7510_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405c7510_a1 {
    Struct_1405c7510_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    void* prop;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1405c7510_a1) == 0x48, "Struct_1405c7510_a1 layout");
}

namespace {
// Struct_1405c7510_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405c7510_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1405c7510_node) == 0x128, "Struct_1405c7510_node layout");
}

extern "C" char DAT_143337678[];
extern "C" char DAT_143337690[];

namespace {

struct TraverseContext {
    void* target0;
    void* target1;
    uint8_t flag10;
};

__forceinline bool IsKindOf(const void* targetRtti, void* obj) {
    void* rtti = (*(void* (**)(void*))(*(char**)obj + 0x10))(obj);
    while (rtti) {
        if (rtti == targetRtti) {
            return true;
        }
        rtti = *(void**)((char*)rtti + 0x08);
    }
    return false;
}

__forceinline void* DynamicCast(const void* targetRtti, void* obj) {
    if (!obj) {
        return nullptr;
    }
    return IsKindOf(targetRtti, obj) ? obj : nullptr;
}

}  // namespace

extern "C" unsigned int sub_1405c7510(Struct_1405c7510_a1* object /* src: GUESS (medium) */, TraverseContext* traversal /* src: GUESS (medium) */) {
    unsigned int res = 0;
    if (!object) {
        return 0;
    }

    bool isTarget = (object == traversal->target0 || object == traversal->target1);
    Opaque_1405c7510_prop* prop = (Opaque_1405c7510_prop*)object->prop;
    if (prop) {
        Struct_1405c7510_castProp* castProp = (Struct_1405c7510_castProp*)DynamicCast(fBS2HkScaleSC, prop);
        if (castProp) {
            Opaque_1405c7510_subProp* subProp = (Opaque_1405c7510_subProp*)castProp->subProp;
            Struct_1405c7510_castSub* castSub = (Struct_1405c7510_castSub*)DynamicCast(bhkRigidBody_ms_RTTI, subProp);
            if (castSub) {
                uint16_t val;
                if (traversal->flag10) {
                    val = 0x3F80;
                } else {
                    val = isTarget ? 0x4000 : 0;
                }
                Struct_1405c7510_data* data = castSub->body;
                data->weight = val;
            }
        }
    }

    Struct_1405c7510_node* node = (Struct_1405c7510_node*)(*(void* (**)(void*))(object->vtbl)->unk18)(object);
    if (!node) {
        return 0;
    }

    unsigned int count = node->count;
    for (unsigned int i = 0; i < count; ++i) {
        if (res == 1) {
            break;
        }
        void** children = (void**)node->children;
        res = sub_1405c7510((Struct_1405c7510_a1*)(children[i]), traversal);
    }
    return res;
}
