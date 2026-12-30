// name: PathingTaskEntry::operator=  // src: GUESS (confidence: medium) (copies the id and the counted PathingTaskData pointer; the last release clears the data and frees its 0xB0 bytes; LockedQueue::TryPop calls it)
// sub_1411f2a40 -- assignment operator: copy the leading dword and assign the intrusively counted pointer at +8
// (increment the new target's count at +0, release the old one; the last release runs sub_1411d7300 and frees the
// 0xb0-byte block).  Returns this.
#include "field_vcall_ref_lock_dyn_cast.h"
struct MovementControllerAI;

namespace {
// Struct_1411f2a40_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f2a40_src {
    unsigned char _pad_0[0x8];
    void* solution;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f2a40_src) == 0x10, "Struct_1411f2a40_src layout");
}

extern "C" void BSPathingSolution_dtor(MovementControllerAI*);  // 1411d7300: PathingTaskData::Clear (known name, comment only)
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" unsigned* sub_1411f2a40(Struct_1411f2a40_src* dst /* src: GUESS (medium) */, Struct_1411f2a40_src* src /* src: GUESS (medium) */) {
    *(unsigned*)dst = *(unsigned*)src;
    int* np = (int*)src->solution;  // src: GUESS (medium)
    int* old = (int*)dst->solution;  // src: GUESS (medium)
    if (np != old) {
        if (np != 0) _InterlockedIncrement((long*)np);
        dst->solution = np;
        if (old != 0) {
            if (_InterlockedExchangeAdd((long*)old, -1) == 1) {
                BSPathingSolution_dtor((MovementControllerAI*)old);
                operator_delete_sized(old, 0xb0);
            }
        }
    }
    return (unsigned*)dst;
}
