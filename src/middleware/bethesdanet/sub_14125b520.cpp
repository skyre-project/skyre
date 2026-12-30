// name: BSPlatform::ContentId::ContentId_Type0  // src: GUESS (confidence: high) (makes the id of type 0 from a 64-bit number)
extern "C" void* BSPlatform_ContentId_ContentId_FromNumber(void* self, int kind, int hasInnerFolder, void* folderNumber);  // 14125b5f0

extern "C" void* sub_14125b520(void* self /* src: GUESS (medium) */, void* folderNumber /* src: GUESS (medium) */) {
    BSPlatform_ContentId_ContentId_FromNumber(self, 0, 0, folderNumber);
    return self;
}
