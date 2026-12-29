// name: bnet::Base64::GetDecodedSize  // src: GUESS (confidence: medium) (forwards (a1, 0, a2, &zeroed_int) to bnet::Base64::Decode and returns its result)
// sub_1413da670: forwards (a1, 0, a2, &zeroed_int) to sub_1413d9f30 and returns its result.
extern "C" long long bnet_Base64_Decode(void*, unsigned char*, unsigned long long, int*);  // 1413d9f30

extern "C" long long sub_1413da670(void* object /* src: GUESS (low) */, unsigned long long length /* src: GUESS (medium) */) {
    int v = 0;
    return bnet_Base64_Decode(object, 0, length, &v);
}
