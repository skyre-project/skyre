// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14145fb70  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
extern "C" void* bnet_DeleteObject_5d000(void* callable);  // 14145d000

struct MoveObj {
    void* p;
    void* fn;
};

extern "C" MoveObj* sub_14145fb70(MoveObj* self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        self->p = v;
        self->fn = (void*)&bnet_DeleteObject_5d000;
    } catch (...) {
        throw;
    }
    return self;
}
