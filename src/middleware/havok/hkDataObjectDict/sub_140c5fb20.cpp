// name: hkDataObjectDict::asString  // src: HAVOK_SDK (vtable slot 0xb of hkDataObjectDict, declared by hkDataObjectImpl: const char* asString(const char* name))
// sub_140c5fb20: call sub_140c5edb0(this, &out, key, 10), then return table[out.idx].value from this->+0x18
#include "types/hkDataObjectDict.h"

namespace {
// Struct_140c5fb20_tbl_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5fb20_tbl_el {
    unsigned char _pad_0[0x8];
    long long memberValue;  // 08  src: GUESS (medium)
};
}

extern "C" void hkDataObjectDict_readAccess(void* self, void* out, void* key, int n);  // 140c5edb0

struct Opaque_140c5fb20_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c5fb20(hkDataObjectDict* self /* src: LE_MAP */, Opaque_140c5fb20_a2* handle /* name src: FO4_PDB */) {
    struct {
        long long a;
        int b;
    } o;
    hkDataObjectDict_readAccess(self, &o, handle, 10);
    char* tbl = (char*)self->memberEntries;
    return ((Struct_140c5fb20_tbl_el*)tbl)[(long long)o.b].memberValue;
}
