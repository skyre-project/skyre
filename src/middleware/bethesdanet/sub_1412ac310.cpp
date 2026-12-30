// name: bnet::Callback::~Callback_1412ac310  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Clears two callback slots: calls +0x88(+0x80) and +0x10(+0x8) when set, zeroes their args, returns second result.
typedef void* (*sub_1412ac310_fn)(void*);
extern "C" void* sub_1412ac310(void** block /* src: GUESS (medium) */) {
    try {
        sub_1412ac310_fn f = (sub_1412ac310_fn)block[0x11];
        if (f)
            f(block[0x10]);
        block[0x10] = 0;
        sub_1412ac310_fn g = (sub_1412ac310_fn)block[2];
        void* r = 0;
        if (g)
            r = g(block[1]);
        block[1] = 0;
        return r;
    } catch (...) {
        throw;
    }
}
