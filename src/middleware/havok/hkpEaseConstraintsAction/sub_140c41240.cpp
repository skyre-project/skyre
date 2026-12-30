// name: hkpEaseConstraintsAction::_loosenConstraints  // src: HAVOK_SDK (between matched neighbours of the same object 0.643; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpEaseConstraintsAction::_loosenConstraints(hkArray<hkpConstraintInstance *,hkContainerHeapAllocator> const &))
// sub_140c41240: iterate array in reverse (count-1..0), call sub_140bad530 on each element; return last result
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140c41240_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41240_a1 {
    char* constraints;                        // 00  src: GUESS (medium)
    int size;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c41240_a1) == 0x10, "Struct_140c41240_a1 layout");
}

extern "C" unsigned long long hkpConstraintUtils_loosenConstraintLimits(void* p);  // 140bad530

extern "C" unsigned long long sub_140c41240(Struct_140c41240_a1* self /* src: GUESS (medium) */) {
    unsigned long long result = (unsigned int)(self->size - 1);
    long long i = (int)result;
    for (; i >= 0; i--) {
        result = hkpConstraintUtils_loosenConstraintLimits(((void**)self->constraints)[i]);
    }
    return result;
}
