// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_1413471e0  // src: GUESS (confidence: medium) (frees 8 bytes with bit 0 of the flags and returns the object)
// sub_1413471e0: if (flags & 1) call sub_1415a743c(this, 8); return this.
#include <windows.h>

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413471e0(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))&operator_delete_sized)(a1, 8u);
    return a1;
}
