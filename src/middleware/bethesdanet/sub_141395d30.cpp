// name: bnet::Session::HasUser  // src: GUESS (confidence: low) (std::atomic_load of the shared pointer at +20, then compares it with null)
// Whether the shared pointer holds an object. It may change at any time, so it is copied under the library's spin lock.
#include "bnet_shared_ptr.h"

struct Object {
    char unk00[0x20];                   // 00
    msvc::SharedPointer current;        // 20
};
extern "C" void crt_Lock_shared_ptr_spin_lock();  // 1415a6ef6: std::_Lock_shared_ptr_spin_lock
extern "C" void crt_Unlock_shared_ptr_spin_lock();  // 1415a6efc: std::_Unlock_shared_ptr_spin_lock

extern "C" bool sub_141395d30(const Object* self) {
    crt_Lock_shared_ptr_spin_lock();
    msvc::SharedPointer current;
    bnet::CopyShared(&current, &self->current);
    crt_Unlock_shared_ptr_spin_lock();
    bool hasObject = current.object != nullptr;
    if (current.count)
        current.count->Release();
    return hasObject;
}
