// name: Operation::ScalarDeletingDestructorThunk  // src: GUESS (confidence: high) (a second-base thunk: adjusts this by -0x178 and jumps to the scalar deleting destructor of Operation)
// sub_14147a12c: enters the scalar deleting destructor of the Operation that contains the given sub-object; the flags pass through unchanged.

struct Operation;  // src: GUESS (confidence: high) (name taken from the destructor's declaration in our sources)

// Operation::~Operation, scalar deleting variant; src: GUESS (confidence: high) (declared in our sources as sub_14147a010)
extern "C" Operation* delete_7a010(Operation* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */);  // 14147a010

extern "C" Operation* sub_14147a12c(char* subObject /* src: GUESS (high) (the second base sub-object, at offset 0x178 in Operation) */, unsigned int flags /* src: GUESS (high) */) {
    return delete_7a010((Operation*)(subObject - 0x178), flags);
}
