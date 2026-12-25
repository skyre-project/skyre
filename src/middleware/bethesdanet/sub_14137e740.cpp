// name: std::_Destroy_range<bnet::Messages::Message>  // src: GUESS (confidence: high) (if begin != end, call bnet::Messages::Message::~Message on each non-null element (stride 0x18c0) up to end)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14137e740: if begin != end, call sub_14137d220 on each non-null element (stride 0x18c0) up to end.
extern "C" void* bnet_Messages_Message_dtor(void* p);  // 14137d220

extern "C" void* sub_14137e740(void* unusedArg /* src: GUESS (low) */, char* a2, char* a3) {
    void* result;
    if (a2 != a3) {
        char* cursor = a2;
        do {
            if (cursor)
                result = bnet_Messages_Message_dtor(cursor);
            cursor += 0x18c0;
        } while (cursor != a3);
    }
    return result;
}
