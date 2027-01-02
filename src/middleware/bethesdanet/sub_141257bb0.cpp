// name: BSPlatform::BSBethesdaPlatform::StartFileRequest_141257bb0  // src: GUESS (confidence: low) (calls the file object a4 with a copy of the callback when the platform is enabled; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141257bb0: guarded virtual dispatch on a4 with a stack temp, then release of a5->+0x38
#include <windows.h>
#include "types/std__function.h"

extern "C" __int64 sub_141257bb0(char* self /* src: GUESS (low) */, unsigned int fileOffset /* src: GUESS (low) */, unsigned int fileSize /* src: GUESS (low) */, char* fileRequest /* src: GUESS (medium) */, std__function* object /* src: GUESS (low) */) {
    __int64 result = -1;
    if (self[9] && fileRequest) {
        alignas(8) unsigned char v12_ff[0x40];  // frame_fix: retail frame object v12 (v12,v13), class 25
        typedef char v12_ff_t[56];
        v12_ff_t& buffer = *reinterpret_cast<v12_ff_t*>(v12_ff + 0x0);
        typedef volatile __int64 v13_ff_t;
        v13_ff_t& copy = *reinterpret_cast<v13_ff_t*>(v12_ff + 0x38);
        copy = 0;
        char** unk38 = (char**)object->impl;
        if (unk38)
            copy = (*(__int64 (**)(void*, void*))(*(char**)unk38 + 0))(unk38, buffer);
        result = (*(__int64 (**)(void*, unsigned int, unsigned int, void*))(*(char**)fileRequest + 8))(fileRequest, fileOffset, fileSize, buffer);
    }
    char* function = (char*)object->impl;
    if (function) {
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (char*)object);
        object->impl = 0;
    }
    return result;
}
