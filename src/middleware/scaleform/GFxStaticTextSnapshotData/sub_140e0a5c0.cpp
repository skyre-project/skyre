// name: GFxStaticTextSnapshotData::SetSelectColor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.917; declared void GFxStaticTextSnapshotData::SetSelectColor(GColor const &))
// sub_140e0a5c0: store *a2 into obj+0x20, then call sub_140e77bd0 on each entry's +0x1e0 sub-object.
#include "types/GFxStaticTextSnapshotData.h"
#include <windows.h>

namespace {
// Struct_140e0a5c0_offset: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e0a5c0_offset {
    unsigned char _pad_0[0x1E0];
    long long highlighter;  // 1E0  src: GUESS (medium)
};
}
extern "C" __int64 sub_140e77bd0(void* a, void* b);

extern "C" __int64 sub_140e0a5c0(GFxStaticTextSnapshotData* self /* src: GUESS (high) */, unsigned int* sourceValue /* src: GUESS (medium) */) {
    char* result = (char*)((char*)(*sourceValue));
    unsigned __int64 index = 0;  // src: GUESS (medium)
    self->SelectColor = (unsigned int)result;
    if (self->StaticTextCharRefs_Size) {
        __int64 offset = 0;  // src: GUESS (medium)
        do {
            result = (char*)self->StaticTextCharRefs;
            char* subObject = (char*)(*(__int64*)&((Struct_140e0a5c0_offset*)(*(char**)((char*)result + offset)))->highlighter);  // src: GUESS (medium)
            if (subObject)
                result = (char*)(sub_140e77bd0(subObject, &self->SelectColor));
            ++index;
            offset += 0x10;
        } while (index < (unsigned long long)self->StaticTextCharRefs_Size);
    }
    return (__int64)result;
}
