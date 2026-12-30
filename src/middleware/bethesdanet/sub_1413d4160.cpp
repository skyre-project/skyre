// name: bnet::Request::AddLanguageHeader  // src: GUESS (confidence: medium) (if sub_14128f330(a2) holds, pass sub_14128f360(a2) by address with DAT_1420d61e0 to bnet::Request::AddHeader_FixedString)
// sub_1413d4160: if sub_14128f330(a2) holds, pass sub_14128f360(a2) by address with DAT_1420d61e0 to sub_1413d32b0.
extern "C" bool sub_14128f330(char* a);
extern "C" void bnet_GetLanguageTag_Thunk();  // 14128f360
extern "C" unsigned char bnet_Request_AddHeader_FixedString(char* a, char* b, void* c);  // 1413d32b0
extern "C" unsigned char DAT_1420d61e0[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned char sub_1413d4160(char* object /* src: GUESS (low) */, unsigned int platform /* src: GUESS (medium) */) {
    unsigned char result = sub_14128f330((char*)(unsigned long long)platform);
    if (result) {
        void* languageTag = ((void* (*)(unsigned int))bnet_GetLanguageTag_Thunk)(platform);
        return bnet_Request_AddHeader_FixedString(object, (char*)DAT_1420d61e0, &languageTag);
    }
    return result;
}
