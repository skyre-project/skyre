// name: Operation::`scalar deleting destructor'{adjustor}  // src: GUESS (confidence: high) (secondary-base thunk: the this pointer is moved back by 0x18 and the call is passed on to the scalar deleting destructor)
// sub_14147a138: a thunk entered through a secondary base; it moves this back to the start of the full object and hands the call, with the flags, to sub_14147a010.

struct Operation;  // src: GUESS (confidence: medium) (class name of the full object, from the destructor name in the packet)

extern "C" Operation* delete_7a010(Operation* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */);  // 14147a010

extern "C" Operation* sub_14147a138(void* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    return delete_7a010(reinterpret_cast<Operation*>(static_cast<char*>(self) - 0x18), flags);
}
