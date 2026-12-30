// name: hkDataObjectDict::assign  // src: HAVOK_SDK (vtable slot 0x13 of hkDataObjectDict, declared by hkDataObjectImpl)
// Looks up (or appends) the 16-byte member slot for key a2 via sub_140c5f220(self, &out, key, 3), then stores
// (int)(short)value << 16 into slot.value (+8) as a 32-bit store.
#include "types/hkDataObjectDict.h"

namespace {
// Struct_140c602a0_tbl_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c602a0_tbl_el {
    unsigned char _pad_0[0x8];
    int memberValue;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];          // 0C
};
}

extern "C" void hkDataObjectDict_writeAccess(char* a, char* b, void* c, unsigned int d);  // 140c5f220

struct Opaque_140c602a0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_140c602a0(hkDataObjectDict* self /* src: GUESS (high) */, Opaque_140c602a0_a2* handle /* name src: FO4_PDB */, short r /* name src: FO4_PDB */) {
    struct Out {
        void* p;
        int v;
        int pad;
    };  // 0x10 at rsp+0x20 (callee writes qword +0, dword +8)
    Out out;
    hkDataObjectDict_writeAccess((char*)self, (char*)&out, handle, 3);
    int bits = (int)r << 0x10;
    long long idx = out.v;
    char* tbl = (char*)self->memberEntries;
    ((Struct_140c602a0_tbl_el*)tbl)[idx].memberValue = bits;
    return tbl;
}
