// name: [thunk]:GASSharedObjectProto::`scalar deleting destructor'`adjustor{120}'  // src: GUESS (confidence: high) (adjustor thunk: takes 120 off this and jumps to sub_140dcd0d0)
// sub_140dcce1c: a secondary-base thunk; it turns a pointer to an embedded base into the enclosing object's
// pointer (minus 0x78) and returns what sub_140dcd0d0 returns for it.

// Struct_140dcd0d0_self: the enclosing object sub_140dcd0d0 works on; src: SHAPE (opaque placeholder, class not known)
struct Struct_140dcd0d0_self;

extern "C" void* GASSharedObjectProto_delete(Struct_140dcd0d0_self* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */);

extern "C" void* sub_140dcce1c(char* base /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return GASSharedObjectProto_delete(reinterpret_cast<Struct_140dcd0d0_self*>(base - 0x78), flag);
}
