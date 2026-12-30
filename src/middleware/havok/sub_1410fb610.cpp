// name: hkgpConvexHullImpl::clearHorizon  // src: HAVOK_SDK (between matched neighbours of the same object 0.691; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkgpConvexHullImpl::clearHorizon(hkgpConvexHullImpl::Vertex const &,hkgpConvexHullImpl::Edge const &,hkgpConvexHullImpl::Edge &))
// sub_1410fb610: recursive hull face pruning and pool page release
#include "types/Struct_1410f67e0.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410fb610_f2_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410fb610_f2_h {
    unsigned char _pad_0[0x28];
    unsigned char links[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1410fb610_face_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410fb610_face_h {
    unsigned char _pad_0[0x28];
    unsigned char links[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1410fb610_uintptr_t_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410fb610_uintptr_t_h {
    unsigned char _pad_0[0x28];
    unsigned char links[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1410fb610_uintptr_t_hh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410fb610_uintptr_t_hh {
    unsigned char _pad_0[0x28];
    unsigned char links[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1410fb610_uintptr_t_hhh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410fb610_uintptr_t_hhh {
    unsigned char _pad_0[0x28];
    unsigned char links[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1410fb610_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410fb610_DAT_1420bce08 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410fb610_DAT_1420bce08) == 0x18, "Struct_1410fb610_DAT_1420bce08 layout");
}

namespace {
// Struct_1410fb610_fNext: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fb610_fNext {
    unsigned char _pad_0[0x8];
    char* fPrev;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1410fb610_fNext) == 0x10, "Struct_1410fb610_fNext layout");
}

namespace {
// Struct_1410fb610_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fb610_next {
    unsigned char _pad_0[0x8];
    char* prev;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1410fb610_next) == 0x10, "Struct_1410fb610_next layout");
}

namespace {
// Struct_1410fb610_f: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fb610_f {
    unsigned char _pad_0[0x60];
    int mark;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1410fb610_f) == 0x64, "Struct_1410fb610_f layout");
}

namespace {
// Struct_1410fb610_f2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fb610_f2 {
    unsigned char _pad_0[0x40];
    int normalX;                          // 40  src: GUESS (low)
    int normalY;                          // 44  src: GUESS (low)
    int normalZ;                          // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
    long long planeOffset;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410fb610_f2) == 0x58, "Struct_1410fb610_f2 layout");
}

namespace {
// Struct_1410fb610_fpNext2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fb610_fpNext2 {
    unsigned char _pad_0[0x1008];
    char* fpPrev;  // 1008  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410fb610_fpNext2) == 0x1010, "Struct_1410fb610_fpNext2 layout");
}

namespace {
// Struct_1410fb610_fpPrev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fb610_fpPrev {
    unsigned char _pad_0[0x1010];
    char* fpNext;  // 1010  src: GUESS (low)
};
static_assert(sizeof(Struct_1410fb610_fpPrev) == 0x1018, "Struct_1410fb610_fpPrev layout");
}

namespace {
// Struct_1410fb610_pNext2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fb610_pNext2 {
    unsigned char _pad_0[0xA08];
    char* pPrev;  // A08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410fb610_pNext2) == 0xA10, "Struct_1410fb610_pNext2 layout");
}

namespace {
// Struct_1410fb610_pPrev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fb610_pPrev {
    unsigned char _pad_0[0xA10];
    char* pNext;  // A10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410fb610_pPrev) == 0xA18, "Struct_1410fb610_pPrev layout");
}

namespace {
// Struct_1410fb610_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fb610_v {
    unsigned char _pad_0[0x30];
    int refCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410fb610_v) == 0x34, "Struct_1410fb610_v layout");
}

namespace {
// Struct_1410fb610_fPage: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410fb610_fPage {
    unsigned char _pad_0[0x1008];
    void* fpPrev;                      // 1008  src: GUESS (low)
    void* fpNext;                      // 1010  src: GUESS (low)
    int usedCount;                        // 1018  src: GUESS (medium)
    unsigned char _pad_101C[0x4];
};
static_assert(sizeof(Struct_1410fb610_fPage) == 0x1020, "Struct_1410fb610_fPage layout");
}

namespace {
// Struct_1410fb610_facePtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410fb610_facePtr {
    void* fNext;                        // 00  src: GUESS (low)
    void* fPrev;                        // 08  src: GUESS (low)
    unsigned char vertices[0x60];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* fPage;                        // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_1410fb610_facePtr) == 0x78, "Struct_1410fb610_facePtr layout");
}

namespace {
// Struct_1410fb610_page: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410fb610_page {
    unsigned char _pad_0[0xA08];
    void* pPrev;                       // A08  src: GUESS (low)
    void* pNext;                       // A10  src: GUESS (low)
    int usedCount;                         // A18  src: GUESS (medium)
    unsigned char _pad_A1C[0x4];
};
static_assert(sizeof(Struct_1410fb610_page) == 0xA20, "Struct_1410fb610_page layout");
}

namespace {
// Struct_1410fb610_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410fb610_v2 {
    void* next;                        // 00  src: GUESS (low)
    void* prev;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x20];
    int refCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC];
    void* page;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1410fb610_v2) == 0x48, "Struct_1410fb610_v2 layout");
}

extern "C" void* DAT_1420bce08;

namespace {
struct EdgeRef {
    uintptr_t face;
    int32_t idx;
    int32_t pad;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410fb610(Struct_1410f67e0* hull /* src: GUESS (low) */, int32_t* vertex /* name src: FO4_PDB */, EdgeRef* root /* name src: FO4_PDB */, __m128i* horizon /* name src: FO4_PDB */) {
    Struct_1410fb610_f* f = (Struct_1410fb610_f*)root->face;
    if (!f)
        return;

    int32_t mark = hull->unk1BC;
    if (f->mark == mark)
        return;

    f->mark = mark;
    Struct_1410fb610_f2* f2 = (Struct_1410fb610_f2*)root->face;
    int64_t dist = (int64_t)vertex[10] * f2->normalZ + (int64_t)vertex[9] * f2->normalY + (int64_t)vertex[8] * f2->normalX + (int64_t)f2->planeOffset;
    if (dist < 0) {
        _mm_storeu_si128(horizon, _mm_loadu_si128((const __m128i*)root));
        return;
    }

    EdgeRef tmp;
    uintptr_t e0 = ((uintptr_t*)((Struct_1410fb610_f2_h*)f2)->links)[root->idx];
    tmp.face = e0 & ~uintptr_t(3);
    tmp.idx = e0 & 3;
    sub_1410fb610(hull, vertex, &tmp, horizon);

    int32_t i1 = (9 >> (2 * root->idx)) & 3;
    uintptr_t e1 = ((uintptr_t*)((Struct_1410fb610_face_h*)root->face)->links)[i1];
    tmp.face = e1 & ~uintptr_t(3);
    tmp.idx = e1 & 3;
    sub_1410fb610(hull, vertex, &tmp, horizon);

    int32_t i2 = (0x12 >> (2 * root->idx)) & 3;
    uintptr_t e2 = ((uintptr_t*)((Struct_1410fb610_face_h*)root->face)->links)[i2];
    tmp.face = e2 & ~uintptr_t(3);
    tmp.idx = e2 & 3;
    sub_1410fb610(hull, vertex, &tmp, horizon);

    uintptr_t n0 = ((uintptr_t*)((Struct_1410fb610_face_h*)root->face)->links)[root->idx];
    if (n0 & ~uintptr_t(3))
        *&((uintptr_t*)((Struct_1410fb610_uintptr_t_h*)(n0 & ~uintptr_t(3)))->links)[(int32_t)(n0 & 3)] = 0;
    ((uintptr_t*)((Struct_1410fb610_face_h*)root->face)->links)[root->idx] = 0;

    int32_t j1 = (9 >> (2 * root->idx)) & 3;
    uintptr_t* slot1 = &((uintptr_t*)((Struct_1410fb610_face_h*)root->face)->links)[j1];
    uintptr_t n1 = *slot1;
    if (n1 & ~uintptr_t(3))
        *&((uintptr_t*)((Struct_1410fb610_uintptr_t_hh*)(n1 & ~uintptr_t(3)))->links)[(int32_t)(n1 & 3)] = 0;
    *slot1 = 0;

    int32_t j2 = (0x12 >> (2 * root->idx)) & 3;
    uintptr_t* slot2 = &((uintptr_t*)((Struct_1410fb610_face_h*)root->face)->links)[j2];
    uintptr_t n2 = *slot2;
    if (n2 & ~uintptr_t(3))
        *&((uintptr_t*)((Struct_1410fb610_uintptr_t_hhh*)(n2 & ~uintptr_t(3)))->links)[(int32_t)(n2 & 3)] = 0;
    *slot2 = 0;

    Struct_1410fb610_facePtr* facePtr = (Struct_1410fb610_facePtr*)root->face;
    char** vtxIt = (char**)&facePtr->vertices;
    for (int64_t k = 3; k != 0; --k, ++vtxIt) {
        Struct_1410fb610_v* v = (Struct_1410fb610_v*)*vtxIt;
        if (--v->refCount == 0) {
            Struct_1410fb610_v2* vertRecord = (Struct_1410fb610_v2*)*vtxIt;
            Struct_1410fb610_next* next = (Struct_1410fb610_next*)vertRecord->next;
            char* prev = (char*)vertRecord->prev;
            if (next)
                next->prev = prev;
            if (prev)
                *(char**)prev = (char*)next;
            else
                hull->vertexHead = next;
            --hull->vertexCount;

            Struct_1410fb610_page* page = (Struct_1410fb610_page*)vertRecord->page;
            if (--page->usedCount == 0) {
                Struct_1410fb610_pPrev* pPrev = (Struct_1410fb610_pPrev*)page->pPrev;
                char* pNext = (char*)page->pNext;
                if (pPrev)
                    pPrev->pNext = pNext;
                else
                    hull->vertexPages = pNext;
                Struct_1410fb610_pNext2* pNext2 = (Struct_1410fb610_pNext2*)page->pNext;
                if (pNext2)
                    pNext2->pPrev = (char*)page->pPrev;
                (*(void(__fastcall**)(void*, char*, uint32_t))((Struct_1410fb610_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk10)(
                    &hkContainerHeapAllocator_s_alloc, (char*)page, 0xA20);
            }
        }
    }

    Struct_1410fb610_fNext* fNext = (Struct_1410fb610_fNext*)facePtr->fNext;
    char* fPrev = (char*)facePtr->fPrev;
    if (fNext)
        fNext->fPrev = fPrev;
    if (fPrev)
        *(char**)fPrev = (char*)fNext;
    else
        hull->faceHead = fNext;
    --hull->faceCount;

    Struct_1410fb610_fPage* fPage = (Struct_1410fb610_fPage*)facePtr->fPage;
    if (--fPage->usedCount == 0) {
        Struct_1410fb610_fpPrev* fpPrev = (Struct_1410fb610_fpPrev*)fPage->fpPrev;
        char* fpNext = (char*)fPage->fpNext;
        if (fpPrev)
            fpPrev->fpNext = fpNext;
        else
            hull->facePages = fpNext;
        Struct_1410fb610_fpNext2* fpNext2 = (Struct_1410fb610_fpNext2*)fPage->fpNext;
        if (fpNext2)
            fpNext2->fpPrev = (char*)fPage->fpPrev;
        (*(void(__fastcall**)(void*, char*, uint32_t))((Struct_1410fb610_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk10)(
            &hkContainerHeapAllocator_s_alloc, (char*)fPage, 0x1020);
    }
}
