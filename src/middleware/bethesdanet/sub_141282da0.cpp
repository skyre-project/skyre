// name: bnet::Callback::`scalar deleting destructor'_141282da0  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<std::shared_ptr<>,bnet::HttpResponseInfo>)
// Scalar deleting destructor thunk: base dtor, then sized free (0x4d0) if flag bit 0 set; returns this.
#include <windows.h>

extern "C" void bnet_Callback_dtor_81a60(void* p);  // 141281a60
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141282da0(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_Callback_dtor_81a60(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x4d0);
    return self;
}
