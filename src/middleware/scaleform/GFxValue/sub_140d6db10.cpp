// name: GASArrayObject::ShallowCopyFrom  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.750; declared void GASArrayObject::ShallowCopyFrom(GASArrayObject const &))
// sub_140d6db10: copy pointer array (+0x70, count +0x78) from a2 into a1 after resize
#include "types/GVClass_141a2c670.h"
extern "C" void GArrayData_Resize_6d620(void* arr, unsigned long long n);  // 140d6d620

extern "C" unsigned long long sub_140d6db10(GVClass_141a2c670* self, GVClass_141a2c670* object /* src: GUESS (low) */) {
    unsigned long long result;
    GArrayData_Resize_6d620(&self->elements, (unsigned long long)object->elementCount);
    unsigned long long unk78 = (unsigned long long)self->elementCount;
    for (result = 0; result < unk78; ++result)
        ((unsigned long long*)self->elements)[result] =
            ((unsigned long long*)object->elements)[result];
    return result;
}
