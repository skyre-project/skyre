// name: GFxMesh_FillVertices  // src: GUESS (confidence: low) (writes the tessellated points as scaled 16-bit coordinates into the vertex array)
// sub_140e96cd0: GFx tessellator output step. For every vertex record (0xC bytes: x, y, flags) of the mesh a1
// (pages at a1+0x18, count a1[0]) the consumer object a2->+0x10->+8 is called through its vtable: +0x08 emits the
// vertex (scaled by a4), +0x20 / +0x28 set the two colour slots, derived from the style table at a1+0xF8
// (0x38-byte entries, count a1+0x100) and a1+0x10C. Then the triangle index triples (3 x u16 per record,
// a1+0xD0 pages, count a1+0xB8) are appended to the u16 array at a3+0x18.

namespace {
// Struct_140e96cd0_unkF8_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140e96cd0_unkF8_el {
    signed char fillType;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    unsigned int color;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x2C];         // 0C
};
}

namespace {
// Struct_140e96cd0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e96cd0_a3 {
    unsigned char _pad_0[0x18];
    unsigned char indices[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e96cd0_a3) == 0x20, "Struct_140e96cd0_a3 layout");
}

namespace {
// Struct_140e96cd0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e96cd0_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long vertices;           // 08  src: GUESS (medium)
    void* vertexFormat;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e96cd0_a2) == 0x18, "Struct_140e96cd0_a2 layout");
}

namespace {
// Struct_140e96cd0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e96cd0_rec {
    unsigned char _pad_0[0x4];
    float y;                        // 04  src: GUESS (medium)
    unsigned int flags;                 // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e96cd0_rec) == 0xC, "Struct_140e96cd0_rec layout");
}

namespace {
// Struct_140e96cd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e96cd0_a1 {
    unsigned int vertexCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];
    void* vertexPages;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x98];
    unsigned int triangleCount;  // B8  src: GUESS (medium)
    unsigned char _pad_BC[0x14];
    void* trianglePages;  // D0  src: GUESS (medium)
    unsigned char _pad_D8[0x20];
    unsigned long long fills;           // F8  src: GUESS (medium)
    int fillCount;                         // 100  src: GUESS (medium)
    unsigned char _pad_104[0x8];
    unsigned int factorColor;  // 10C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e96cd0_a1) == 0x110, "Struct_140e96cd0_a1 layout");
}

namespace {
// Struct_140e96cd0_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e96cd0_info {
    unsigned char _pad_0[0x4];
    unsigned int vertexSize;                 // 04  src: GUESS (medium)
    void* vertexWriter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e96cd0_info) == 0x10, "Struct_140e96cd0_info layout");
}

namespace {
// Struct_140e96cd0_vt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e96cd0_vt {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x10];
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140e96cd0_vt) == 0x30, "Struct_140e96cd0_vt layout");
}
extern "C" long long GFxVertexArray_Resize(unsigned int* a1, unsigned int count);  // 140e87340
extern "C" void GArrayDataBase_unsigned_short_Reserve(void** self, void* pheapAddr, unsigned long long newCapacity);  // 140e67a50

namespace {
typedef void (*EmitFn)(void* self, void* dst, float x, float y, int zero);
typedef void (*ColorFn)(void* self, void* dst, unsigned int color);

// swaps bytes 0 and 2 of the packed colour (R <-> B), keeps the other two bytes
inline unsigned int swapRB(unsigned int w) {
    unsigned int out = w;
    ((unsigned char*)&out)[2] = w;
    ((unsigned char*)&out)[0] = w >> 16;
    return out;
}

inline void pushU16(void** v, unsigned short value) {
    unsigned long long size = (unsigned long long)v[1];
    unsigned long long cap = (unsigned long long)v[2];
    unsigned long long n = size + 1;
    if (n >= size) {
        if (n >= cap) GArrayDataBase_unsigned_short_Reserve(v, v, n + (n >> 2));
    } else {
        if (n < (cap >> 1)) GArrayDataBase_unsigned_short_Reserve(v, v, n);
    }
    unsigned short* data = (unsigned short*)v[0];
    v[1] = (void*)n;
    data[n - 1] = value;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140e96cd0(Struct_140e96cd0_a1* shapeData /* src: GUESS (medium) */, Struct_140e96cd0_a2* vertexArray /* src: GUESS (medium) */, Struct_140e96cd0_a3* indexArray /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    GFxVertexArray_Resize((unsigned int*)vertexArray, shapeData->vertexCount);
    int type = *(int*)vertexArray->vertexFormat;
    int styleCount = shapeData->fills ? shapeData->fillCount : 0;
    unsigned int i = 0;
    if (shapeData->vertexCount) {
        do {
            char* page = ((char**)shapeData->vertexPages)[i >> 8];
            Struct_140e96cd0_rec* rec = &((Struct_140e96cd0_rec*)page)[(unsigned char)i];
            Struct_140e96cd0_info* info = (Struct_140e96cd0_info*)*(char**)&vertexArray->vertexFormat;
            char* ptr = (char*)(vertexArray->vertices) + (unsigned int)(info->vertexSize * i);
            void* obj = info->vertexWriter;
            Struct_140e96cd0_vt* vt = (Struct_140e96cd0_vt*)*(void***)obj;
            ((EmitFn)vt->unk08)(obj, ptr, scale * *(float*)rec, scale * rec->y, 0);

            unsigned int flags = rec->flags;
            unsigned int idx = flags & 0xffffff;
            char hasStyle;
            if ((int)idx >= styleCount || *(char*)&((Struct_140e96cd0_unkF8_el*)shapeData->fills)[idx].fillType == 0)
                hasStyle = 1;
            else
                hasStyle = 0;
            if ((int)flags >= 0) {
                if ((int)idx < styleCount) {
                    if (hasStyle) {
                        unsigned int w = ((Struct_140e96cd0_unkF8_el*)shapeData->fills)[idx].color;
                        ((ColorFn)vt->unk20)(obj, ptr, swapRB(w));
                    }
                } else {
                    ((ColorFn)vt->unk20)(obj, ptr, 0xffffffffu);
                }
                ((ColorFn)vt->unk28)(obj, ptr, shapeData->factorColor | 0xff000000u);
            } else if (type == 3) {
                if ((int)idx < styleCount) {
                    if (hasStyle) {
                        unsigned int w = ((Struct_140e96cd0_unkF8_el*)shapeData->fills)[idx].color;
                        ((ColorFn)vt->unk20)(obj, ptr, swapRB(w) & 0xffffff);
                    }
                } else {
                    ((ColorFn)vt->unk20)(obj, ptr, 0xffffff);
                }
            } else {
                if ((int)idx >= styleCount) {
                    ((ColorFn)vt->unk20)(obj, ptr, 0xffffffffu);
                    ((ColorFn)vt->unk28)(obj, ptr, shapeData->factorColor);
                } else if (hasStyle) {
                    unsigned int w = ((Struct_140e96cd0_unkF8_el*)shapeData->fills)[idx].color;
                    ((ColorFn)vt->unk20)(obj, ptr, swapRB(w));
                    ((ColorFn)vt->unk28)(obj, ptr, shapeData->factorColor);
                } else {
                    ((ColorFn)vt->unk28)(obj, ptr, 0xffffff);
                }
            }
            ++i;
        } while (i < shapeData->vertexCount);
    }

    unsigned int n = shapeData->triangleCount;
    if (n) {
        void** out = (void**)&indexArray->indices;
        unsigned int j = 0;
        do {
            char* page = ((char**)shapeData->trianglePages)[j >> 8];
            Struct_140e96cd0_rec* rec = &((Struct_140e96cd0_rec*)page)[(unsigned char)j];
            unsigned short thirdIdx = *(unsigned short*)&rec->flags;
            unsigned short secondIdx = *(unsigned short*)&rec->y;
            unsigned short firstIdx = *(unsigned short*)rec;
            pushU16(out, firstIdx);
            pushU16(out, secondIdx);
            pushU16(out, thirdIdx);
            ++j;
        } while (j < shapeData->triangleCount);
    }
    return 1;
}
