// name: RemoveElemFromIndexedLists  // src: GUESS (confidence: low) (swap-removes element by stored idx from one of two arrays chosen by flags, then tail-calls a follow-)
// sub_140b5f340: swap-remove element from active/inactive array and tail-call sub_140b61f30
#include <stdint.h>

extern "C" void sub_140b61f30(void* a, void* b);

namespace {
struct Elem {
    char pad00[0x2C];
    uint16_t idx;
    char pad2E[0x04];
    uint8_t flags;
};

struct Container {
    char pad00[0x40];
    Elem** arr0;
    int32_t count0;
    int32_t pad4C;
    Elem** arr1;
    int32_t count1;
};
}  // namespace

extern "C" void sub_140b5f340(Container* a1, Elem* element /* src: GUESS (medium) */) {
    if ((element->flags & 3) == 0) {
        a1->arr1[element->idx] = a1->arr1[a1->count1 - 1];
        a1->arr1[element->idx]->idx = element->idx;
        --a1->count1;
    } else {
        a1->arr0[element->idx] = a1->arr0[a1->count0 - 1];
        a1->arr0[element->idx]->idx = element->idx;
        --a1->count0;
    }
    sub_140b61f30(a1, element);
}
