// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_1413acda0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-constructs a 2-slot object: takes *src into self[0], nulls *src, sets self[1] to vtable ((char*)&sub_141309e30), returns self.
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)

extern "C" void* sub_1413acda0(void* self, void** src) {
    try {
        void* v = *src;
        *src = 0;
        ((void**)self)[0] = v;
        ((void**)self)[1] = ((char*)&bnet_DeleteObject_09e30);
        return self;
    } catch (...) {
        throw;
    }
}
