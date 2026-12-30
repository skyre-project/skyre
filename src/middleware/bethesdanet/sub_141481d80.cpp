// name: bnet::OwnedPointer::~OwnedPointer_141481d80  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141481d80: if (self[1]) r = self[1](self[0]); self[0] = 0; return r (0 when no callback)
extern "C" void* sub_141481d80(void** self /* src: GUESS (high) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        if (fn) {
            void* r = fn(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
