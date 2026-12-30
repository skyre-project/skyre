// name: hkDataObjectDict::assign  // src: HAVOK_SDK (vtable slot 0x16 of hkDataObjectDict, declared by hkDataObjectImpl: void assign(const char* name, hkDataArrayImpl* value))
// sub_140c60160: refcount-bump a3, call vfunc[1], call sub_140c5f220 with flags|0x10, store a3 into a1->table[idx].
#include "types/hkDataObjectDict.h"
#include "types/hkDataArrayImpl.h"

namespace {
// Struct_140c60160_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c60160_base_el {
    unsigned char _pad_0[0x8];
    void* memberValue;  // 08  src: GUESS (medium)
};
}

extern "C" void hkDataObjectDict_writeAccess(void* a1, void* out, void* a2, int flags);  // 140c5f220

struct Opaque_140c60160_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c60160(hkDataObjectDict* self /* src: GUESS (high) */, Opaque_140c60160_a2* handle /* name src: FO4_PDB */, hkDataArrayImpl* value /* name src: FO4_PDB */) {
    struct Out {
        long long pad;
        int idx;
    } out;
    char* vt = *(char**)value;
    ++value->count;
    int f = value->getType();
    hkDataObjectDict_writeAccess(self, &out, handle, f | 0x10);
    char* base = (char*)self->memberEntries;
    ((Struct_140c60160_base_el*)base)[(long long)out.idx].memberValue = value;
    return (long long)base;
}
