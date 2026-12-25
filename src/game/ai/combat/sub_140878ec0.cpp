// name: CombatBehaviorTreeNodeObjectBase::InitElementRange  // src: GUESS (confidence: medium) (zeroes fields of 0x38-byte elements over a range; sole named caller is ResizeElements)
// sub_140878ec0: default-constructs a range of 0x38-byte array elements
#include <stdint.h>

namespace {
struct Elem38 {
    uint32_t f00;
    uint32_t pad04;
    uint64_t f08;
    uint32_t f10;
    uint32_t pad14;
    uint32_t f18;
    uint32_t pad1c;
    uint64_t f20;
    uint32_t f28;
    uint32_t pad2c[3];
};
}  // namespace

extern "C" void sub_140878ec0(Elem38** arr /* src: GUESS (medium) */, uint32_t index /* src: GUESS (medium) */, uint32_t count /* src: GUESS (medium) */) {
    Elem38* p = *arr + index;  // src: GUESS (medium) element pointer at start index
    for (uint32_t i = 0; i < count; ++i, ++p) {  // src: GUESS (high) loop counter over count
        p->f00 = 0;
        p->f08 = 0;
        p->f10 = 0;
        p->f18 = 0;
        p->f20 = 0;
        p->f28 = 0;
    }
}
