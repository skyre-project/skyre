// name: GFxMesh::AddTriangles  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.634; declared void GFxMesh::AddTriangles(unsigned int,GTessellator const &))
// sub_140e65120: init-if-empty header at a1, call sub_140e681c0 to reserve space, then copy count (a3+0x2d8) 12-byte records as 3 words each.
#include "types/GTessellator.h"
#include "types/GFxMesh.h"

namespace {
// Struct_140e65120_unk2F0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e65120_unk2F0_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_140e65120_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e65120_a1_2 {
    unsigned char _pad_0[0x20];
    unsigned long long indexCount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e65120_a1_2) == 0x28, "Struct_140e65120_a1_2 layout");
}

namespace {
// Struct_140e65120_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e65120_a1 {
    int unk00;                          // 00
    int unk04;                          // 04
    unsigned char _pad_8[0x18];
    unsigned long long unk20;  // 20
};
static_assert(sizeof(Struct_140e65120_a1) == 0x28, "Struct_140e65120_a1 layout");
}
extern "C" long long GArrayData_Resize_681c0(void* p, unsigned long long);  // 140e681c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e65120(GFxMesh* mesh /* src: GUESS (medium) */, int styleIndex /* src: GUESS (medium) */, GTessellator* tessellator /* src: GUESS (medium) */) {
    unsigned long long existingCount = (((Struct_140e65120_a1_2*)mesh)->indexCount);
    if (!existingCount) {
        ((*(int*)&mesh->Styles)) = styleIndex;
        mesh->StyleCount = 1;
    }
    unsigned int edi = *(unsigned int*)&tessellator->Triangles;
    char* rsi = (char*)&mesh->TriangleIndices;
    long long result = GArrayData_Resize_681c0(rsi, (unsigned int)existingCount + 2 * edi + edi);
    if (edi) {
        unsigned long long r9 = 0;
        unsigned long long r10 = edi;
        unsigned int ebx = existingCount;
        do {
            unsigned long long idx = r9;
            r9++;
            unsigned long long k = idx & 0x3FF;
            unsigned long long blk = idx >> 10;
            unsigned short* r8 = (unsigned short*)&((Struct_140e65120_unk2F0_el*)(((char**)(char*)tessellator->Triangles_Pages)[blk]))[k];
            ((unsigned short*)(*(char**)rsi))[(unsigned long long)ebx] = r8[0];
            ebx++;
            ((unsigned short*)(*(char**)rsi))[(unsigned long long)ebx] = r8[2];
            ebx++;
            ((unsigned short*)(*(char**)rsi))[(unsigned long long)ebx] = r8[4];
            ebx++;
            result = r8[4];
            r10--;
        } while (r10);
    }
    return result;
}
