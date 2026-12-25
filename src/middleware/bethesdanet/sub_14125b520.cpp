// name: BSPlatform::ContentId::ContentId_Type0  // src: GUESS (confidence: high) (makes the id of type 0 from a 64-bit number)
extern "C" void* BSPlatform_ContentId_ContentId_FromNumber(void* a1, int a2, int a3, void* a4);  // 14125b5f0

extern "C" void* sub_14125b520(void* a1, void* a2) {
    BSPlatform_ContentId_ContentId_FromNumber(a1, 0, 0, a2);
    return a1;
}
