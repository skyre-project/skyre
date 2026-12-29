#include "types/GASSuperObject.h"
// name: GASSuperObject::SetMemberRaw  // src: SCALEFORM_SDK (slot 10 of GASSuperObject's vtable 141a288f8 in the GFx 3.3.94 library)
// sub_140d17940: reads the subobject at +0x48 of its argument, takes the object at +0x20 inside it, and tail-calls that object's virtual slot 10 with the subobject as the only argument. The return value is passed through unchanged.


extern "C" long long sub_140d17940(GASSuperObject* self /* src: GUESS (high) */) {
    unsigned char* holder = (unsigned char*)self->ResolveHandler_LocalFrame;
    void* subobject = holder + 0x20;  // src: SHAPE (the embedded object at +0x20 of the holder)
    void** vtbl = *(void***)subobject;
    typedef long long (*VirtualFn)(void* self);
    return ((VirtualFn)vtbl[0x50 / 8])(subobject);
}
