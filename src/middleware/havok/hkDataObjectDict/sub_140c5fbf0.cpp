// name: hkDataObjectDict::asVec  // src: HAVOK_SDK (vtable slot 0xe of hkDataObjectDict, declared by hkDataObjectImpl: void* asVec(const char* name, std::int32_t nreal))
// sub_140c5fbf0: resolve index via sub_140c5edb0 and return table entry qword at +8 of 16-byte record.
#include "types/hkDataObjectDict.h"

namespace {
// Struct_140c5fbf0_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5fbf0_unk18_el {
    unsigned char _pad_0[0x8];
    long long memberValue;  // 08  src: GUESS (medium)
};
}

extern "C" unsigned int sub_140c63cd0(char* a);
extern "C" void hkDataObjectDict_readAccess(char* self, void* out, void* a2, unsigned int r9);  // 140c5edb0

struct Opaque_140c5fbf0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c5fbf0(hkDataObjectDict* self /* src: GUESS (medium) */, Opaque_140c5fbf0_a2* handle /* src: GUESS (medium) */, unsigned int rawIndex /* src: GUESS (medium) */) {
    struct {
        char v6[8];
        int v7;
    } loc;
    unsigned int r = sub_140c63cd0((char*)(unsigned long long)rawIndex);
    hkDataObjectDict_readAccess((char*)self, &loc, handle, r);
    return ((Struct_140c5fbf0_unk18_el*)(char*)self->memberEntries)[(long long)loc.v7].memberValue;
}
