// name: std::_Destroy_range<bnet::ConnectionEntry>  // src: GUESS (confidence: high) (destroys the connection part and the address of each 0x680-byte element)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void bnet_HttpConnection_dtor(void* p);  // 1413d2cf0
extern "C" void bnet_ServerAddress_dtor(void* p);  // 1412f9f40

extern "C" void* sub_1413e4fb0(void* unusedArg /* src: GUESS (low) */, char* a2, char* a3) {
    void* result;
    if (a2 != a3) {
        char* cursor = a2;
        do {
            if (cursor) {
                bnet_HttpConnection_dtor(cursor + 0x448);
                bnet_ServerAddress_dtor(cursor);
            }
            cursor += 0x680;
        } while (cursor != a3);
    }
    return result;
}
