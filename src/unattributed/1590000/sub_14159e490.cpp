// name: BSInputDevice::PollDeviceState_Forward  // src: GUESS (confidence: medium) (jumps to BSInputDevice::PollDeviceState with the same arguments)
// sub_14159e490 -- forwarding thunk (jmp) to sub_14159e4a0(self, flag): same arguments, same return.

// Opaque_14159e490_flag: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159e490_flag;

// Opaque_14159e490_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159e490_self;
extern "C" void* sub_14159e4a0(void*, unsigned char*);
extern "C" void* sub_14159e490(Opaque_14159e490_self* self, Opaque_14159e490_flag* flag) {
    return sub_14159e4a0(self, (unsigned char*)flag);
}
