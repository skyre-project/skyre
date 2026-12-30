// name: bnet::Request::AddHeader_1420d61f8_1413d40a0  // src: GUESS (confidence: medium) (adds the header whose name is in 1420d61f8 with the given value)
// Forwards (a1, &DAT_1420d61f8, &local=a2) to sub_1413d3060 and returns its result.
extern "C" long long bnet_Request_AddHeader_Text(void* a1, void* headerKey, void* a3);  // 1413d3060
extern "C" char DAT_1420d61f8[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_1413d40a0(void* object /* src: GUESS (low) */, long long text /* src: GUESS (low) */) {
    long long number = text;
    return bnet_Request_AddHeader_Text(object, DAT_1420d61f8, &number);
}
