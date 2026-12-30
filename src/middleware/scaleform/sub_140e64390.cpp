// name: GFxCachedStroke::AddShapePathVertices  // src: GUESS (confidence: medium) (adds a path's points, scaled to 16-bit numbers, to the vertex array and notes the new number of vertices)
// sub_140e64390: append one path's scaled (x,y) points as int16 pairs to a vertex buffer and record the new vertex count in a u32 list.
#include "types/Struct_140e64390.h"

namespace {
// Struct_140e64390_a3_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e64390_a3_el {
    unsigned char path[0x20];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e64390_ent_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e64390_ent_b {
    unsigned char _pad_0[0x20];
    char** pages;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140e64390_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e64390_ent {
    unsigned char _pad_0[0x8];
    unsigned int vertexCount;                 // 08  src: GUESS (medium)
    unsigned int startVertex;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int style;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e64390_ent) == 0x1C, "Struct_140e64390_ent layout");
}

namespace {
// Struct_140e64390_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxCachedStroke at the same offsets
struct Struct_140e64390_a1 {
    unsigned int Style;  // 00
    unsigned char _pad_4[0x4];
    void* Coords;                        // 08
    unsigned long long Coords_Size;           // 10
    unsigned char _pad_18[0x18];
    void* CoordCounts;                        // 30
    unsigned long long CoordCounts_Size;           // 38
    unsigned long long CoordCounts_Policy_Capacity;           // 40
};
static_assert(sizeof(Struct_140e64390_a1) == 0x48, "Struct_140e64390_a1 layout");
}
extern "C" void GArrayData_Resize_67f50(void* self, unsigned long long n);  // 140e67f50
extern "C" void GArrayDataBase_unsigned_int_Reserve(long long* self, long long pheapAddr, unsigned long long newCapacity);  // 140e67af0

extern "C" long long sub_140e64390(Struct_140e64390_a1* elem /* src: GUESS (low) */, Struct_140e64390* shape /* src: GUESS (medium) */, unsigned pathIndex /* src: GUESS (medium) */, float scale) {
    unsigned i = 0;
    unsigned long long oldSize = elem->Coords_Size;
    Struct_140e64390_ent* ent = (Struct_140e64390_ent*)&((Struct_140e64390_a3_el*)(((char**)shape->pathPages)[pathIndex >> 6]))[(pathIndex & 0x3f)];
    unsigned base = oldSize;
    if (!oldSize) {
        base = 0;
        elem->Style = ent->style;
    }
    unsigned n = ent->vertexCount;
    GArrayData_Resize_67f50(&elem->Coords, (unsigned)(2 * n + base));
    for (; i < n; ++i) {
        unsigned idx = ent->startVertex + i;
        float* pg = (float*)((((Struct_140e64390_ent_b*)(*(char**)ent))->pages)[idx >> 8]);
        unsigned slot = (idx & 0xff) * 2;
        short* out = (short*)elem->Coords;
        out[(unsigned)(base + 2 * i)] = (short)(int)(scale * pg[slot]);
        out = (short*)elem->Coords;
        out[(unsigned)(base + 2 * i + 1)] = (short)(int)(scale * pg[slot + 1]);
    }
    unsigned long long sz = elem->CoordCounts_Size;
    unsigned long long cap = elem->CoordCounts_Policy_Capacity;
    unsigned long long nsz = sz + 1;
    if (nsz >= sz) {
        if (nsz >= cap)
            GArrayDataBase_unsigned_int_Reserve((long long*)&elem->CoordCounts, (long long)&elem->CoordCounts, nsz + (nsz >> 2));
    } else if (nsz < (cap >> 1)) {
        GArrayDataBase_unsigned_int_Reserve((long long*)&elem->CoordCounts, (long long)&elem->CoordCounts, nsz);
    }
    char* data = (char*)elem->CoordCounts;
    elem->CoordCounts_Size = nsz;
    *(unsigned*)(data + 4 * nsz - 4) = 2 * n;
    return (long long)data;
}
