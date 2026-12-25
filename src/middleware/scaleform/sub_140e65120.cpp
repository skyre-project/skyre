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
    unsigned long long unk20;  // 20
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

extern "C" long long sub_140e65120(GFxMesh* a1, int a2, GTessellator* a3) {
    unsigned long long v3 = (((Struct_140e65120_a1_2*)a1)->unk20);
    if (!v3) {
        ((*(int*)&a1->Styles)) = a2;
        a1->StyleCount = 1;
    }
    unsigned int edi = *(unsigned int*)&a3->Triangles;
    char* rsi = (char*)&a1->TriangleIndices;
    long long result = GArrayData_Resize_681c0(rsi, (unsigned int)v3 + 2 * edi + edi);
    if (edi) {
        unsigned long long r9 = 0;
        unsigned long long r10 = edi;
        unsigned int ebx = v3;
        do {
            unsigned long long idx = r9;
            r9++;
            unsigned long long k = idx & 0x3FF;
            unsigned long long blk = idx >> 10;
            unsigned short* r8 = (unsigned short*)&((Struct_140e65120_unk2F0_el*)(((char**)(char*)a3->Triangles_Pages)[blk]))[k];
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
