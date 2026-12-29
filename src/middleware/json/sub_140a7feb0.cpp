// name: Json::Reader::addErrorAndRecover  // src: GUESS (confidence: high) (Forwards to sub_140a7fd90 with a zero 4th arg, then tail-calls Json::OurReader::recoverFromError(a1, a4))
struct Wide128 {
    unsigned long long lo, hi;
};
extern "C" __int64 Json_Reader_addError(__int64 a1, void** msg, Wide128* tok, long long);  // 140a7fd90
extern "C" __int64 Json_Reader_recoverFromError(__int64 self, unsigned int skipUntilToken);  // 140a8d260

// Forwards to sub_140a7fd90 with a zero 4th arg, then tail-calls sub_140a8d260(self, skipUntilToken).
extern "C" __int64 sub_140a7feb0(__int64 self /* src: GUESS (medium) */, void** msg /* src: GUESS (medium) */, Wide128* tok /* src: GUESS (medium) */, unsigned int skipUntilToken /* src: GUESS (medium) */) {
    Json_Reader_addError(self, msg, tok, 0);
    return Json_Reader_recoverFromError(self, skipUntilToken);
}
