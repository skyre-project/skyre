// name: [thunk]:bnet::Task::~Task`adjustor{24}'_141479ffc  // src: GUESS (confidence: high) (goes 0x18 back to the object and calls bnet::Task::~Task)
// sub_141479ffc: adjusts the object pointer by -0x18 (the base of an embedded subobject) and forwards the call with the second argument unchanged.

// Opaque_141479f40_self: an object the thunk only passes on, never accesses; src: SHAPE (opaque placeholder, class not known)
struct Opaque_141479f40_self;

extern "C" char* bnet_Task_dtor_79f40(Opaque_141479f40_self* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);

extern "C" char* sub_141479ffc(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_dtor_79f40((Opaque_141479f40_self*)(self - 0x18), flags);
}
