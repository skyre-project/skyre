// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141372c20  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_141372c20: pair move-init {a1[0]=*a2; *a2=0; a1[1]=a3; return a1}
extern "C" void* sub_141372c20(void** self, void** a2, void* a3) {
    try {
        void* v = *a2;
        *a2 = 0;
        self[0] = v;
        self[1] = a3;
        return self;
    } catch (...) {
        throw;
    }
}
