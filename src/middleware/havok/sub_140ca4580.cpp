// name: hkxMesh::removeUserChannel  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.606))

namespace {
// Struct_140ca4580_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ca4580_b {
    unsigned char _pad_0[0x30];
    void* userChannels;                        // 30  src: GUESS (medium)
    int userChannelCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140ca4580_b) == 0x40, "Struct_140ca4580_b layout");
}

namespace {
// Struct_140ca4580_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkxMesh at the same offsets
struct Struct_140ca4580_s {
    unsigned char _pad_0[0x10];
    void* sections;                        // 10
    int sectionCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* userChannelInfos;                        // 20
    int userChannelCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140ca4580_s) == 0x30, "Struct_140ca4580_s layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140ca4580(Struct_140ca4580_s* self, int idx) {
    if (idx < 0) return;
    Struct_140ca4580_s* s = self;
    if (idx >= s->userChannelCount) return;
    long long i = idx;
    void** arr = (void**)s->userChannelInfos;
    void* obj = arr[i];
    if (obj) hkReferencedObject_RemoveReference((RefObj*)obj);
    arr[i] = 0;
    int last = --s->userChannelCount;
    long long n = last;
    if (last != idx)
        ((void**)s->userChannelInfos)[i] = ((void**)s->userChannelInfos)[n];
    int c = s->sectionCount - 1;
    for (long long j = c; j >= 0; --j) {
        Struct_140ca4580_b* b = (Struct_140ca4580_b*)((char**)s->sections)[j];
        void** arr2 = (void**)b->userChannels;
        void* o2 = arr2[i];
        if (o2) hkReferencedObject_RemoveReference((RefObj*)o2);
        arr2[i] = 0;
        int l2 = --b->userChannelCount;
        if (l2 != idx)
            ((void**)b->userChannels)[i] = ((void**)b->userChannels)[(long long)l2];
    }
}
