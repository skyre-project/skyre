// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_1413b3670  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-constructs {ptr, vtbl} from *a2 (moves the pointer, nulls the source); returns a1.
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)
extern "C" void* sub_1413b3670(void* self, void** a2) {
    try {
        void* v = *a2;
        *a2 = 0;
        *(void**)self = v;
        ((void**)self)[1] = ((char*)&bnet_DeleteObject_09e30);
        return self;
    } catch (...) {
        throw;
    }
}
