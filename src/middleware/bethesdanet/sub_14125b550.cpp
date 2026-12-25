// name: BSPlatform::ContentId::ContentId_Type1  // src: GUESS (confidence: high) (calls BSPlatform::ContentId::ContentId_FromNumber(a1, 1, 0, a2) and returns a1)
// sub_14125b550: calls sub_14125b5f0(a1, 1, 0, a2) and returns a1
extern "C" void BSPlatform_ContentId_ContentId_FromNumber(void* a1, int flag, int zero, void* a2);  // 14125b5f0

extern "C" void* sub_14125b550(void* a1, void* a2) {
    BSPlatform_ContentId_ContentId_FromNumber(a1, 1, 0, a2);
    return a1;
}
