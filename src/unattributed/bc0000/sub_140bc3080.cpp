// name: ProcessElementArray  // src: GUESS (confidence: low) (loops over pointer array at container+0 count at +0x10, calls vslot 2 on each element, returns last )
// sub_140bc3080: for each element of *(a2) (count at a2+0x10), call vslot 2; return last result or count.

namespace {
// Struct_140bc3080_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc3080_container {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int lastResult;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bc3080_container) == 0x18, "Struct_140bc3080_container layout");
}
extern "C" __int64 sub_140bc3080(__int64 ctx /* src: GUESS (low) */, Struct_140bc3080_container* container /* src: GUESS (medium) */) {
    __int64 lastResult /* src: GUESS (medium) */ = container->lastResult;
    if ((unsigned int)lastResult) {
        void** elem /* src: GUESS (medium) */ = (void**)container->entries;
        void** end /* src: GUESS (medium) */ = (void**)(&((unsigned long long*)container->entries)[lastResult]);
        if ((void**)container->entries != end) {
            do {
                void* elemObj /* src: GUESS (medium) */ = *elem;
                lastResult = (*(__int64 (**)(void*))(*(char**)elemObj + 0x10))(elemObj);
                ++elem;
            } while (elem != end);
        }
    }
    return lastResult;  // src: GUESS (low)
}
