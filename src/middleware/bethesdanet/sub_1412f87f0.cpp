// name: bnet::OwnedPointer::Destroy_1412f87f0  // src: GUESS (confidence: high) (when the pointer is there, calls the stored deleter with the object and clears it)
// Null-guarded indirect call via obj->fn(obj->arg), then zero obj->arg; EH-framed.
#include <windows.h>

extern "C" void sub_1412f87f0(void** a1) {
    if (a1) {
        try {
            void (*f)(void*) = (void (*)(void*))a1[1];
            if (f)
                f(*a1);
            *a1 = 0;
        } catch (...) {
            throw;
        }
    }
}
