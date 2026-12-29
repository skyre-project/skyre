// name: bnet::AsyncOperationProxy::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 3 of bnet::AsyncOperationProxy; destroys the member at +0x10 and by the flag frees 0x28 bytes)
// Scalar deleting destructor: member dtor at +0x10, optional sized delete (0x28), returns this.

namespace {
// Struct_141290ca0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is AsyncOperationProxy, field names from there)
struct Struct_141290ca0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char link[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141290ca0_a1) == 0x18, "Struct_141290ca0_a1 layout");
}
extern "C" void bnet_EventConnection_Disconnect(void* p);  // 141290b50
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141290ca0(Struct_141290ca0_a1* a1, char a2) {
    bnet_EventConnection_Disconnect(&a1->link);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x28u);
    return a1;
}
