// name: bnet::JobWorker::~JobWorker (adjustor thunk)  // src: GUESS (confidence: low) (a this-adjusting thunk: subtracts 0x180 from the object pointer and jumps to the worker destructor sub_141347280)
// sub_1413e4040: adjusts the object pointer by -0x180 to reach the worker inside the enclosing object, then runs the worker destructor with the same flags.

// Opaque_1413e4040_worker: the worker object the destructor works on; src: SHAPE (opaque placeholder, class not known)
struct Opaque_1413e4040_worker;

extern "C" void* bnet_HttpWorker_dtor(Opaque_1413e4040_worker* self, unsigned int flags);  // 141347280

extern "C" void* sub_1413e4040(char* self /* src: GUESS (high) (the enclosing object, the worker sits 0x180 bytes in) */,
                               unsigned int flags /* src: GUESS (high) (the destructor's free-memory flag) */) {
    return bnet_HttpWorker_dtor((Opaque_1413e4040_worker*)(self - 0x180), flags);
}
