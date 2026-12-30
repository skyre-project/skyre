// name: BSShaderPropertyLightData::PopLightListFence  // src: COMMUNITY (CrashLogger; the code agrees: removes entries after fence index, resets fence to -1)
#include "types/BSTriShape.h"

namespace {
// Struct_141569470_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141569470_self_b {
    unsigned char _pad_0[0x20];
    bool hasFence;  // 20  src: GUESS (medium)
};
}
struct BSGeometry;

namespace {
// Struct_141569470_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141569470_entry {
    unsigned char _pad_0[0x18];
    unsigned char geometryList[0x2E];  // +18  src: GUESS (medium)
    char isInUse;  // 46  src: GUESS (low)
};
static_assert(sizeof(Struct_141569470_entry) == 0x47, "Struct_141569470_entry layout");
}

namespace {
// Struct_141569470_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141569470_self {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long count;                    // 10  src: GUESS (medium)
    long long fenceIndex;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141569470_self) == 0x20, "Struct_141569470_self layout");
}
extern "C" void NiTListBase_Remove(void*, BSGeometry*, void*);  // 141569cc0
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned long long, unsigned, unsigned, int);  // 140ce0980
namespace {
// the light array of this object: entries, and the count in the block at +0x10
struct LightArray_141569470 {
    Struct_141569470_entry** data;  // 00
    unsigned char unk08[8];
    unsigned int size;              // 10
    __forceinline void Erase(unsigned int index) {
        Struct_141569470_entry** const entries = data;
        if (size == 1) {
            if (entries)
                size = 0;
        } else {
            ((void (*)(void*, void*, unsigned int, unsigned int, unsigned int, int))BSTArrayBase_MoveItems)(&size, entries, index, index + 1, size - index - 1, 8);
            --size;
        }
    }
};
}

// body: MUDCRAB (unmapped/support/BSShaderPropertyLightData_1569470.cpp)
extern "C" void sub_141569470(Struct_141569470_self* self /* src: GUESS (low) */, BSTriShape* context /* src: GUESS (low) */) {
    LightArray_141569470& lights = *(LightArray_141569470*)self;
    ((Struct_141569470_self_b*)self)->hasFence = (int)self->fenceIndex != -1;
    // walk back over the pending entries down to the fence
    for (unsigned int i = lights.size - 1; lights.size != 0 && i >= *(unsigned int*)&self->fenceIndex && i != 0xffffffffu; --i) {
        Struct_141569470_entry* const entry = lights.data[i];  // src: GUESS (medium)
        if (entry->isInUse == 0) {
            NiTListBase_Remove((void*)&entry->geometryList[0], context, 0);
            lights.Erase(i);
        }
    }
    *(int*)&self->fenceIndex = -1;
}
