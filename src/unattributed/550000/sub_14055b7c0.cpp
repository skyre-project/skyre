// name: BuildNodeTransformTable  // src: GUESS (confidence: low) (walks root NiNode children at +0x118, indexes by atoinode name, fills per-child transform and angle )
// sub_14055b7c0: builds a table of per-node transform/parameter arrays from a NiNode hierarchy and registers it.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14055b7c0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055b7c0_owner {
    unsigned char _pad_0[0x8];
    unsigned char nodeMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14055b7c0_owner) == 0x10, "Struct_14055b7c0_owner layout");
}

// Opaque_14055b7c0_dummy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055b7c0_dummy;

namespace {
// Struct_14055b7c0_root: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055b7c0_root {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x4];
    unsigned short count;  // 124  src: GUESS (low)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_14055b7c0_root) == 0x128, "Struct_14055b7c0_root layout");
}

namespace {
// Struct_14055b7c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055b7c0_node {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x100];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x4];
    unsigned short childCount;  // 124  src: GUESS (medium)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_14055b7c0_node) == 0x128, "Struct_14055b7c0_node layout");
}

namespace {
// Struct_14055b7c0_subChild: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055b7c0_subChild {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x30];
    unsigned char rotation[0x24];          // 48  src: GUESS (medium)
    float posX;                        // 6C  src: GUESS (medium)
    float posY;                        // 70  src: GUESS (medium)
    float posZ;                        // 74  src: GUESS (medium)
    unsigned char _pad_78[0x34];
    unsigned int unkAC;  // AC
};
static_assert(sizeof(Struct_14055b7c0_subChild) == 0xB0, "Struct_14055b7c0_subChild layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" void NiMatrix3_ExtractAngleAndAxis(void* mat, float* angle, float* x, float* y, float* z);  // 140edd980
extern "C" unsigned int BSTHashMap_SetAt_5bf40(void* map, int* key, void* val, void* node);  // 14055bf40
extern "C" __declspec(dllimport) int atoi(const char* str);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct SubEntry {
    float x;
    float y;
    float z;
    uint32_t unk0C;
    float val10;
    float angle;

    __forceinline SubEntry() : x(0.0f), y(0.0f), z(0.0f) {}

    static void* operator new[](size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
};

struct MainEntry {
    SubEntry* ptr;
    uint32_t count;
    uint32_t pad;

    static void* operator new[](size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
};

struct MainArray {
    MainEntry* data;
    uint32_t size;
    uint32_t pad;
};

}  // namespace

extern "C" unsigned int sub_14055b7c0(Struct_14055b7c0_owner* owner /* src: GUESS (low) */, int key /* src: GUESS (low) */,
                                      Struct_14055b7c0_root* root /* src: GUESS (medium) */, float angleSeed /* src: GUESS (low) */) {
    uint16_t count = root->count;  // src: GUESS (medium) child count at +0x124
    MainArray arr;  // src: GUESS (medium) local result array passed to registration
    arr.data = nullptr;
    arr.size = 0;
    arr.pad = 0;

    MainEntry* entries = new MainEntry[count];  // src: GUESS (medium) per-child entry table
    arr.data = entries;
    arr.size = count;
    memset(entries, 0, 16ull * count);

    Opaque_14055b7c0_dummy* dummy = nullptr;  // src: GUESS (low) out-param for Update
    NiAVObject_Update((void**)root, &dummy);  // NiAVObject::Update on the root

    uint32_t i = 0;  // src: GUESS (medium) loop index over root children
    if (root->count != 0) {
        do {
            void** children = (void**)root->children;  // src: GUESS (medium) root child array
            void* child = children[i];  // src: GUESS (medium) current root child
            Struct_14055b7c0_node* node = (Struct_14055b7c0_node*)(*(char* (**)(void*))(*(char**)child + 0x18))(child);  // src: GUESS (medium) child node
            unsigned int idx = atoi((const char*)node->name);  // src: GUESS (medium) index parsed from node name
            if (entries[idx].ptr != nullptr) {
                return idx;
            }

            uint16_t subCount = node->childCount;  // src: GUESS (medium)
            SubEntry* subEntries = new SubEntry[subCount];
            entries[idx].ptr = subEntries;
            entries[idx].count = node->childCount;

            uint32_t j = 0;  // src: GUESS (medium) loop index over node children
            if (node->childCount != 0) {
                do {
                    SubEntry* curBase = entries[idx].ptr;  // src: GUESS (medium)
                    Struct_14055b7c0_subChild* subChild = (Struct_14055b7c0_subChild*)((char**)node->children)[j];

                    curBase[j].x = subChild->posX;
                    curBase[j].y = subChild->posY;
                    curBase[j].z = subChild->posZ;
                    curBase[j].unk0C = subChild->unkAC;

                    float x, y, z;  // src: GUESS (low) decomposed rotation components
                    NiMatrix3_ExtractAngleAndAxis(&subChild->rotation, &angleSeed, &x, &z, &y);

                    float ang = angleSeed;  // src: GUESS (low)
                    if (x > 0.0f) {
                        ang = -ang;
                        angleSeed = ang;
                    }
                    curBase[j].angle = ang;

                    const char* name = (const char*)subChild->name;  // src: GUESS (medium) node name string
                    float val;  // src: GUESS (low) numeric value parsed from name
                    if (name != nullptr) {
                        val = atoi(name);
                    } else {
                        val = 0.0f;
                    }
                    curBase[j].val10 = val;

                    ++j;
                } while (j < node->childCount);
            }
            ++i;
        } while (i < root->count);
    }

    return BSTHashMap_SetAt_5bf40(&owner->nodeMap, &key, &arr, &root);
}
