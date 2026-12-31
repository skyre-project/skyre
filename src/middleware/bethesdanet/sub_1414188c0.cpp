// name: bnet::BethesdaNetClientHandle::Release  // src: GUESS (confidence: medium) (release-and-clear thunk over a {handle, callback} pair; returns callback result)
// sub_1414188c0: release-and-clear thunk over a {handle, callback} pair; returns callback result.
extern "C" void sub_14146ce80(void*);

extern "C" void* sub_1414188c0(void** self /* src: GUESS (high) */) noexcept {
    try {
        sub_14146ce80(self[0]);
        void* r = self[1];
        if (r)
            r = ((void* (*)(void*))r)(self[0]);
        self[0] = 0;
        return r;
    } catch (...) {
        throw;
    }
}
