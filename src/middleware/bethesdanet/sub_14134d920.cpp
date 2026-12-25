// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14134d920  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves *a2 into a1[0], nulls *a2, stores a3 into a1[1]; returns a1 (EH-frame leaf).
extern "C" __int64* sub_14134d920(__int64* self, __int64* a2, __int64 a3) {
    try {
        __int64 v = *a2;
        *a2 = 0;
        self[0] = v;
        self[1] = a3;
        return self;
    } catch (...) {
        throw;
    }
}
