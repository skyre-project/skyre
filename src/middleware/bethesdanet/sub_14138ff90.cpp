// name: std::atomic_store  // src: GUESS (confidence: high) (exchanges a shared pointer under the library's spin lock)
// Puts another object into a shared pointer that several threads use, and releases the old one. The new pointer is passed by value.
#include "msvc_shared_ptr.h"

extern "C" void crt_Lock_shared_ptr_spin_lock();  // 1415a6ef6: std::_Lock_shared_ptr_spin_lock
extern "C" void crt_Unlock_shared_ptr_spin_lock();  // 1415a6efc: std::_Unlock_shared_ptr_spin_lock

extern "C" void sub_14138ff90(msvc::SharedPointer* self, msvc::SharedPointer* newPointer) {
    msvc::SharedPointer moved = *newPointer;
    newPointer->object = nullptr;
    newPointer->count = nullptr;
    crt_Lock_shared_ptr_spin_lock();
    self->object = moved.object;
    msvc::RefCount* oldCount = self->count;
    self->count = moved.count;
    crt_Unlock_shared_ptr_spin_lock();
    if (oldCount)
        oldCount->Release();
    if (newPointer->count)
        newPointer->count->Release();
}
