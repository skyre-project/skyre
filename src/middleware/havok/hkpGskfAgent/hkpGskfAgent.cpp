// hkpGskfAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpGskfAgent.h
#include "types/hkpGskfAgent.h"
#include <stdint.h>
#include "skd_ints.h"
// sub_140cc33f0: zero a 16-bit slot, fill a 32-byte record via sub_140cc33b0, then forward it to sub_140b34770 with tag 0x13.
struct hkpCollisionDispatcher;
struct Rec;
extern "C" void hkpCollisionDispatcher_registerCollisionAgent(hkpCollisionDispatcher* self, Rec* rec, unsigned p3, unsigned p4);
extern "C" void sub_140cc33b0(void* p);
namespace {
// Struct_140cc36a0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc36a0_self_2 {
    unsigned char _pad_0[0x46];
    unsigned short unk46;  // 46
};
static_assert(sizeof(Struct_140cc36a0_self_2) == 0x48, "Struct_140cc36a0_self_2 layout");
}
namespace {
// Struct_140cc36a0_self: a record only this function uses, as far as it is known; src: SHAPE (used as hkpGskfAgent by the code it comes from or goes to, field names from there)
struct Struct_140cc36a0_self {
    unsigned char _pad_0[0x42];
    unsigned char manifold_numContactPoints;  // 42
};
static_assert(sizeof(Struct_140cc36a0_self) == 0x43, "Struct_140cc36a0_self layout");
}

// sub_140cc33f0  name: hkpGskfAgent::registerAgent  // src: LE_MAP (?registerAgent@hkpGskfAgent@@SAXPAVhkpCollisionDispatcher@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.9, 5.4 above the next one)
// sub_140cc33f0: zero a 16-bit slot, fill a 32-byte record via sub_140cc33b0, then forward it to sub_140b34770 with tag 0x13.
// static
long long hkpGskfAgent::registerAgent(long long self /* src: GUESS (low) */) {
    SKD_FN(140cc33f0);
    // splitlocal_fix: retail stack record rsp+0x20..0x42 {v3 +0x0, v4 +0x20} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v3[0x0 + 0x30];  // src: GUESS (low)
    using slf_v3_t0 = char[32];  // src: GUESS (low)
    slf_v3_t0& rec = *reinterpret_cast<slf_v3_t0*>(slf_v3 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v3_t0) <= 0x20, "splitlocal_fix: v3 overruns its retail slot");
    using slf_v3_t1 = volatile __int16;  // src: GUESS (low)
    slf_v3_t1& slot = *reinterpret_cast<slf_v3_t1*>(slf_v3 + 0x0 + 0x20);  // src: GUESS (low)
    static_assert(sizeof(slf_v3_t1) <= 0x2, "splitlocal_fix: v4 overruns its retail slot");
    slot = 0;
    sub_140cc33b0(rec);
    return ((long long (*)(long long, Rec*, unsigned, unsigned))hkpCollisionDispatcher_registerCollisionAgent)(self, (Rec*)rec, 0x13u, 0x13u);
}

// sub_140cc36a0  name: hkpGskfAgent::commitPotential  // src: LE_MAP (?commitPotential@hkpGskfAgent@@UAEXG@Z, matched by vtable slot 0xc of hkpPredGskfAgent +1 more)
// sub_140cc36a0: assigns a 16-bit value to the first free (0xFFFF) 8-byte slot in the array at +0x46
void hkpGskfAgent::commitPotential_140cc36a0(uint16_t val) {
    SKD_FN(140cc36a0);
    Struct_140cc36a0_self* self = (Struct_140cc36a0_self*)this;
    int i = 0;
    int64_t count = self->manifold_numContactPoints;
    if (count > 0) {
        uint16_t* p = &((Struct_140cc36a0_self_2*)self)->unk46;
        for (s64 j = 0; j < count; ++j, ++i, p += 4) {
            if (*p == 0xFFFF) {
                *(uint16_t*)((char*)self + 8LL * i + 0x46) = val;
                return;
            }
        }
    }
}
