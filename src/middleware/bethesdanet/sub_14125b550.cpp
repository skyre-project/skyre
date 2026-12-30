// name: BSPlatform::ContentId::ContentId_Type1  // src: GUESS (confidence: high) (calls BSPlatform::ContentId::ContentId_FromNumber(a1, 1, 0, a2) and returns a1)
// sub_14125b550: calls sub_14125b5f0(a1, 1, 0, a2) and returns a1
extern "C" void BSPlatform_ContentId_ContentId_FromNumber(void* self, int flag, int zero, void* folderNumber);  // 14125b5f0

extern "C" void* sub_14125b550(void* self /* src: GUESS (medium) */, void* folderNumber /* src: GUESS (medium) */) {
    BSPlatform_ContentId_ContentId_FromNumber(self, 1, 0, folderNumber);
    return self;
}
