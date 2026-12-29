// name: _libpadGetMotionFilter  // src: FO4_PDB (_libpadGetMotionFilter, obj ?, exact hash of the masked bytes, unique on both sides)
// sub_140ea4b80: looks up record via sub_140ea47c0(a1,0); copies dword at +0x48 to *out, or returns E_FAIL if not found.
#include "types/Struct_140ea30f0.h"
extern "C" void* FindEntryById(int, int);  // 140ea47c0

extern "C" int sub_140ea4b80(int handle /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */) {
    Struct_140ea30f0* p = (Struct_140ea30f0*)FindEntryById(handle, 0);
    if (!p)
        return 0x8001002d;
    *out = p->unk48;
    return 0;
}
