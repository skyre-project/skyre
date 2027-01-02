// name: hkpEaseConstraintsAction::_loosenConstraints  // src: HAVOK_SDK (between matched neighbours of the same object 0.643; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpEaseConstraintsAction::_loosenConstraints(hkArray<hkpConstraintInstance *,hkContainerHeapAllocator> const &))
// sub_140c41240: iterate array in reverse (count-1..0), call sub_140bad530 on each element; return last result
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <windows.h>
#include "types/_nested.h"
#include <stdint.h>

extern "C" unsigned long long hkpConstraintUtils_loosenConstraintLimits(void* p);  // 140bad530

extern "C" unsigned long long sub_140c41240(clib::hkArray* self /* src: GUESS (medium) */) {
    unsigned long long result = (unsigned int)(self->size - 1);
    long long i = (int)result;
    for (; i >= 0; i--) {
        result = hkpConstraintUtils_loosenConstraintLimits(((void**)self->data)[i]);
    }
    return result;
}
