// name: hkDataObjectDict::assign  // src: HAVOK_SDK (vtable slot 0x15 of hkDataObjectDict, declared by hkDataObjectImpl: void assign(const char* name, const char* value))
// sub_140c5ffa0: fill out-slot via sub_140c5f220, then store sub_140aa5e80(a3) (or 0) into a1->[0x18] table at idx*16+8.
#include "types/hkDataObjectDict.h"

namespace {
// Struct_140c5ffa0_result_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5ffa0_result_el {
    unsigned char _pad_0[0x8];
    void* memberValue;  // 08  src: GUESS (medium)
};
}

extern "C" void hkString_strDup_a5e80(void* self);  // 140aa5e80
extern "C" void hkDataObjectDict_writeAccess(void* self, void* out, void* a2, int n);  // 140c5f220

struct Opaque_140c5ffa0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c5ffa0(hkDataObjectDict* self /* src: LE_MAP */, Opaque_140c5ffa0_a2* handle /* name src: FO4_PDB */, void* value /* name src: FO4_PDB */) {
    struct Tmp {
        void* p;
        int idx;
    };
    Tmp tmp;
    hkDataObjectDict_writeAccess(self, &tmp, handle, 10);
    void* v;
    if (value)
        v = ((void* (*)(void*))hkString_strDup_a5e80)(value);
    else
        v = 0;
    char* result = (char*)self->memberEntries;
    ((Struct_140c5ffa0_result_el*)result)[(long long)tmp.idx].memberValue = v;
    return result;
}
