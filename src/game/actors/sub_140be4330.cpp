// name: ActorRefQueue::Clear  // src: GUESS (confidence: low) (drains 0x10-stride slots releasing refs, then frees or recycles 0x200 pages via chain at +0x200)
// sub_140be4330 -- drain a paged queue: release the refs of the pending slots (stride 0x10 within 0x200-byte pages,
// chained via +0x200), then free/recycle every page.
#include "types/Struct_140be6e90.h"
#include "types/Struct_140be4330.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140be4330_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140be4330_unk00 {
    unsigned char _pad_0[0x200];
    long long next;  // 200  src: GUESS (medium)
};
}

namespace {
// Struct_140be4330_unk30: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140be4330_unk30 {
    unsigned char _pad_0[0x8];
    char* entry;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140be4330_unk30) == 0x10, "Struct_140be4330_unk30 layout");
}

namespace {
// Struct_140be4330_headPage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be4330_headPage {
    unsigned char _pad_0[0x200];
    unsigned char pageEnd[0x8];  // 200  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140be4330_headPage) == 0x208, "Struct_140be4330_headPage layout");
}

namespace {
// Struct_140be4330_queue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be4330_queue {
    unsigned char _pad_0[0x8];
    unsigned char headPage[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140be4330_queue) == 0x10, "Struct_140be4330_queue layout");
}

namespace {
// Struct_140be4330_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be4330_cur {
    unsigned char _pad_0[0x200];
    long long next;  // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be4330_cur) == 0x208, "Struct_140be4330_cur layout");
}

namespace {
// Struct_140be4330_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be4330_head {
    unsigned char _pad_0[0x200];
    long long next;  // 200  src: GUESS (low)
};
static_assert(sizeof(Struct_140be4330_head) == 0x208, "Struct_140be4330_head layout");
}

namespace {
// Struct_140be4330_pool: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be4330_pool {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int releaseStamp;                         // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140be4330_pool) == 0x22C, "Struct_140be4330_pool layout");
}

namespace {
// Struct_140be4330_page: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be4330_page {
    unsigned char _pad_0[0xC];
    int count;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140be4330_page) == 0x10, "Struct_140be4330_page layout");
}

extern "C" char* DAT_1432045f0;
extern "C" void BSResource_EntryQueue_Push_c8620(void* base, void* node, unsigned int selector);  // 140bc8620
extern "C" void sub_140be6e90(void* self, char flag);
extern "C" long long DeallocateFromScrapHeap(char* self, char* page);  // 140ce3f90

extern "C" long long sub_140be4330(Struct_140be4330_queue* queue /* src: GUESS (medium) */, unsigned char freePages /* src: GUESS (low) */) {
    Struct_140be4330* const self_ = (Struct_140be4330*)queue;
    if (self_->unk38) {
        do {
            Struct_140be4330_page* page = (Struct_140be4330_page*)((Struct_140be4330_unk30*)self_->readCursor)->entry;  // src: GUESS (medium)
            if (page) {
                Struct_140be4330_pool* pool = (Struct_140be4330_pool*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium)
                long count = page->count;  // src: GUESS (medium)
                long prev;  // src: GUESS (medium)
                bool released = false;  // src: GUESS (medium)
                do {
                    for (;;) {
                        prev = count;
                        if (count == 0x30000001)
                            break;
                        count = _InterlockedCompareExchange((volatile long*)&page->count, count - 1, count);
                        if (count == prev) {
                            released = true;
                            break;
                        }
                    }
                    if (released)
                        break;
                    count = _InterlockedCompareExchange((volatile long*)&page->count, 0x40000000, 0x30000001);
                } while (count != 0x30000001);
                if (!released)
                    BSResource_EntryQueue_Push_c8620(&pool->releaseQueue, page, pool->releaseStamp + 1);
            }
            Struct_140be4330_headPage* headPage = (Struct_140be4330_headPage*)*(char**)&self_->headPage;  // src: GUESS (medium)
            *(char**)&self_->readCursor += 0x10;
            if ((unsigned long long)*(char**)&self_->readCursor >= (unsigned long long)&headPage->pageEnd)
                sub_140be6e90(self_, freePages);
        } while ((*(int*)&self_->unk38)-- != 1);
    }
    long long cur = (long long)self_->headPage;  // src: GUESS (medium)
    Struct_140be6e90* headLink = (Struct_140be6e90*)&queue->headPage;  // src: GUESS (medium)
    long long nextPage = 0;  // src: GUESS (medium)
    if (cur) {
        do {
            nextPage = ((Struct_140be4330_cur*)cur)->next;
            long long newCursor;  // src: GUESS (low)
            if (cur == self_->tailPage) {
                self_->writeCursor = 0;
                newCursor = 0;
                *(long long**)&self_->tailLink = (long long*)headLink;
                self_->tailPage = 0;
            } else {
                newCursor = nextPage;
            }
            *(long long*)&self_->readCursor = newCursor;
            if (freePages) {
                DeallocateFromScrapHeap((char*)queue, (char*)headLink->page);
            } else {
                ((Struct_140be4330_unk00*)headLink->page)->next = (long long)self_->freePages;
                *(long long*)&self_->freePages = headLink->page;
            }
            headLink->page = nextPage;
            cur = nextPage;
        } while (nextPage);
    }
    *(long long**)&self_->tailLink = (long long*)headLink;
    self_->tailPage = 0;
    self_->writeCursor = 0;
    self_->readCursor = nullptr;
    if (freePages && self_->freePages) {
        long long next;  // src: GUESS (medium)
        do {
            Struct_140be4330_head* head = (Struct_140be4330_head*)*(char**)&self_->freePages;  // src: GUESS (medium)
            next = head->next;
            cur = DeallocateFromScrapHeap((char*)queue, (char*)head);  // src: GUESS (low)
            *(long long*)&self_->freePages = next;
        } while (next);
    }
    return cur;  // src: GUESS (low)
}
