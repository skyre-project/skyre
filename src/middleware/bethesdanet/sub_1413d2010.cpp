// name: bnet::Construct_bnet::Url::AppendSearchParams_1413d2010  // src: GUESS (confidence: medium) (calls bnet::Url::AppendSearchParams and returns the object)
// sub_1413d2010: calls sub_1413d22f0() then returns its first argument unchanged.
extern "C" void bnet_Url_AppendSearchParams(void*, void*, void*);  // 1413d22f0
extern "C" void* sub_1413d2010(void* object /* src: GUESS (low) */, void* searchParams /* src: GUESS (medium) */, void* query /* src: GUESS (medium) */) {
    bnet_Url_AppendSearchParams(object, searchParams, query);
    return object;
}
