// name: BSTScatterTable::clear  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// BSTScatterTable::clear (32-byte entry: BSFixedString key + 2 refcounted ptrs + next)
#include <stdint.h>
struct ScrapHeap;

typedef unsigned long long u64;

extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void EmptyFunction_8d560(void*, void*);  // 14148d560

namespace {
struct Val {
    int* p0;
    int* p1;
    __forceinline ~Val() {
        BSScript_BoundScript_DecRef(p1);
        BSScript_BoundScript_DecRef(p0);
    }
};

// tailfix 11-10: retail releases +0x10, +0x8, then the key (sub_140eb1100) -- members are destroyed in reverse
// order, so the key is its own member with the release in its dtor (ours released the key first).
struct Key {
    char* s;
    __forceinline ~Key() {
        BSFixedString_Release(&s);
    }
};

struct Entry {
    Key key;
    Val val;
    void* next;
};

struct Table {
    unsigned pad0;
    unsigned size;
    unsigned freeCount;
    unsigned freeOffset;
    void* sentinel;
    char* heap;
    Entry* entries;
};
}

extern "C" void sub_14148cfd0(Table* self) {
    Entry* p = self->entries;
    if (p) {
        unsigned count = self->size;
        if (count) {
            do {
                --count;
                if (p->next) {
                    EmptyFunction_8d560(p, &p->val);
                    p->next = nullptr;
                    p->Entry::~Entry();
                }
                ++p;
            } while (count);
            p = self->entries;
        }
        ScrapHeap_Deallocate((ScrapHeap*)self->heap, p);
        *(u64*)&self->size = 0;
        self->entries = nullptr;
        self->freeOffset = 0;
    } else {
        *(u64*)&self->size = 0;
        self->freeOffset = 0;
    }
}
