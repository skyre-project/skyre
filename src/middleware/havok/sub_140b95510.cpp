// name: hkpMoppEarlyExitObbVirtualMachine::queryObb  // src: HAVOK_SDK (called from a matched function 0.824; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkpMoppEarlyExitObbVirtualMachine::queryObb(hkpMoppCode const *,hkTransform const &,hkVector4 const &,float const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b95510: lazy-init guard; on success copies a state record via sub_140b95d60/sub_140b955d0 and writes the result byte to *a2.
#include "types/_hk.h"

namespace {
// Struct_140b95510_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b95510_a3 {
    unsigned char _pad_0[0x20];
    long long codeData;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b95510_a3) == 0x28, "Struct_140b95510_a3 layout");
}

namespace {
// Struct_140b95510_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b95510_a1 {
    unsigned char _pad_0[0x50];
    char isHit;  // 50  src: GUESS (medium)
    unsigned char _pad_51[0x7];
    long long code;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140b95510_a1) == 0x60, "Struct_140b95510_a1 layout");
}
extern "C" char DAT_1432654f9;
extern "C" void hkpProcessFlyingColors(char* p, unsigned long long, unsigned long long, long long);  // 140c28270
extern "C" void hkpMoppObbVirtualMachine_initQuery(char* self, long long halfExtents, long long transform, long long margin, char* out);  // 140b95d60
extern "C" void hkpMoppEarlyExitObbVirtualMachine_queryObbOnTree(char* self, char* buf, long long code);  // 140b955d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140b95510(Struct_140b95510_a1* self, char* out /* src: GUESS (medium) */, Struct_140b95510_a3* code, clib::hkVector4f* bvToWorld, long long extent, long long radius) {
    // splitlocal_fix: retail stack record rsp+0x30..0x78 {obbBuf +0x0, v13 +0x44} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x0 + 0x50];
    using slf_v12_t0 = char[68];
    slf_v12_t0& obbBuf = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x0 + 0x0);
    static_assert(sizeof(slf_v12_t0) <= 0x44, "splitlocal_fix: obbBuf overruns its retail slot");
    using slf_v12_t1 = volatile int;
    slf_v12_t1& hitCount = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x0 + 0x44);
    static_assert(sizeof(slf_v12_t1) <= 0x4, "splitlocal_fix: v13 overruns its retail slot");
    if (DAT_1432654f9 || (hkpProcessFlyingColors(&DAT_1432654f9, 0, 0, (long long)bvToWorld), DAT_1432654f9)) {
        self->code = (long long)code;
        long long unk20 = code->codeData;
        hkpMoppObbVirtualMachine_initQuery((char*)self, extent, (long long)bvToWorld, radius, obbBuf);
        hitCount = 0;
        self->isHit = 0;
        hkpMoppEarlyExitObbVirtualMachine_queryObbOnTree((char*)self, obbBuf, unk20);
        *out = self->isHit;
    } else {
        *out = 0;
    }
    return out;
}
