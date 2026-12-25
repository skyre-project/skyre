// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_141372c50  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141372c50: move-construct {ptr, vtbl} from *a2 (nulls source), returns a1.
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_141372c50(void** self, void** a2) {
    try {
        void* object = *a2;
        *a2 = 0;
        *self = object;
        self[1] = (void*)bnet_DeleteObject_09e30;
        return self;
    } catch (...) {
        throw;
    }
}
