// name: GFxConstShapeNoStyles::Read  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxConstShapeNoStyles::Read(GFxLoadProcess *,GFxTagType,unsigned int,bool,GFxPathAllocator *))
// Opaque_140e2a480_a2: an object the code only passes on; src: SHAPE (class not known)
#include "skd_ints.h"
struct Opaque_140e2a480_a2;
// Opaque_140e2a480_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2a480_a1;
// sub_140e2a480: forwards (a1..a5, NULL, NULL, a6) to sub_140e29810 and returns its result.
extern "C" void* GFxShapeBase_Read(void* a1, void* a2, int a3, int a4, char a5, void* a6, void* a7, long long a8);  // 140e29810

extern "C" void* sub_140e2a480(Opaque_140e2a480_a1* self, Opaque_140e2a480_a2* a2, int tagType, int lenInBytes, char withStyle, s64 allocator) {
    return GFxShapeBase_Read(self, a2, tagType, lenInBytes, withStyle, nullptr, nullptr, allocator);
}
