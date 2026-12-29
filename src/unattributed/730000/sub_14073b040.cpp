// name: ActorHandleHolder::~ActorHandleHolder  // src: GUESS (confidence: medium) (calls ReleaseHandleWithTlsTag; PlayerCharacter's destructor uses it)
// sub_14073b040: tail-forwarding thunk to sub_14078eca0 (one pointer arg, returns its result)
extern "C" void sub_14078eca0(long long slot);

extern "C" void sub_14073b040(long long arg /* src: GUESS (low) */) {
    try {
        sub_14078eca0(arg);
    } catch (...) {
        throw;
    }
}
