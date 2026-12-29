// name: bnet::Construct_bnet::Url::AppendSearchParams_1413d1ff0  // src: GUESS (confidence: medium) (calls bnet::Url::AppendSearchParams and returns the object)
// Calls sub_1413d22f0 and returns its argument unchanged.
extern "C" void bnet_Url_AppendSearchParams(void*, void*, void*);  // 1413d22f0

extern "C" void* sub_1413d1ff0(void* object /* src: GUESS (low) */, void* path /* src: GUESS (medium) */, void* query /* src: GUESS (medium) */) {
    bnet_Url_AppendSearchParams(object, path, query);
    return object;
}
