// name: std::_Destroy_range<0x20>  // src: GUESS (confidence: high) (for each 0x20-byte record in [a2,a3): if record ptr nonnull and fn at +0x18 nonnull, call fn(+0x10); zero +0x10)
// sub_1413093e0: for each 0x20-byte record in [begin,last): if record ptr nonnull and fn at +0x18 nonnull, call fn(+0x10); zero +0x10.
extern "C" void sub_1413093e0(void* unusedArg /* src: GUESS (low) */, void** begin /* src: GUESS (high) */, void** last /* src: GUESS (medium) */) {
    (void)unusedArg;
    if (begin != last) {
        try {
            void** v = begin + 2;
            do {
                if (((char*)v - 0x10) != nullptr) {
                    void (*fn)(void*) = (void (*)(void*))v[1];
                    if (fn)
                        fn(v[0]);
                    v[0] = 0;
                }
                v += 4;
            } while ((void**)((char*)v - 0x10) != last);
        } catch (...) {
            throw;
        }
    }
}
