// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141386b60  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// Deleting-dtor wrapper: if (flags & 1) release(this, 0x10); return this.
#include <windows.h>

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141386b60(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
