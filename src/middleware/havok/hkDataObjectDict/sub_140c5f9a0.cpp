// name: hkDataObjectDict::asObject  // src: HAVOK_SDK (vtable slot 0xd of hkDataObjectDict, declared by hkDataObjectImpl: hkDataObjectImpl* asObject(const char* name))
// sub_140c5f9a0: fetch qword at table[this->+0x18][idx].+8, idx filled by sub_140c5edb0
#include "types/hkDataObjectImpl.h"
#include "types/hkDataObjectDict.h"

namespace {
// Struct_140c5f9a0_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5f9a0_unk18_el {
    unsigned char _pad_0[0x8];
    unsigned long long memberValue;  // 08  src: GUESS (medium)
};
}

extern "C" void hkDataObjectDict_readAccess(void*, void*, void*, unsigned int);  // 140c5edb0

struct Opaque_140c5f9a0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkDataObjectImpl* /* src: FO4_PDB */ sub_140c5f9a0(hkDataObjectDict* self /* src: LE_MAP */, Opaque_140c5f9a0_a2* handle /* name src: FO4_PDB */) {
    struct Out {
        char v4[8];
        int v5;
    };
    Out o;
    hkDataObjectDict_readAccess(self, o.v4, handle, 8);
    return (hkDataObjectImpl*)(((Struct_140c5f9a0_unk18_el*)(self->memberEntries))[(long long)o.v5].memberValue);
}
