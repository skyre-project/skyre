// name: NiPointer::NiPointer_140edcf70  // src: GUESS (confidence: high) (an empty pointer)
// sub_140edcf70 -- clears the qword at self; returns self.
extern "C" void* sub_140edcf70(void** self) {
    *self = nullptr;
    return self;
}
