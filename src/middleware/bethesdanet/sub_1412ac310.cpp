// name: bnet::Callback::~Callback_1412ac310  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Clears two callback slots: calls +0x88(+0x80) and +0x10(+0x8) when set, zeroes their args, returns second result.
typedef void* (*sub_1412ac310_fn)(void*);
extern "C" void* sub_1412ac310(void** a1) {
    try {
        sub_1412ac310_fn f = (sub_1412ac310_fn)a1[0x11];
        if (f)
            f(a1[0x10]);
        a1[0x10] = 0;
        sub_1412ac310_fn g = (sub_1412ac310_fn)a1[2];
        void* r = 0;
        if (g)
            r = g(a1[1]);
        a1[1] = 0;
        return r;
    } catch (...) {
        throw;
    }
}
