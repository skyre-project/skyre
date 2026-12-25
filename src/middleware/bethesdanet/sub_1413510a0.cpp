// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_1413510a0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// sub_1413510a0: move-construct {ptr, &sub_141309e30 deleter} from *a2 (nulls source), returns a1
extern "C" void* bnet_DeleteObject_09e30(void* p);  // deleter callback: a CODE address (was misdeclared as data vtbl_141309e30 -> zero stub)
extern "C" void* sub_1413510a0(void* self, void** a2) {
    try {
        void* v = *a2;
        *a2 = 0;
        *(void**)self = v;
        ((void**)self)[1] = (void*)&bnet_DeleteObject_09e30;
        return self;
    } catch (...) {
        throw;
    }
}
