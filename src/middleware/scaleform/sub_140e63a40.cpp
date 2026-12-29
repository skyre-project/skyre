// name: GFxCachedStroke::GFxCachedStroke  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.844, 1 matched callees agree; declared GFxCachedStroke::GFxCachedStroke(void))
#include "types/GFxCachedStroke.h"
#include "types/GFxVertexArray.h"

namespace {
// Struct_140e63a40_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e63a40_a1 {
    unsigned char _pad_0[0x57];
    unsigned char unk57[0x5];           // 57  src: SHAPE (embedded object: address only)
    unsigned char unk5C[0xC];           // 5C  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x8];           // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e63a40_a1) == 0x70, "Struct_140e63a40_a1 layout");
}
extern "C" GFxVertexArray* GFxVertexArray_ctor_86aa0(void* self, void* heap, unsigned int format, unsigned int count);  // 140e86aa0

extern "C" GFxCachedStroke* sub_140e63a40(GFxCachedStroke* a1) {
    a1->Coords = 0;
    a1->Coords_Size = 0;
    a1->Coords_Policy_Capacity = 0;
    a1->CoordsCache = 0;
    a1->CoordsCache_hData = 0;
    a1->CoordCounts = 0;
    a1->CoordCounts_Size = 0;
    a1->CoordCounts_Policy_Capacity = 0;
    GFxVertexArray_ctor_86aa0(&a1->Vertices_Size, 0, 0, 0);
    a1->VerticesCache = 0;
    a1->VerticesCache_hData = 0;
    a1->Style = 0xFFFFFFFFu;
    a1->pCachedMesh = 0;
    a1->CachedWidth = 0xC0800000u;
    *(unsigned short*)((Struct_140e63a40_a1*)a1)->unk57 = 0;
    *(unsigned long long*)((Struct_140e63a40_a1*)a1)->unk5C = 0;
    a1->EdgeAADisabled = 0;
    a1->AllowCxformAddAlpha = 0;
    return a1;
}
