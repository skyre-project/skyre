// name: GFxStream::ShutDown  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxStream::ShutDown(void))
// sub_140d79d40: tear down object at +0x30 subobject, release +0x20 handle if set, clear fields +0x20/+0x8/+0x10, return 0.
#include "types/GVClass_141a2dab0.h"
// Opaque_140d79d40_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d79d40_v;
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

extern "C" long long sub_140d79d40(GVClass_141a2dab0* stream /* src: GUESS (low) */) {
    GString_Clear((unsigned long long*)&stream->fileName);
    Opaque_140d79d40_v* v = (Opaque_140d79d40_v*)stream->file;
    if (v)
        RefCountImpl_Release(v);
    stream->file = 0;
    ((unsigned long long*)stream)[1] = 0;
    ((unsigned long long*)stream)[2] = 0;
    return 0;
}
