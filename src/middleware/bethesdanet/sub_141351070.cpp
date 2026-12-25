// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141351070  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// move-construct pair from *src (src nulled), store second qword, return dst
extern "C" void* sub_141351070(void* self, void** a2, void* a3) {
    try {
        void* v = *a2;
        *a2 = 0;
        *(void**)self = v;
        *((void**)self + 1) = a3;
        return self;
    } catch (...) {
        throw;
    }
}
