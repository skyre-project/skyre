// name: bnet::Request::AddHeader_1420d61f8_1413d4050  // src: GUESS (confidence: medium) (adds the header whose name is in 1420d61f8 with the given value)
// sub_1413d4050 -- forwards (a, &DAT_1420d61e8 ["Content-Type" wide-string descriptor], &b) to sub_1413d3060
extern "C" void bnet_Request_AddHeader_Text(void*, void*, void*);  // 1413d3060
extern "C" char DAT_1420d61e8[];
extern "C" void sub_1413d4050(void* a, void* b) {
    bnet_Request_AddHeader_Text(a, DAT_1420d61e8, &b);
}
