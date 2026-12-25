// name: RefCountedPtr::operator=  // src: GUESS (confidence: low) (lock-inc new, lock-dec old, free old on zero)
#include <intrin.h>

extern "C" void ReleaseRefCountedArrayElements(void* self);  // 14071c030: ReleaseRefCountedArrayElements
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" volatile long** sub_1411d5920(volatile long** dst /* src: GUESS (medium) */, volatile long* src /* src: GUESS (medium) */) {
    volatile long* old_ctrl = *dst;  // src: GUESS (medium) saved old control block
    if (src != *dst) {
        if (src)
            _InterlockedIncrement(src);  // take a reference on the new target
        *dst = src;
        if (old_ctrl && _InterlockedExchangeAdd(old_ctrl, -1) == 1) {  // last reference dropped
            ReleaseRefCountedArrayElements((int*)(old_ctrl + 2));
            operator_delete_sized((void*)old_ctrl, 0x30);  // free control block (0x30 bytes)
        }
    }
    return dst;  // src: GUESS (low)
}
