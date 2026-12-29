// name: bnet::JobWorker::~JobWorker (adjustor thunk)  // src: GUESS (confidence: low) (a thunk that steps back 0x20 bytes to the JobWorker base, then runs its destructor; the packet's callee name and the array owner)
// sub_1413e404c: adjusts this by -0x20 and tail-jumps to the JobWorker destructor, passing the flags through unchanged.

namespace {
// Opaque_1413e404c_worker: the JobWorker object, only passed on here; src: SHAPE (opaque placeholder, class not known)
struct Opaque_1413e404c_worker;
}

// sub_141347280: the JobWorker destructor; flag 1 also frees the memory; src: GUESS (confidence: low) (name from the packet's callee note)
extern "C" void* bnet_HttpWorker_dtor(Opaque_1413e404c_worker* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */);  // 141347280

extern "C" void* sub_1413e404c(char* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    return bnet_HttpWorker_dtor((Opaque_1413e404c_worker*)(self - 0x20), flags);
}
