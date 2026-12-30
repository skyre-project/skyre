// name: BSPlatform::ContentId::ContentId_FromTypeOf  // src: GUESS (confidence: medium) (calls BSPlatform::ContentId::ContentId_FromNumber(a1, *(u32*)a2, 0, a3), then FreeBlockAndNull(a2+3) and (a2+1); returns a1)
// sub_14125b3d0: calls sub_14125b5f0(a1, *(u32*)a2, 0, a3), then sub_14010d6a0(a2+3) and (a2+1); returns a1.
extern "C" void BSPlatform_ContentId_ContentId_FromNumber(void* a, unsigned int b, void* c, void* d);  // 14125b5f0
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void* sub_14125b3d0(void* self, long long* contentRec /* src: GUESS (medium) */, void* contentTag /* src: GUESS (medium) */) {
    try {
        BSPlatform_ContentId_ContentId_FromNumber(self, *(unsigned int*)contentRec, nullptr, contentTag);
        FreeBlockAndNull((void**)(contentRec + 3));
        FreeBlockAndNull((void**)(contentRec + 1));
    } catch (...) {
        throw;
    }
    return self;
}
