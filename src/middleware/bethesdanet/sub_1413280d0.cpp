// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_1413280d0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// sub_1413280d0: move-construct {ptr,addr} from *a2 (zeroing source), return dest
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)

extern "C" void* sub_1413280d0(void* self, void** source /* src: GUESS (medium) */) {
    try {
        void* v = *source;
        *source = 0;
        *(void**)self = v;
        *((void**)self + 1) = (void*)(&bnet_DeleteObject_09e30);
    } catch (...) {
        throw;
    }
    return self;
}
