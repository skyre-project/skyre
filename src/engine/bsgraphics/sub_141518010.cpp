// name: SetMatchingLeafDataRecursive  // src: GUESS (confidence: low) (recursive scene-graph walk; leaf type-id match gates a 16-byte copy into node+0x10c)
// sub_141518010: recursive visitor; on leaf (vfunc 0x38 non-null) copies 16 bytes into node+0x10c when vtable match, else walks children at +0x118/+0x122.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141518010_matchObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141518010_matchObj {
    unsigned char _pad_0[0x10C];
    float color;  // 10C  src: GUESS (low)
};
static_assert(sizeof(Struct_141518010_matchObj) == 0x110, "Struct_141518010_matchObj layout");
}

namespace {
// Struct_141518010_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141518010_data {
    void* color;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_141518010_data) == 0x8, "Struct_141518010_data layout");
}

namespace {
// Struct_141518010_leaf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141518010_leaf {
    unsigned char _pad_0[0x128];
    void* matchObj;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_141518010_leaf) == 0x130, "Struct_141518010_leaf layout");
}

namespace {
// Struct_141518010_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141518010_owner {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_141518010_owner) == 0x128, "Struct_141518010_owner layout");
}

extern "C" char DAT_1433d49d8[];
extern "C" char DAT_1433d4a10[];

extern "C" int sub_141518010(void* node /* src: GUESS (medium) */, Struct_141518010_data* data /* src: GUESS (medium) */) {
    int ret = 0;  // src: GUESS (medium) (return value of recursive walk)
    if (!node) return 0;
    Struct_141518010_leaf* leaf = (Struct_141518010_leaf*)(*(void* (**)(void*))(*(char**)node + 0x38))(node);  // src: GUESS (medium) (leaf probe result)
    if (leaf) {
        Struct_141518010_matchObj* matchObj = (Struct_141518010_matchObj*)leaf->matchObj;  // src: GUESS (low) (object checked by vtable id)
        bool matched = false;  // src: GUESS (medium) (set when id matches)
        if (matchObj) {
            void* id = (*(void* (**)(void*))(*(char**)matchObj + 0x10))(matchObj);  // src: GUESS (medium) (type id)
            if (id == (void*)BSLightingShaderProperty_ms_RTTI) {
                matched = true;
            } else {
                id = (*(void* (**)(void*))(*(char**)matchObj + 0x10))(matchObj);
                if (id == (void*)BSGrassShaderProperty_ms_RTTI) matched = true;
            }
        }
        if (matched) {
            _mm_storeu_ps(&matchObj->color, _mm_loadu_ps((float*)data->color));  // copy 16 bytes into node slot
        }
        return 0;
    }
    Struct_141518010_owner* owner = (Struct_141518010_owner*)(*(void* (**)(void*))(*(char**)node + 0x18))(node);  // src: GUESS (medium) (child container)
    if (!owner) return 0;
    unsigned int index = 0;  // src: GUESS (high) (loop counter)
    unsigned int count = owner->count;  // src: GUESS (medium) (child count)
    if (!count) return 0;
    size_t offset = 0;  // src: GUESS (medium) (byte offset into child array)
    while (ret != 1) {
        ret = sub_141518010(*(void**)(offset + (char*)owner->children), data);
        ++index;
        offset += 8;
        if (index >= count) return ret;
    }
    return 1;
}
