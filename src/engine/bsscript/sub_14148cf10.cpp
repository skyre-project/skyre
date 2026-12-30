// name: BSScript::ScrapArray::Clear  // src: GUESS (confidence: low) (releases each 24-byte element's refs and strings, then frees the block via ScrapHeap::Deallocate and)
// sub_14148cf10: clears and frees 24-byte element array at +0x20 via heap at +0x18
#include <stdint.h>
struct ScrapHeap;

namespace {
// Struct_14148cf10_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148cf10_elem {
    unsigned char _pad_0[0x8];
    void* boundScript;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148cf10_elem) == 0x18, "Struct_14148cf10_elem layout");
}

namespace {
// Struct_14148cf10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14148cf10_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int lastFree;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* scrapHeap;                        // 18  src: GUESS (medium)
    void* entries;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148cf10_self) == 0x28, "Struct_14148cf10_self layout");
}

typedef unsigned long long u64;

extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap /* src: GUESS (medium) */, void* p /* src: GUESS (low) */);  // 140cdfc60
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void EmptyFunction_8d550(void* elem /* src: GUESS (low) */, void* elemStr /* src: GUESS (low) */);  // 14148d550

namespace {

struct Elem {
    char* str;
    int* ref;
    void* ptr;
    __forceinline ~Elem() {
        BSFixedString_Release(&str);
    }
};

struct ElemRef {
    char* str;
    int* ref;
    __forceinline ~ElemRef() {
        BSScript_BoundScript_DecRef(ref);
    }
};

}  // namespace

extern "C" void sub_14148cf10(Struct_14148cf10_self* self /* src: GUESS (high) */) {
    Struct_14148cf10_elem* elem = (Struct_14148cf10_elem*)self->entries;  // src: GUESS (medium) element array base
    if (elem) {
        unsigned int remaining = self->capacity;  // src: GUESS (medium) element count
        if (remaining) {
            do {
                --remaining;
                if (elem->next) {
                    try {
                        EmptyFunction_8d550(elem, &elem->boundScript);
                        elem->next = nullptr;
                        BSScript_BoundScript_DecRef(elem->boundScript);
                        BSFixedString_Release(elem);
                    } catch (...) {
                        throw;
                    }
                }
                ++elem;
            } while (remaining);
            elem = (Struct_14148cf10_elem*)self->entries;
        }
        // heap at +0x18 frees the array (ScrapHeap::Deallocate)
        ScrapHeap_Deallocate((ScrapHeap*)self->scrapHeap, elem);
        *(unsigned long long*)&self->capacity = 0;
        self->entries = 0;
        self->lastFree = 0;
    } else {
        *(unsigned long long*)&self->capacity = 0;
        self->lastFree = 0;
    }
}
