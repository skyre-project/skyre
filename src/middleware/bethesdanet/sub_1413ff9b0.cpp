// name: bnet::Mods::ConvertGetCollectionIdFromLegacyIdResponse  // src: GUESS (confidence: high) (reads collection_id; its text names the function)
extern "C" unsigned long long bnet_Json_ReadString_Required(unsigned long long* context, unsigned long long memberName, unsigned long long out, char optional, char nullable);  // 1413ee540

extern "C" unsigned long long sub_1413ff9b0(const char* json /* src: GUESS (high) */, unsigned long long* collectionId /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, const char* request /* src: GUESS (high) */) {
    const char* v[4];
    *(unsigned long long*)out = 0;
    v[0] = "ConvertGetCollectionIdFromLegacyIdResponse";
    v[1] = json;
    v[2] = (const char*)out;
    v[3] = request;
    return bnet_Json_ReadString_Required((unsigned long long*)v, (unsigned long long)"collection_id", (unsigned long long)collectionId, 0, 0);
}
