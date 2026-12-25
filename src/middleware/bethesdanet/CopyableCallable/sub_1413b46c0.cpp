// name: bnet::DestroyObject_1413b46c0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and does not free it)
// sub_1413b46c0 -- deleter callback (its address is passed as data, so Ghidra never listed it): destroy the object
// through virtual slot 0 (scalar-deleting destructor) with flag 0 -- run the destructor, keep the memory.
extern "C" void sub_1413b46c0(void* p) {
    if (p) (*(void (**)(void*, unsigned)) * (void**)p)(p, 0);
}
