// name: hkpPhysicsSystemWithContacts::removeContact  // src: GUESS (confidence: medium) (releases a contact and puts the last one in its place)
// sub_140ba6700: release array element at idx, decrement count (+0x70), swap-remove last into idx.

namespace {
// Struct_140ba6700_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba6700_p {
    unsigned char _pad_0[0x68];
    void* entries;                        // 68  src: GUESS (medium)
    int count;                          // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140ba6700_p) == 0x78, "Struct_140ba6700_p layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140ba6700(Struct_140ba6700_p* self, int index /* src: GUESS (high) */) {
    Struct_140ba6700_p* p = self;
    long long i = index;
    hkReferencedObject_RemoveReference(((RefObj**)p->entries)[i]);
    long long n = --p->count;
    if (n != i) {
        char* arr = (char*)p->entries;
        ((void**)arr)[i] = ((void**)arr)[n];
    }
}
