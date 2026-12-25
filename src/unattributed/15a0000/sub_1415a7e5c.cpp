// name: CRT_EHVectorDestructorIterator  // src: GUESS (confidence: high) (destroys count elements last-to-first via dtor; __finally calls __ArrayUnwind on abnormal exit)
// sub_1415a7e5c -- CRT `eh vector destructor iterator'(ptr, size, count, dtor): destroy `count'
// elements of `size' bytes, last to first, calling dtor on each.  If a destructor exits
// abnormally (success flag not set) the __finally handler runs __ArrayUnwind
// (0x1415a7eec) to finish destroying the remaining elements.
// NOTE: retail's dtor call goes through the CFG dispatcher (__guard_dispatch_icall); the
// baseline flags have no /guard:cf so a plain indirect call is emitted here.
extern "C" void crt_ArrayUnwind(void* ptr /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */,
                                unsigned long long count /* src: GUESS (medium) */,
                                void (*dtor)(void*) /* src: GUESS (medium) */);  // __ArrayUnwind

extern "C" void sub_1415a7e5c(void* ptr /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */,
                              unsigned long long count /* src: GUESS (medium) */,
                              void (*dtor)(void*) /* src: GUESS (medium) */) {
    bool success = false;  // src: GUESS (high)  // set only after the loop completes normally
    ptr = (char*)ptr + size * count;
    __try {
        while (count-- != 0) {
            ptr = (char*)ptr - size;
            dtor(ptr);
        }
        success = true;
    } __finally {
        if (!success)
            crt_ArrayUnwind(ptr, size, count, dtor);
    }
}
