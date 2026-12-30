// name: GTessellator_TriangulateStripLoop  // src: GUESS (confidence: medium) (called at the end of the monotone strip pass sub_140e95f50 / sub_140e8e7c0; joins both chains into one closed loop at +0x338 and zips it from the start vertex chosen by sub_140e91060, always cutting the shorter diagonal)
// Loop = right chain (+0x318) forward, then left chain (+0x2f8) from its last vertex down to index 1, then
// left[0] if it differs from right[0]. `end` is the index of the last right-chain vertex, or one past it when the
// last left-chain vertex lies higher (y) than that vertex. sub_140e91060 picks/adjusts start and end; the loop is
// then walked backwards (prev) and forwards (next) from start until both reach end, emitting triangles into the
// paged array at +0x2d8 (degenerate ones skipped). Vertices are paged at +0x1f8 (1024 x {float x, y}).

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_AddTriangle_pages_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AddTriangle_pages_el_2 {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_140e94b70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e94b70_a1 {
    unsigned char _pad_0[0x1F8];
    void* verts;  // 1F8  src: GUESS (low)
    unsigned char _pad_200[0xF8];
    unsigned char leftChain[0x20];         // 2F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rightChain[0x20];         // 318  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char loop[0x8];          // 338  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e94b70_a1) == 0x340, "Struct_140e94b70_a1 layout");
}

extern "C" void GArrayPagedBase_allocatePage_8eb40(void* vec, unsigned long long idx);  // 140e8eb40
extern "C" void GArrayPagedBase_allocatePage_8f220(void* arr, unsigned long long page);  // 140e8f220
extern "C" void GTessellator_FindLoopDiameter(void* self, unsigned* start, unsigned* end);  // 140e91060

namespace {
struct Chain {  // paged array of vertex indices, 256 per page
    unsigned long long size;            // +0x00
    unsigned long long numPages;        // +0x08
    unsigned long long unk10;           // +0x10
    unsigned** pages;                   // +0x18
};
struct TriArray {  // paged array of triangles, 1024 x 12 bytes per page
    unsigned long long size;
    unsigned long long numPages;
    unsigned long long unk10;
    char** pages;
};

inline unsigned At(unsigned** pages, unsigned i) {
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
    unsigned* t = (unsigned*)&((Struct_AddTriangle_pages_el_2*)arr->pages[page])[(arr->size & 0x3ff)];
    t[0] = a;
    t[1] = b;
    t[2] = c;
    ++arr->size;
}
}

extern "C" void sub_140e94b70(Struct_140e94b70_a1* tessellator /* src: GUESS (medium) */) {
    Chain* left = (Chain*)&tessellator->leftChain;
    Chain* right = (Chain*)&tessellator->rightChain;
    Chain* loop = (Chain*)&tessellator->loop;

    unsigned count = 0;
    loop->size = 0;
    unsigned long long size = 0;
    unsigned start = 0;

    if (right->size > 0) {
        unsigned long long k = 0;
        do {
            unsigned long long page = size >> 8;
            unsigned* src = right->pages[k >> 8];
            unsigned long long idx = k & 0xff;
            if (page >= loop->numPages) {
                GArrayPagedBase_allocatePage_8eb40(loop, page);
                size = loop->size;
            }
            ++count;
            loop->pages[page][size & 0xff] = src[idx];
            size = loop->size + 1;
            k = count;
            loop->size = size;
        } while (k < right->size);
        count = size;
    }

    unsigned long long leftSize = left->size;
    unsigned end = count - 1;
    {
        unsigned long long li = leftSize - 1;
        unsigned lv = left->pages[li >> 8][li & 0xff];
        unsigned rv = At(loop->pages, count - 1);
        float** verts = (float**)tessellator->verts;
        float ly = VertexAt(verts, lv)[1];
        if (ly > VertexAt(verts, rv)[1])
            end = count;
    }

    unsigned n = (unsigned)leftSize - 1;
    if (n != 0) {
        unsigned long long k = n;
        do {
            unsigned long long page = size >> 8;
            unsigned* src = left->pages[k >> 8];
            unsigned long long idx = k & 0xff;
            if (page >= loop->numPages) {
                GArrayPagedBase_allocatePage_8eb40(loop, page);
                size = loop->size;
            }
            --k;
            loop->pages[page][size & 0xff] = src[idx];
            size = loop->size + 1;
            loop->size = size;
        } while (--n != 0);
    }

    unsigned total = size;
    {
        unsigned* l0 = left->pages[0];
        unsigned v = *l0;
        if (v != *right->pages[0]) {
            unsigned long long page = size >> 8;
            if (page >= loop->numPages) {
                GArrayPagedBase_allocatePage_8eb40(loop, page);
                v = *l0;
                size = loop->size;
            }
            loop->pages[page][size & 0xff] = v;
            ++loop->size;
            total = loop->size;
        }
    }

    GTessellator_FindLoopDiameter(tessellator, &start, &end);

    unsigned prev = (start - 1 + total) % total;
    unsigned next = (start + 1) % total;
    {
        unsigned** pages = loop->pages;
        unsigned a = At(pages, start);
        unsigned b = At(pages, next);
        unsigned c = At(pages, prev);
        AddTriangle((char*)tessellator, a, b, c);
    }

    for (;;) {
        unsigned e = end;
        if (prev == e) {
            if (next == e)
                return;
            // only the forward side is left
            unsigned** pages = loop->pages;
            unsigned oldNext = next;
            next = (next + 1) % total;
            unsigned a = At(pages, prev);
            unsigned b = At(pages, oldNext);
            unsigned c = At(pages, next);
            AddTriangle((char*)tessellator, a, b, c);
            continue;
        }
        if (next == e) {
            // only the backward side is left
            unsigned** pages = loop->pages;
            unsigned oldPrev = prev;
            prev = (prev - 1 + total) % total;
            unsigned a = At(pages, oldPrev);
            unsigned b = At(pages, next);
            unsigned c = At(pages, prev);
            AddTriangle((char*)tessellator, a, b, c);
            continue;
        }

        unsigned** pages = loop->pages;
        unsigned newPrev = (prev - 1 + total) % total;
        unsigned newNext = (next + 1) % total;
        unsigned A = At(pages, prev);
        unsigned B = At(pages, next);
        unsigned C = At(pages, newPrev);
        unsigned D = At(pages, newNext);
        float** verts = (float**)tessellator->verts;
        const float* pa = VertexAt(verts, A);
        const float* pb = VertexAt(verts, B);
        const float* pc = VertexAt(verts, C);
        const float* pd = VertexAt(verts, D);
        float bcx = pc[0] - pb[0];
        float bcy = pc[1] - pb[1];
        float adx = pd[0] - pa[0];
        float ady = pd[1] - pa[1];
        float dBC = bcy * bcy + bcx * bcx;
        float dAD = ady * ady + adx * adx;
        if (dAD > dBC) {
            AddTriangle((char*)tessellator, A, B, C);
            prev = newPrev;
        } else {
            AddTriangle((char*)tessellator, A, B, D);
            next = newNext;
        }
    }
}
