// name: BSPlatform::ContentId::ContentId_FromOther  // src: GUESS (confidence: medium) (init helper on self from *a2, then tear down two embedded members of a2; returns self)
// sub_14125b360: init helper on self from *a2, then tear down two embedded members of a2; returns self.
extern "C" void* FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_Set(void* self, unsigned v, int z, void* name);  // 14125b7a0

struct Owned {
    char* p;
    ~Owned() {
        FreeBlockAndNull((void**)(p + 0x18));
        FreeBlockAndNull((void**)(p + 8));
    }
};

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14125b360(void* self, int* contentType /* src: GUESS (medium) */, void* contentName /* src: GUESS (medium) */) {
    Owned g = {(char*)contentType};
    unsigned kind = *(unsigned*)contentType;
    BSPlatform_ContentId_ctor_5ac80(self);
    BSPlatform_ContentId_Set(self, kind, 0, contentName);
    return self;
}
