// name: BSScript::UnlinkedTypes::Object::DestroyMemberArray  // src: GUESS (confidence: medium) (explicitly runs ~OuterArr on embedded array at +0x8 clears Item entries, without freeing holder; fol)
// sub_1414e3590: destroy member array of 0x40-byte entries at +0x8
#include <stdint.h>

#include "types/_nested.h"
struct ScrapArray;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
struct SubTail {
    uint32_t count;
    uint32_t pad;
    __forceinline ~SubTail() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct SubArr {
    void* v0;
    void* data;
    void* v2;
    SubTail tail;
    __forceinline ~SubArr() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            tail.count = 0;
        }
    }
};

struct Item {
    void* v0;
    char* s1;
    char* s2;
    char* s3;
    SubArr arr;

    __forceinline ~Item() noexcept {
        BSFixedString_Release(&s3);
        BSFixedString_Release(&s2);
        BSFixedString_Release(&s1);
    }

    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
};

struct OuterArr : SubArr {
    __forceinline void ClearAll() {
        uint32_t n = tail.count;
        Item** b = n ? (Item**)data : nullptr;
        Item** d = (Item**)data;
        Item** e = n ? (d + n) : nullptr;
        if (b != e) {
            do {
                delete *b;
                ++b;
            } while (b != e);
            d = (Item**)data;
        }
        if (d) {
            BSScrapArrayAllocator_Deallocate(this);
            tail.count = 0;
        }
    }
    __forceinline ~OuterArr() {
        ClearAll();
    }
};

struct Holder {
    void* vftable;
    OuterArr arr;
};
}

// Explicit destructor call on the embedded array; the object itself is not freed here.
extern "C" void sub_1414e3590(Holder* holder /* src: GUESS (high) */) {
    holder->arr.OuterArr::~OuterArr();
}
