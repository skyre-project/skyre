// name: hkbModifierWrapper_getVtable  // src: EXE (hkTypeInfo record 14325f740 "hkbModifierWrapper": its vtable comes from this function)
// sub_140ae68c0: fills a local object with vptr 0x1419c0800, calls sub_140aa77c0 on a 48-byte buffer, returns &vftable(0x1419df890).
#include "global_names.h"  // global names
namespace {
struct Blk140ae68c0 {
    void* vt;
    char pad[0x10];
    long long q;
    unsigned lo;
    unsigned hi;
    unsigned char b;
};

extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df890[];

}  // namespace
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140ae68c0(void) {
    volatile Blk140ae68c0 o;
    char scratch[48];
    o.hi = 0x80000000;
    o.q = 0;
    o.lo = 0;
    o.b = 0;
    o.vt = hkbNode_vftable;
    hkStringPtr_ctor_a77c0(scratch);
    return (void**)hkbModifierWrapper_vftable;
}
