// name: hkArray<hkStringPtr>::clear_ByPointer  // src: GUESS (confidence: medium) (destroys the strings from the last to the first and sets the size to 0)
// sub_140b1d340: iterate array in reverse calling sub_140aa77d0(&elem), then set count = 0

namespace {
// Struct_140b1d340_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b1d340_s {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b1d340_s) == 0x10, "Struct_140b1d340_s layout");
}
extern "C" void hkStringPtr_dtor(void* elem);  // 140aa77d0

extern "C" void sub_140b1d340(char** container /* src: GUESS (medium) */) {
    Struct_140b1d340_s* s = (Struct_140b1d340_s*)*container;
    int i = s->count - 1;
    if (i >= 0) {
        void** base = (void**)s->entries;
        do {
            hkStringPtr_dtor(base + i);
            i--;
        } while (i >= 0);
    }
    s->count = 0;
}
