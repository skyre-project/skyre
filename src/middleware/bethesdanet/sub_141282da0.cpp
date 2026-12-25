// name: bnet::Callback::`scalar deleting destructor'_141282da0  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<std::shared_ptr<>,bnet::HttpResponseInfo>)
// Scalar deleting destructor thunk: base dtor, then sized free (0x4d0) if flag bit 0 set; returns this.
#include <windows.h>

extern "C" void bnet_Callback_dtor_81a60(void* p);  // 141281a60
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141282da0(void* a1, char a2) {
    bnet_Callback_dtor_81a60(a1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x4d0);
    return a1;
}
