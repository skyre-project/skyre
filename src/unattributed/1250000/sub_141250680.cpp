// name: BSTChunkedQueue::Clear  // src: GUESS (confidence: low) (walks 0x5000-byte chunk pages, drops refcounts, parks chunks on a free list, and resets head/tail po)
#include "types/NiRefObject.h"
#include "types/BSTChunkedQueuePage.h"
#include "types/Struct_141250680.h"
#include <intrin.h>
#include <stdint.h>
namespace {
// Struct_141250680_chunk: the fields this code uses; src: SHAPE (class not known)
struct Struct_141250680_chunk {
    unsigned char _pad_0[0x28];
    void* refObject;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_141250680_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141250680_unk08 {
    unsigned char _pad_0[0x5000];
    unsigned char pageEnd[0x8];  // 5000  src: GUESS (medium)
};
static_assert(sizeof(Struct_141250680_unk08) == 0x5008, "Struct_141250680_unk08 layout");
}

namespace {
// Struct_141250680_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141250680_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141250680_vtbl) == 0x10, "Struct_141250680_vtbl layout");
}

namespace {
// Struct_141250680_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141250680_cur {
    unsigned char _pad_0[0x5000];
    char* next;  // 5000  src: GUESS (low)
};
static_assert(sizeof(Struct_141250680_cur) == 0x5008, "Struct_141250680_cur layout");
}

extern "C" void sub_141250870(Struct_141250680* a1, char releaseBlock);
extern "C" void DeallocateFromScrapHeap(void* a, void* aw2);  // 140ce3f90

namespace {
struct RefObj {
    Struct_141250680_vtbl* vtbl;
    volatile long refCount;
};

struct DummyEH {
    ~DummyEH() {}
};
}  // namespace

extern "C" void sub_141250680(Struct_141250680* self /* src: GUESS (medium) */, char releaseNow /* src: GUESS (low) */) {
    try {
        // Drain the pending-chunk counter; each chunk drops one reference, and pages advance on overflow.
        if (self->unk38 != 0) {
            do {
                RefObj* obj = (RefObj*)((Struct_141250680_chunk*)self->headCursor)->refObject;  // src: GUESS (low)
                if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                    ((NiRefObject*)obj)->DeleteThis();
                }
                *(char**)&self->headCursor += 0x50;
                if ((char*)self->headCursor >= (char*)((Struct_141250680_unk08*)self->headPage)->pageEnd) {
                    sub_141250870(self, releaseNow);
                }
            } while (--(self->unk38) != 0);
        }

        char** headPtr = (char**)&self->headPage;  // src: GUESS (medium)
        Struct_141250680_cur* cur = (Struct_141250680_cur*)*headPtr;  // src: GUESS (medium)
        if (cur) {
            do {
                char* next = cur->next;  // src: GUESS (medium)
                if ((char*)cur == (char*)self->tailPage) {
                    *(char**)&self->tailCursor = nullptr;
                    self->headCursor = nullptr;
                    *(char***)&self->tailLink = headPtr;
                    *(char**)&self->tailPage = nullptr;
                } else {
                    *(char**)&self->headCursor = next;
                }
                if (releaseNow) {
                    DeallocateFromScrapHeap(self, cur);
                } else {
                    // Park the chunk on the free list when not releasing immediately.
                    cur->next = (char*)self->freePages;
                    *(char**)&self->freePages = *headPtr;
                }
                *headPtr = next;
                cur = (Struct_141250680_cur*)next;
            } while (cur);
        }

        *(char***)&self->tailLink = headPtr;
        *(char**)&self->tailPage = nullptr;
        *(char**)&self->tailCursor = nullptr;
        self->headCursor = nullptr;

        if (releaseNow && self->freePages) {
            char* freePage;  // src: GUESS (medium)
            do {
                BSTChunkedQueuePage* p = self->freePages;  // src: GUESS (medium)
                freePage = (char*)p->nextPage;
                DeallocateFromScrapHeap(self, p);
                *(char**)&self->freePages = freePage;
            } while (freePage);
        }
    } catch (...) {
        throw;
    }
}
