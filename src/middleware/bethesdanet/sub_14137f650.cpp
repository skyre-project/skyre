// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14137f650  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-constructs a 2-qword wrapper from *a2 (steals the pointer, nulls source), sets a1[1] to sub_141309e30, returns a1.
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_14137f650(void** self, long long* source /* src: GUESS (high) */) {
    try {
        long long v = *source;
        *source = 0;
        *(long long*)self = v;
        self[1] = (void*)bnet_DeleteObject_09e30;
    } catch (...) {
        throw;
    }
    return self;
}
