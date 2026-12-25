// name: Json::Reader::addErrorAndRecover  // src: GUESS (confidence: high) (Forwards to sub_140a7fd90 with a zero 4th arg, then tail-calls Json::OurReader::recoverFromError(a1, a4))
struct Wide128 {
    unsigned long long lo, hi;
};
extern "C" __int64 Json_Reader_addError(__int64 a1, void** a2, Wide128* a3, long long);  // 140a7fd90
extern "C" __int64 Json_Reader_recoverFromError(__int64 a1, unsigned int a4);  // 140a8d260

// Forwards to sub_140a7fd90 with a zero 4th arg, then tail-calls sub_140a8d260(a1, a4).
extern "C" __int64 sub_140a7feb0(__int64 a1, void** a2, Wide128* a3, unsigned int a4) {
    Json_Reader_addError(a1, a2, a3, 0);
    return Json_Reader_recoverFromError(a1, a4);
}
