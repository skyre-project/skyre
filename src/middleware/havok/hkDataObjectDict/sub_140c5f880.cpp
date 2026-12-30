// name: hkDataObjectDict::asInt  // src: HAVOK_SDK (vtable slot 0xc of hkDataObjectDict, declared by hkDataObjectImpl: std::int64_t asInt(const char* name))
// sub_140c5f880: resolve record from callee-filled {ptr,index}; return entry value or 0
#include "types/hkDataObjectDict.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140c5f880_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5f880_unk18_el {
    unsigned char _pad_0[0x8];
    long long memberValue;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c5f880_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5f880_p {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140c5f880_p) == 0x1C, "Struct_140c5f880_p layout");
}

extern "C" void hkDataObjectDict_readAccess(void* self, void* out, void* a2, int flag);  // 140c5edb0

namespace {
struct OutRec {
    Struct_140c5f880_p* p;
    int v;
};
}

struct Opaque_140c5f880_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c5f880(hkDataObjectDict* self /* src: LE_MAP */, Opaque_140c5f880_a2* handle /* name src: FO4_PDB */) {
    OutRec o;
    hkDataObjectDict_readAccess(self, &o, handle, 0);
    if ((unsigned int)(o.p->unk18 - 1) > 1)
        return 0;
    return ((Struct_140c5f880_unk18_el*)((char*)self->memberEntries))[(long long)o.v].memberValue;
}
