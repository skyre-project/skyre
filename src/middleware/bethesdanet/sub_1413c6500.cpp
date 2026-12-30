// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413c6500  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
#include <stdint.h>
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __int64 sub_1413c6500(__int64 self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, unsigned int))operator_delete_sized)(self, 0x10u);
    return self;
}
