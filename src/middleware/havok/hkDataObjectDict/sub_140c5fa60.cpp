// name: hkDataObjectDict::asReal  // src: HAVOK_SDK (vtable slot 0xf of hkDataObjectDict, declared by hkDataObjectImpl: float asReal(const char* name))
// sub_140c5fa60: call sub_140c5edb0 into a stack record, then return float at table[idx].+8 (stride 16)
#include "types/hkDataObjectDict.h"

namespace {
// Struct_140c5fa60_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5fa60_base_el {
    unsigned char _pad_0[0x8];
    float memberValue;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];          // 0C
};
}

extern "C" void hkDataObjectDict_readAccess(void* self, void* out, void* a2, int flag);  // 140c5edb0

namespace {
struct Out60 {
    char v4[8];
    int v5;
};

}  // namespace
struct Opaque_140c5fa60_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" float sub_140c5fa60(hkDataObjectDict* self /* src: LE_MAP */, Opaque_140c5fa60_a2* handle /* name src: FO4_PDB */) {
    Out60 o;
    hkDataObjectDict_readAccess(self, &o, handle, 3);
    char* base = (char*)self->memberEntries;
    return ((Struct_140c5fa60_base_el*)base)[(long long)o.v5].memberValue;
}
