// name: BSScript::ScrapArray::Clear  // src: GUESS (confidence: low) (releases each 24-byte element's refs and strings, then frees the block via ScrapHeap::Deallocate and)
// sub_14148cf10: clears and frees 24-byte element array at +0x20 via heap at +0x18
#include <stdint.h>
struct ScrapHeap;

namespace {
// Struct_14148cf10_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148cf10_elem {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14148cf10_elem) == 0x18, "Struct_14148cf10_elem layout");
}

namespace {
// Struct_14148cf10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14148cf10_self {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    void* unk20;                        // 20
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
    Struct_14148cf10_elem* elem = (Struct_14148cf10_elem*)self->unk20;  // src: GUESS (medium) element array base
    if (elem) {
        unsigned int remaining = self->unk04;  // src: GUESS (medium) element count
        if (remaining) {
            do {
                --remaining;
                if (elem->unk10) {
                    try {
                        EmptyFunction_8d550(elem, &elem->unk08);
                        elem->unk10 = nullptr;
                        BSScript_BoundScript_DecRef(elem->unk08);
                        BSFixedString_Release(elem);
                    } catch (...) {
                        throw;
                    }
                }
                ++elem;
            } while (remaining);
            elem = (Struct_14148cf10_elem*)self->unk20;
        }
        // heap at +0x18 frees the array (ScrapHeap::Deallocate)
        ScrapHeap_Deallocate((ScrapHeap*)self->unk18, elem);
        *(unsigned long long*)&self->unk04 = 0;
        self->unk20 = 0;
        self->unk0C = 0;
    } else {
        *(unsigned long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
