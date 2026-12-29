// name: BSPlatform::ContentId::Clear  // src: GUESS (confidence: high) (BSPlatform::ContentId::Set with -1, 0 and no text)
// sub_14125b000: tail-call wrapper around sub_14125b7a0 with default args (-1, 0, nullptr)
extern "C" void* BSPlatform_ContentId_Set(int* self, int kind, int hasInnerFolder, const char* name);  // 14125b7a0

extern "C" void* sub_14125b000(int* contentId /* src: GUESS (medium) */) {
    return BSPlatform_ContentId_Set(contentId, -1, 0, nullptr);
}
