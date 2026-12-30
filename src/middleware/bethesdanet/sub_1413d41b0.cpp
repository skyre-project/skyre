// name: bnet::Request::AddHeader_1420d61f8_1413d41b0  // src: GUESS (confidence: medium) (adds the header whose name is in 1420d61f8 with the given value)
// sub_1413d41b0: forwards (a1, &DAT_1420d61d0, &local=a2) to sub_1413d3060 and returns its result.
extern "C" long long bnet_Request_AddHeader_Text(long long, char*, long long*);  // 1413d3060
extern "C" char DAT_1420d61d0[];
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1413d41b0(long long self /* src: GUESS (medium) */, long long platform /* src: GUESS (low) */) {
    long long platformId = platform;
    return bnet_Request_AddHeader_Text(self, DAT_1420d61d0, &platformId);
}
