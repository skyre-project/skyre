// name: hkbBehaviorLinkingUtils::SplitAnnotationToEventAndPayload  // src: FO4_PDB (hkbBehaviorLinkingUtils::SplitAnnotationToEventAndPayload, obj order: same position between paired neighbours, sim 1.00)
// split string at first '.', putting remainder in t; returns whether a non-empty tail existed
#include "types/hkStringBuf.h"

namespace {
// Struct_140b2b5e0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b2b5e0_s {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b2b5e0_s) == 0x10, "Struct_140b2b5e0_s layout");
}
extern "C" void hkStringBuf_assign(hkStringBuf*, void*);
extern "C" int FindCharInRange(void*, char, int, int);  // 140aad7a0
extern "C" void hkStringBuf_chompStart(void*, int);  // 140aae1c0
extern "C" void hkStringBuf_chompEnd(hkStringBuf*, int);  // 140aae210
struct Opaque_140b2b5e0_a;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140b2b5e0(Opaque_140b2b5e0_a* a, hkStringBuf* s, hkStringBuf* t /* src: FO4_PDB */) {
    hkStringBuf_assign(s, a);
    int i = FindCharInRange(s, '.', 0, 0x7fffffff);
    if (i == -1) return false;
    int j = i + 1;
    bool r = j != s->string.size - 1;
    if (r) {
        hkStringBuf_assign((hkStringBuf*)t, s->string.data);
        hkStringBuf_chompStart(t, j);
        hkStringBuf_chompEnd(s, (s->string.size - i) - 1);
    }
    return r;
}
