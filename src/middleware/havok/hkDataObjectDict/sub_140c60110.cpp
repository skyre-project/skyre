// name: hkDataObjectDict::assign  // src: HAVOK_SDK (vtable slot 0x14 of hkDataObjectDict, declared by hkDataObjectImpl: void assign(const char* name, float r))
// sub_140c60110: call sub_140c5f220 to get an index, store float a3 at (*(a1+0x18)) + 16*idx + 8, return the base pointer.
#include "types/hkDataObjectDict.h"

namespace {
// Struct_140c60110_result_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c60110_result_el {
    unsigned char _pad_0[0x8];
    float memberValue;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];          // 0C
};
}

extern "C" void hkDataObjectDict_writeAccess(void*, void*, long long, int);  // 140c5f220

extern "C" void* sub_140c60110(hkDataObjectDict* self /* src: LE_MAP */, long long key /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    struct Out {
        char v5[8];
        int v6;
    };
    Out o;
    hkDataObjectDict_writeAccess(self, &o, key, 3);
    long long idx = o.v6;
    char* result = (char*)self->memberEntries;
    ((Struct_140c60110_result_el*)result)[idx].memberValue = value;
    return result;
}
