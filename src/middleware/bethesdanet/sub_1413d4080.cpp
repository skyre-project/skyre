// name: bnet::Request::AddHeader_1420d61f8_1413d4080  // src: GUESS (confidence: medium) (adds the header whose name is in 1420d61f8 with the given value)
// sub_1413d4080: forwards (a1, &DAT_1420d61f0, &local=a2) to sub_1413d3060 and returns its result.
extern "C" char DAT_1420d61f0[];
extern "C" long long bnet_Request_AddHeader_Text(void* a1, void* headerKey, void* a3);  // 1413d3060

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1413d4080(void* object /* src: GUESS (low) */, void* text /* src: GUESS (low) */) {
    void* valueText = text;
    return bnet_Request_AddHeader_Text(object, DAT_1420d61f0, &valueText);
}
