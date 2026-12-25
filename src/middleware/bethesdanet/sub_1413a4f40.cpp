// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413a4f40  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_1413a4f40: if (flag & 1) sub_1415a743c(this, 0x10); return this;
#include <windows.h>
#include <stdint.h>

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413a4f40(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(a1, 0x10);
    return a1;
}
