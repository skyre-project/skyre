// name: bnet::BethesdaNetClientHandle::Release  // src: GUESS (confidence: medium) (release-and-clear thunk over a {handle, callback} pair; returns callback result)
// sub_1414188c0: release-and-clear thunk over a {handle, callback} pair; returns callback result.
extern "C" void sub_14146ce80(void*);

extern "C" void* sub_1414188c0(void** a1) {
    try {
        sub_14146ce80(a1[0]);
        void* r = a1[1];
        if (r)
            r = ((void* (*)(void*))r)(a1[0]);
        a1[0] = 0;
        return r;
    } catch (...) {
        throw;
    }
}
