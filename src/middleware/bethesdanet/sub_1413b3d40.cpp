// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_LogoutCallback_1413b3d40  // src: GUESS (confidence: low) (invoke stored callback, clear slot, run member cleanup, optionally free self (flag bit 0); returns self)
// sub_1413b3d40: invoke stored callback, clear slot, run member cleanup, optionally free self (flag bit 0); returns self.
#include <windows.h>

extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413b3d40(void** self, char flag) {
    void (*fn)(void*) = (void (*)(void*))self[7];
    try {
        if (fn)
            fn(self[6]);
        self[6] = 0;
        bnet_Operation_dtor_03f90(self + 1);
        if (flag & 1)
            ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x40);
    } catch (...) {
        throw;
    }
    return self;
}
