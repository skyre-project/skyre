// name: GFxConstShapeNoStyles::Read  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxConstShapeNoStyles::Read(GFxLoadProcess *,GFxTagType,unsigned int,bool,GFxPathAllocator *))
// Opaque_140e2a480_a2: an object the code only passes on; src: SHAPE (class not known)
#include "skd_ints.h"
struct Opaque_140e2a480_a2;
// Opaque_140e2a480_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2a480_a1;
// sub_140e2a480: forwards (a1..a5, NULL, NULL, a6) to sub_140e29810 and returns its result.
extern "C" void* GFxShapeBase_Read(void* self, void* ctx, int tag, int len, char withStyles, void* fills, void* lines, long long heap);  // 140e29810

extern "C" void* sub_140e2a480(Opaque_140e2a480_a1* self, Opaque_140e2a480_a2* process /* src: GUESS (low) */, int tagType, int lenInBytes, char withStyle, s64 allocator) {
    return GFxShapeBase_Read(self, process, tagType, lenInBytes, withStyle, nullptr, nullptr, allocator);
}
