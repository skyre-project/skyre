// name: hkpConvexListShape::convertVertexIdsToVerticesImpl  // src: HAVOK_SDK (vtable slot 0xf of hkpConvexListShape, declared by hkpConvexShape: void convertVertexIdsToVerticesImpl(void* ids, std::int32_t numIds, hkpCdVertex* vertixArrayOut))
// sub_140b453c0: per-word dispatch loop; calls vfunc+0x78 on self->table[hi byte], stores packed dwords at 16-byte stride.
#include "types/hkpConvexListShape.h"
#include "array_element.h"

namespace {
// Struct_140b453c0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b453c0_dst {
    unsigned char _pad_0[0xC];
    unsigned char vertexId[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b453c0_dst) == 0x10, "Struct_140b453c0_dst layout");
}
extern "C" void sub_140b453c0(hkpConvexListShape* self, unsigned short* src, int count, Struct_140b453c0_dst* dst) {
    if (count > 0) {
        char* d = (char*)&dst->vertexId;
        int n = count;
        do {
            unsigned int hi = *src >> 8;
            unsigned short w = *src & 0xff;
            char* tbl = (char*)self->childShapes.data;
            char* obj = *ARRAY_ELEMENT(char*, tbl, hi);
            (*(void (**)(void*, unsigned short*, int, void*))(*(char**)obj + 0x78))(obj, &w, 1, d - 0xc);
            unsigned int lo = *(unsigned short*)d;
            d += 0x10;
            ++src;
            *(unsigned int*)(d - 0x10) = (lo + (hi << 8)) | 0x3f000000u;
            --n;
        } while (n != 0);
    }
}
