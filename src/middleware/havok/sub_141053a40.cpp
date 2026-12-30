// name: bhkUtilFunctions::ShrinkConvexShape  // src: LE_MAP (?ShrinkConvexShape@bhkUtilFunctions@@YAXAAVbhkShape@@_N@Z, matched by call graph: the one unmatched caller of a matched callee)
// Locals: an hkArray of 16-byte records and a block queue (0x400-byte pages linked at +0x400, 0x20-byte entries)
// that is drained with sub_141055010 per entry and its pages returned through sub_140ce3f90. Alloc tag 0x35.
#include "types/Struct_141054cc0.h"
#include "types/NiExtraData.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_Queue_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Queue_h {
    unsigned char _pad_0[0x400];
    char* unk400;  // 400
};
}

namespace {
// Struct_Queue_f: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Queue_f {
    unsigned char _pad_0[0x400];
    char* unk400;  // 400
};
}

namespace {
// Struct_141053a40_page: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141053a40_page {
    unsigned char _pad_0[0x400];
    unsigned char nextPage[0x8];  // 400  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141053a40_page) == 0x408, "Struct_141053a40_page layout");
}

namespace {
// Struct_141053a40_pos: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141053a40_pos {
    unsigned char _pad_0[0x20];
    unsigned char nextItem[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141053a40_pos) == 0x28, "Struct_141053a40_pos layout");
}

namespace {
// Struct_141053a40_t: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141053a40_t {
    unsigned char _pad_0[0x400];
    char* nextPage;  // 400  src: GUESS (medium)
};
static_assert(sizeof(Struct_141053a40_t) == 0x408, "Struct_141053a40_t layout");
}

namespace {
// Struct_141053a40_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141053a40_it {
    char* node;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    char* mine;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141053a40_it) == 0x20, "Struct_141053a40_it layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_1420bce08[];  // hkContainerHeapAllocator
extern "C" void** MemoryManager_GetThreadScrapHeap_e3f00(void** out);  // 140ce3f00
extern "C" void ScrapHeapAllocator_Dtor(void* a);  // 140ce3f60
extern "C" void DeallocateFromScrapHeap(void* a, void* block);  // 140ce3f90
extern "C" void CollectNodeShapePairs(void* a1, void* a2, void* a3);  // 141055410
extern "C" long long ReplaceShape(void* shape, void* queue);  // 141055c10
extern "C" void NodeShapePair_dtor(void* self);  // 141055010
extern "C" void* hkpShapeShrinker_shrinkByConvexRadius(void* shape, void* doneShapes, long long optimize);  // 1410c3b30

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct HkArr {  // hkArray<16-byte record>
    void* data;
    int size;
    int capFlags;
    __forceinline HkArr() : data(nullptr), size(0), capFlags((int)0x80000000) {}
    __forceinline ~HkArr() {
        size = 0;
        if (capFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(data, (unsigned)(capFlags & 0x3fffffff) << 4);
    }
};

struct Queue {  // rbp-0x40 .. rbp-0x08
    void* alloc;                        // +0x00
    char* head;                         // +0x08 first page
    char** link;                        // +0x10
    char* tail;                         // +0x18 last page
    char* freePages;                    // +0x20
    char* back;                         // +0x28 write position
    char* front;                        // +0x30 read position
    int count;                          // +0x38

    __forceinline Queue() {
        MemoryManager_GetThreadScrapHeap_e3f00(&alloc);
        head = nullptr;
        link = &head;
        tail = nullptr;
        freePages = nullptr;
        back = nullptr;
        front = nullptr;
        count = 0;
    }
    __forceinline ~Queue() {
        char* h;
        if (count != 0) {
            char* cur = front;
            do {
                NodeShapePair_dtor(cur);
                cur = front + 0x20;
                front = cur;
                h = head;
                char** nextp = (char**)&((Struct_Queue_h*)h)->unk400;
                if (cur >= (char*)nextp) {
                    char* next = *nextp;
                    if (h == tail) {
                        back = nullptr;
                        front = nullptr;
                        link = &head;
                        tail = nullptr;
                    } else {
                        front = next;
                    }
                    DeallocateFromScrapHeap(&alloc, h);
                    h = next;
                    head = h;
                    cur = front;
                }
            } while (--count != 0);
        } else {
            h = head;
        }
        while (h) {
            char* next = ((Struct_Queue_h*)h)->unk400;
            if (h == tail) {
                back = nullptr;
                front = nullptr;
                link = &head;
                tail = nullptr;
            } else {
                front = next;
            }
            DeallocateFromScrapHeap(&alloc, h);
            h = next;
            head = h;
        }
        link = &head;
        tail = nullptr;
        back = nullptr;
        front = nullptr;
        char* f = freePages;
        while (f) {
            char* next = ((Struct_Queue_f*)f)->unk400;
            DeallocateFromScrapHeap(&alloc, f);
            f = next;
            freePages = f;
        }
        ScrapHeapAllocator_Dtor(&alloc);
    }
};
}

extern "C" void sub_141053a40(NiExtraData* self, bool flag) {
    TagScope tag(0x35);
    HkArr arr;
    hkpShapeShrinker_shrinkByConvexRadius(self->name.data, &arr, (unsigned char)flag);
    if (arr.size != 0) {
        Queue q;
        CollectNodeShapePairs(self, &arr, &q);

        char* mine = nullptr;
        Struct_141053a40_page* page = nullptr;
        char* front = q.front;
        Struct_141053a40_it* it = (Struct_141053a40_it*)q.back;
        if (front != (char*)it) {
            it = nullptr;
            page = (Struct_141053a40_page*)q.head;
            if (page) it = (Struct_141053a40_it*)front;
        } else {
            Struct_141053a40_t* t = (Struct_141053a40_t*)q.tail;
            if (t && (char*)it >= (char*)&t->nextPage) {
                char* n = t->nextPage;
                if (n) it = (Struct_141053a40_it*)n;
            }
        }
        Struct_141053a40_pos* pos = (Struct_141053a40_pos*)it;
        for (;;) {
            char* end = q.back;
            Struct_141053a40_t* t = (Struct_141053a40_t*)q.tail;
            if (t && end >= (char*)&t->nextPage) {
                char* n = t->nextPage;
                if (n) end = n;
            }
            if ((char*)pos == end) break;
            char* obj = it->node;
            (*(void (**)(char*, int))(*(char**)obj + 0x128))(obj, 0);
            if (it->node == (char*)self) mine = it->mine;
            it = (Struct_141053a40_it*)&pos->nextItem;
            Struct_141054cc0* nextp = (Struct_141054cc0*)&page->nextPage;
            pos = (Struct_141053a40_pos*)it;
            if ((char*)it >= (char*)nextp) {
                page = (Struct_141053a40_page*)nextp->unk00;
                if (page) {
                    it = (Struct_141053a40_it*)page;
                    pos = (Struct_141053a40_pos*)page;
                }
            }
        }
        if (mine) ReplaceShape(mine, &q);
    }
}
