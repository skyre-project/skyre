// name: hkDataObjectDict::asArray  // src: HAVOK_SDK (vtable slot 0xa of hkDataObjectDict, declared by hkDataObjectImpl: hkDataArrayImpl* asArray(const char* name))
// sub_140c5f680: lookup via sub_140c5edb0 result index into table at this+0x18 (16-byte entries, value at +8)
#include "types/hkDataArrayImpl.h"
#include "types/hkDataObjectDict.h"

namespace {
// Struct_140c5f680_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5f680_unk18_el {
    unsigned char _pad_0[0x8];
    unsigned long long memberValue;  // 08  src: GUESS (medium)
};
}

extern "C" void hkDataObjectDict_readAccess(void* self, void* out, void* key, int stride);  // 140c5edb0

struct Opaque_140c5f680_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkDataArrayImpl* /* src: FO4_PDB */ sub_140c5f680(hkDataObjectDict* self /* src: LE_MAP */, Opaque_140c5f680_a2* handle /* name src: FO4_PDB */) {
    struct {
        char p[8];
        int idx;
    } v;
    hkDataObjectDict_readAccess(self, &v, handle, 0x10);
    return (hkDataArrayImpl*)(((Struct_140c5f680_unk18_el*)((char*)self->memberEntries))[(long long)v.idx].memberValue);
}
