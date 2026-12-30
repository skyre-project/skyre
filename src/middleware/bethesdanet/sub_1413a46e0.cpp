// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_1413a46e0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// locals: src: GUESS (confidence: medium) (named from their use)
// Move-construct: take *src into self[0], set self[1] = vtable ((char*)&sub_14138be50), return self.
extern "C" void bnet_DeleteObject_8be50();  // a code address (was DAT_14138be50, a zero data stub)

extern "C" void* sub_1413a46e0(void* self, void** source /* src: GUESS (high) */) {
    try {
        void* object = *source;
        *source = 0;
        *(void**)self = object;
        *((void**)self + 1) = ((char*)&bnet_DeleteObject_8be50);
        return self;
    } catch (...) {
        throw;
    }
}
