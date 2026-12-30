// name: GTessellator_TriangulateStripClosest  // src: GUESS (confidence: medium) (called at the end of the monotone strip pass sub_140e95f50 / sub_140e8e7c0; zips the left chain (+0x2f8) and right chain (+0x318) into triangles, picking the next vertex by turn tests and the shorter diagonal)
// Chains are paged arrays of vertex indices (256 per page: count at +0, pages at +0x18); vertices are paged at
// +0x1f8 (1024 x {float x, y} per page); triangles are appended to the paged array at +0x2d8 (1024 x 12 bytes per
// page, grown by sub_140e8f220). Degenerate triangles (two equal indices) are skipped.

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_AddTriangle_pages_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AddTriangle_pages_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_140e944e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e944e0_a1 {
    unsigned char _pad_0[0x1F8];
    void* verts;  // 1F8  src: GUESS (low)
    unsigned char _pad_200[0xF8];
    unsigned int leftCount;  // 2F8  src: GUESS (medium)
    unsigned char _pad_2FC[0x14];
    void* leftChain;                       // 310  src: GUESS (medium)
    unsigned int rightCount;                // 318  src: GUESS (medium)
    unsigned char _pad_31C[0x14];
    void* rightChain;  // 330  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e944e0_a1) == 0x338, "Struct_140e944e0_a1 layout");
}

extern "C" void GArrayPagedBase_allocatePage_8f220(void* arr, unsigned long long page);  // 140e8f220

namespace {
struct TriArray {
    unsigned long long size;            // +0x00
    unsigned long long numPages;        // +0x08
    unsigned long long unk10;           // +0x10
    char** pages;                       // +0x18
};

inline unsigned ChainAt(unsigned** pages, unsigned i) {
    return pages[(unsigned long long)i >> 8][i & 0xff];
}

inline const float* VertexAt(float** pages, unsigned v) {
    return pages[(unsigned long long)v >> 10] + (unsigned long long)(v & 0x3ff) * 2;
}

inline void AddTriangle(char* self, unsigned a, unsigned b, unsigned c) {
    if (a == b || b == c || c == a)
        return;
    TriArray* arr = (TriArray*)(self + 0x2d8);
    unsigned long long page = arr->size >> 10;
    if (page >= arr->numPages)
        GArrayPagedBase_allocatePage_8f220(arr, page);
    unsigned* t = (unsigned*)&((Struct_AddTriangle_pages_el*)arr->pages[page])[(arr->size & 0x3ff)];
    t[0] = a;
    t[1] = b;
    t[2] = c;
    ++arr->size;
}
}

extern "C" void sub_140e944e0(Struct_140e944e0_a1* tessellator /* src: GUESS (medium) */) {
    unsigned i = 1;  // left chain cursor
    unsigned j = 1;  // right chain cursor

    {
        unsigned* l0 = *(unsigned int**)tessellator->leftChain;
        unsigned a = l0[0];
        unsigned c = l0[1];
        unsigned b = (*(unsigned int**)tessellator->rightChain)[1];
        AddTriangle((char*)tessellator, a, b, c);
    }

    unsigned nextJ = 2;
    unsigned lastI = tessellator->leftCount - 1;
    unsigned lastJ = tessellator->rightCount - 1;
    unsigned nextI = 2;

    for (;;) {
        if (i < lastI && j < lastJ) {
            unsigned** left = (unsigned int**)tessellator->leftChain;
            unsigned** right = (unsigned int**)tessellator->rightChain;
            unsigned A = ChainAt(left, i);
            unsigned B = ChainAt(right, j);
            unsigned C = ChainAt(left, nextI);
            float** verts = (float**)tessellator->verts;
            unsigned D = ChainAt(right, nextJ);
            const float* pa = VertexAt(verts, A);
            float ax = pa[0], ay = pa[1];
            const float* pb = VertexAt(verts, B);
            float bx = pb[0], by = pb[1];
            const float* pc = VertexAt(verts, C);
            float cx = pc[0], cy = pc[1];
            const float* pd = VertexAt(verts, D);
            float dx = pd[0], dy = pd[1];

            float abx = bx - ax;
            float aby = by - ay;
            float bcx = cx - bx;
            float bcy = cy - by;
            float bdx = dx - bx;
            float bdy = dy - by;
            bool t1 = 0.0f >= bcx * aby - abx * bcy;
            bool t2 = 0.0f >= bdx * aby - bdy * abx;
            bool takeRight;
            if (!t1) {
                takeRight = true;
            } else {
                if (t2) {
                    t1 = 0.0f >= (cx - dx) * bdy - (cy - dy) * bdx;
                    t2 = (dx - cx) * (cy - ay) - (dy - cy) * (cx - ax) >= 0.0f;
                }
                if (!t1) {
                    takeRight = true;
                } else if (!t2) {
                    takeRight = false;
                } else {
                    float dAD = (dy - ay) * (dy - ay) + (dx - ax) * (dx - ax);
                    float dBC = bcy * bcy + bcx * bcx;
                    takeRight = !(dAD > dBC);
                }
            }
            if (takeRight) {
                AddTriangle((char*)tessellator, A, B, D);
                ++j;
                ++nextJ;
            } else {
                AddTriangle((char*)tessellator, A, B, C);
                ++i;
                ++nextI;
            }
            continue;
        }
        if (i >= lastI && j >= lastJ)
            return;

        // one chain is exhausted: fan the rest of the other one
        unsigned** left = (unsigned int**)tessellator->leftChain;
        unsigned a = ChainAt(left, i);
        unsigned b, c;
        if (i < lastI) {
            unsigned** right = (unsigned int**)tessellator->rightChain;
            ++i;
            ++nextI;
            b = ChainAt(right, j);
            c = ChainAt(left, i);
        } else {
            unsigned** right = (unsigned int**)tessellator->rightChain;
            unsigned oldJ = j;
            ++j;
            ++nextJ;
            b = ChainAt(right, oldJ);
            c = ChainAt(right, j);
        }
        AddTriangle((char*)tessellator, a, b, c);
    }
}
