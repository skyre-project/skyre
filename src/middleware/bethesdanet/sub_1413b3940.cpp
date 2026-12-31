// name: bnet::CallbackOperation::~CallbackOperation  // src: GUESS (confidence: medium) (if self[6] is set, call it with self[5]; clear self[5]; tail-call bnet::Operation::~Operation(self))
// sub_1413b3940: if self[6] is set, call it with self[5]; clear self[5]; tail-call sub_141303f90(self).
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90

extern "C" void sub_1413b3940(void** self) noexcept {
    try {
        void (*f)(void*) = (void (*)(void*))self[6];
        if (f)
            f(self[5]);
        self[5] = 0;
    } catch (...) {
        throw;
    }
    bnet_Operation_dtor_03f90(self);
}
