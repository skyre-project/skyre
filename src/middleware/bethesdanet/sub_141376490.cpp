// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141376490  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_141376490: move-construct {ptr, val} from *src (src zeroed); returns dst
extern "C" __int64* sub_141376490(__int64* self, __int64* a2, __int64 a3) {
    try {
        __int64 v = *a2;
        *a2 = 0;
        *self = v;
        self[1] = a3;
        return self;
    } catch (...) {
        throw;
    }
}
