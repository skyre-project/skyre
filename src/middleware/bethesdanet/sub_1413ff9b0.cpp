// name: bnet::Mods::ConvertGetCollectionIdFromLegacyIdResponse  // src: GUESS (confidence: high) (reads collection_id; its text names the function)
extern "C" unsigned long long bnet_Json_ReadString_Required(unsigned long long* p1, unsigned long long p2, unsigned long long p3, char optional, char nullable);  // 1413ee540

extern "C" unsigned long long sub_1413ff9b0(const char* a1, unsigned long long* collectionId /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, const char* a4) {
    const char* v[4];
    *(unsigned long long*)out = 0;
    v[0] = "ConvertGetCollectionIdFromLegacyIdResponse";
    v[1] = a1;
    v[2] = (const char*)out;
    v[3] = a4;
    return bnet_Json_ReadString_Required((unsigned long long*)v, (unsigned long long)"collection_id", (unsigned long long)collectionId, 0, 0);
}
