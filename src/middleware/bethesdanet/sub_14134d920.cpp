// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14134d920  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves *source into a1[0], nulls *source, stores deleter into a1[1]; returns a1 (EH-frame leaf).
extern "C" __int64* sub_14134d920(__int64* self, __int64* source /* src: GUESS (high) */, __int64 deleter /* src: GUESS (high) */) {
    try {
        __int64 v = *source;
        *source = 0;
        self[0] = v;
        self[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
