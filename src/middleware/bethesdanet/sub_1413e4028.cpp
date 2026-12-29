// name: [thunk]:bnet::Task::`scalar deleting destructor'`adjustor{24}'_1413e4028  // src: GUESS (confidence: high) (goes 0x18 back to the object and calls sub_1413e4060)
// sub_1413e4028: passes the object that contains this sub-object (first argument minus 0x18) to sub_1413e4060 and returns its result. The second argument passes through unchanged.

namespace {
// Struct_1413e4060_a1: the object sub_1413e4060 takes; this file only passes it on. src: SHAPE (opaque, class not known)
struct Struct_1413e4060_a1;
}

extern "C" void* bnet_Task_delete_e4060(Struct_1413e4060_a1* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);

extern "C" void* sub_1413e4028(char* subObject /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    // The sub-object sits at offset 0x18 inside the object that sub_1413e4060 expects.
    return bnet_Task_delete_e4060(reinterpret_cast<Struct_1413e4060_a1*>(subObject - 0x18), flags);
}
