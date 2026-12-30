// name: std::_Destroy_range<bnet::Messages::Message>  // src: GUESS (confidence: high) (if begin != end, call bnet::Messages::Message::~Message on each non-null element (stride 0x18c0) up to end)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14137e740: if begin != end, call sub_14137d220 on each non-null element (stride 0x18c0) up to end.
extern "C" void* bnet_Messages_Message_dtor(void* p);  // 14137d220

extern "C" void* sub_14137e740(void* unusedArg /* src: GUESS (low) */, char* begin /* src: GUESS (medium) */, char* end /* src: GUESS (medium) */) {
    void* result;
    if (begin != end) {
        char* cursor = begin;
        do {
            if (cursor)
                result = bnet_Messages_Message_dtor(cursor);
            cursor += 0x18c0;
        } while (cursor != end);
    }
    return result;
}
