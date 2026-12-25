// name: Json::OurReader::addErrorAndRecover  // src: GUESS (confidence: high) (calls sub_140a7fca0 with a zero flag, then tail-calls Json::Reader::recoverFromError(a1, a4))
// sub_140a7fe80: calls sub_140a7fca0 with a zero flag, then tail-calls sub_140a8d0e0(a1, a4).
extern "C" void Json_OurReader_addError(void* a1, void** a2, void* a3, unsigned int a4);  // 140a7fca0
extern "C" bool Json_OurReader_recoverFromError(void* a1, unsigned int a4);  // 140a8d0e0

extern "C" bool sub_140a7fe80(void* object /* src: GUESS (low) */, void** a2, void* a3, unsigned int a4) {
    Json_OurReader_addError(object, a2, a3, 0);
    return Json_OurReader_recoverFromError(object, a4);
}
