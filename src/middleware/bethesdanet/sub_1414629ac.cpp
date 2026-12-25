// name: Operation::ScalarDeletingDestructorThunk  // src: GUESS (confidence: medium) (thunk that moves the pointer back 0x178 bytes to the owning Operation and tail-jumps to its scalar deleting destructor)
// sub_1414629ac: adjusts the this pointer of a secondary base subobject back to the start of the Operation object and
// forwards the call, including the flags argument, to the scalar deleting destructor sub_141463a00.

struct Operation;

extern "C" Operation* delete_63a00(Operation* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */);  // 141463a00

extern "C" Operation* sub_1414629ac(void* subobject /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    return delete_63a00(reinterpret_cast<Operation*>(reinterpret_cast<char*>(subobject) - 0x178), flags);
}
