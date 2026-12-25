// name: [thunk]:bnet::Task::~Task`adjustor{24}'_14147a1ec  // src: GUESS (confidence: high) (goes 0x18 back to the object and calls bnet::Task::~Task)
// sub_14147a1ec: thunk that steps back 0x18 bytes from the object it is given (the base of an embedded subobject) and tail-jumps to sub_14147a150 with the same second argument; the return value is that function's.

// The function this thunk forwards to; its self parameter is a struct we do not model here (src: GUESS (confidence: high) (callee's declaration in sub_14147a150.cpp takes a Struct_14147a150_self pointer; a void* passes the same register))
extern "C" char* bnet_Task_dtor_7a150(void* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 14147a150

extern "C" char* sub_14147a1ec(char* self /* src: GUESS (high) (the object; the subobject sits 0x18 bytes past its base) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_dtor_7a150(self - 0x18, flags);
}
