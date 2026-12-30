// name: hkBoxBoxAgent3::create  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void * hkBoxBoxAgent3::create(hkpAgent3Input const &,hkpAgentEntry *,void *))
// sub_140c2e780: if a3 is null return 0x40; else call sub_140c90140(a3) and return a3 + 0x40.
#include "types/hkpAgentEntry.h"
#include "types/hkpAgent3Input.h"
#include <stdint.h>

namespace {
// Struct_140c2e780_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2e780_a3 {
    unsigned char _pad_0[0x40];
    unsigned char nextEntry[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c2e780_a3) == 0x48, "Struct_140c2e780_a3 layout");
}

extern "C" void fk01_ctor(void* p);  // 140c90140

extern "C" long long sub_140c2e780(void* a1, hkpAgent3Input* a2, hkpAgentEntry* agentEntry /* src: GUESS (medium) */) {
    if (!agentEntry)
        return 0x40;
    fk01_ctor(agentEntry);
    return (long long)((Struct_140c2e780_a3*)agentEntry)->nextEntry;
}
