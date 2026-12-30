// name: hkDataObjectDict::assign  // src: HAVOK_SDK (vtable slot 0x17 of hkDataObjectDict, declared by hkDataObjectImpl: void assign(const char* name, hkDataObjectImpl* value))
#include "types/hkDataObjectDict.h"
#include "types/hkDataObjectImpl.h"
#include <windows.h>

namespace {
// Struct_140c601c0_result_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c601c0_result_el {
    unsigned char _pad_0[0x8];
    void* memberValue;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c601c0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c601c0_buf {
    unsigned char _pad_0[0x8];
    int memberIndex;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c601c0_buf) == 0xC, "Struct_140c601c0_buf layout");
}

extern "C" void hkDataObjectDict_writeAccess(void* self, void* out, void* key, int n);  // 140c5f220

struct Opaque_140c601c0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c601c0(hkDataObjectDict* self /* src: LE_MAP */, Opaque_140c601c0_a2* handle /* name src: FO4_PDB */, hkDataObjectImpl* value /* name src: FO4_PDB */) {
    if (value)
        ++value->count;
    char buf[16];
    hkDataObjectDict_writeAccess(self, buf, handle, 8);
    long long result = (long long)self->memberEntries;
    ((Struct_140c601c0_result_el*)result)[(long long)((Struct_140c601c0_buf*)buf)->memberIndex].memberValue = value;
    return result;
}
