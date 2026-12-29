// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141462e30  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_141462e30: if (flags & 1) release(this, 0x10); return this;
#include <windows.h>
extern "C" void sub_1415a743c_t(void*, int);
#pragma comment(linker, "/alternatename:sub_1415a743c_t=sub_1415a743c")
extern "C" void* sub_141462e30(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        sub_1415a743c_t(self, 0x10);
    return self;
}

#pragma comment(linker, "/include:sub_1415a743c")
