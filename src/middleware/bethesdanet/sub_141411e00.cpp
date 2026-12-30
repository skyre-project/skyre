// name: std::_Destroy_range<0x970>  // src: GUESS (confidence: high) (Walks [a2, a3) in 0x970-byte strides, calling bnet::Messages::MessagePart::~MessagePart on each non-null element)
// Walks [a2, a3) in 0x970-byte strides, calling sub_14137d4a0 on each non-null element.
extern "C" void bnet_Messages_MessagePart_dtor(void* p);  // 14137d4a0

extern "C" void sub_141411e00(void* unusedArg /* src: GUESS (low) */, char* a2, char* last /* src: GUESS (high) */) {
    if (a2 != last) {
        char* v = a2;
        do {
            if (v)
                bnet_Messages_MessagePart_dtor(v);
            v += 0x970;
        } while (v != last);
    }
}
