// name: BSPlatform::ContentId::ContentId_Type2  // src: GUESS (confidence: high) (calls BSPlatform::ContentId::ContentId_FromNumber(a1, 2, 0, a2) and returns a1)
// sub_14125b4f0: calls sub_14125b5f0(a1, 2, 0, a2) and returns a1.
extern "C" void BSPlatform_ContentId_ContentId_FromNumber(void* a, int b, int c, void* d);  // 14125b5f0

extern "C" void* sub_14125b4f0(void* a1, void* a2) {
    BSPlatform_ContentId_ContentId_FromNumber(a1, 2, 0, a2);
    return a1;
}
