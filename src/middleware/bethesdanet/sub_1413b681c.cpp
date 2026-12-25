// name: [thunk]:bnet::Account::RetrieveTask::`scalar deleting destructor'`adjustor{288}'  // src: GUESS (confidence: high) (goes 0x120 back to the object and calls bnet::Account::RetrieveTask::`scalar deleting destructor')
// sub_1413b681c: a thunk that enters sub_1413b68a0 with its first argument moved back by 0x120 bytes and the other argument passed through unchanged.

namespace {
// Struct_1413b68a0_self: the object sub_1413b68a0 works on; only passed through here, fields not used; src: SHAPE (opaque, class not known)
struct Struct_1413b68a0_self;
}

extern "C" void* sub_1413b68a0(Struct_1413b68a0_self* self, int flags);

extern "C" void* sub_1413b681c(char* self /* src: GUESS (high) */, int flags /* src: GUESS (high) */) {
    // The caller hands in a pointer 0x120 bytes past the object the callee takes.
    return sub_1413b68a0((Struct_1413b68a0_self*)(self - 0x120), flags);
}
