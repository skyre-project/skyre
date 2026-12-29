// name: [thunk]:bnet::Task::`scalar deleting destructor'`adjustor{24}'_141479f30  // src: GUESS (confidence: high) (goes 0x18 back to the object and calls bnet::Task::`scalar deleting destructor')
// sub_141479f30: thunk. Steps back 0x18 bytes from the first argument (the object's secondary base) and tail-jumps to sub_141479e40 with the second argument unchanged, returning its result.

namespace {
// Struct_141479e40_self: the object sub_141479e40 works on; only its address is used here; src: SHAPE (class not known)
struct Struct_141479e40_self;
}

extern "C" char* bnet_Task_delete_79e40(Struct_141479e40_self* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);

extern "C" char* sub_141479f30(char* self /* src: GUESS (high) (the object as seen from its secondary base) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_delete_79e40((Struct_141479e40_self*)(self - 0x18), flags);
}
