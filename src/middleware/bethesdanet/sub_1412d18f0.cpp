// name: bnet::Callback::~Callback_1412d18f0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Indirect-callback teardown: call p[0x88](p[0x80]), clear p[0x80], call p[0x10](p[1]), clear p[1], return the result.
extern "C" void* sub_1412d18f0(void** p) noexcept {
    try {
        if (p[0x11])
            ((void* (*)(void*))p[0x11])(p[0x10]);
        p[0x10] = 0;
        void* result = p[2];
        if (result)
            result = ((void* (*)(void*))p[2])(p[1]);
        p[1] = 0;
        return result;
    } catch (...) {
        throw;
    }
}
