// name: bnet::JobWorker::~JobWorker (secondary-base thunk)  // src: GUESS (confidence: low) (a thunk that moves this back 8 bytes to the enclosing JobWorker and tail-jumps to its destructor)
// sub_1413e4034: adjusts this by -8 to reach the enclosing object, then passes the call and the flags on to the destructor and returns its result.

namespace {
// Opaque_1413e4034_worker: the enclosing object, only passed on, never accessed; src: SHAPE (opaque placeholder, class not known)
struct Opaque_1413e4034_worker;
}

// sub_141347280: the destructor of the enclosing object; flag 1 also frees the memory. src: GUESS (confidence: low) (taken from the neighbour note in the packet)
extern "C" void* bnet_HttpWorker_dtor(Opaque_1413e4034_worker* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */);  // 141347280

extern "C" void* sub_1413e4034(Opaque_1413e4034_worker* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    // The subobject sits 8 bytes into the enclosing object.
    Opaque_1413e4034_worker* enclosing = (Opaque_1413e4034_worker*)((char*)self - 8);
    return bnet_HttpWorker_dtor(enclosing, flags);
}
