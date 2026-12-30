// name: hkDataObjectUtil::deepCopyWorld  // src: HAVOK_SDK (declared in hkDataObjectUtil.h; constructs an hkDataWorldCloner, runs it and frees its map)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c660d0: forwards (a1,a2) through sub_140cbdc70, returns sub_140cbdca0 result, plus a sub_140c66670 call on a stack temp
#include "global_names.h"  // global names
extern "C" void* hkDataWorldCloner_ctor(void* out, void* a1, void* a2);  // 140cbdc70
extern "C" unsigned int CopyWorldContents(void* p);  // 140cbdca0
extern "C" void hkMapBase_clearAndDeallocate_66670(void* out, void* src);  // 140c66670
extern "C" char DAT_1420bce08[];

struct Opaque_140c660d0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c660d0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned int sub_140c660d0(Opaque_140c660d0_a1* srcWorld /* src: GUESS (low) */, Opaque_140c660d0_a2* dstWorld /* src: GUESS (low) */) {
    // splitlocal_fix: retail stack record rsp+0x20..0x48 {v5 +0x0, v6 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v5[0x0 + 0x30];
    using slf_v5_t0 = char[16];
    slf_v5_t0& copierStorage = *reinterpret_cast<slf_v5_t0*>(slf_v5 + 0x0 + 0x0);
    static_assert(sizeof(slf_v5_t0) <= 0x10, "splitlocal_fix: v5 overruns its retail slot");
    using slf_v5_t1 = char[24];
    slf_v5_t1& handleMap = *reinterpret_cast<slf_v5_t1*>(slf_v5 + 0x0 + 0x10);
    static_assert(sizeof(slf_v5_t1) <= 0x18, "splitlocal_fix: v6 overruns its retail slot");
    void* copier = hkDataWorldCloner_ctor(copierStorage, srcWorld, dstWorld);
    unsigned int copiedWorldContents = CopyWorldContents(copier);
    hkMapBase_clearAndDeallocate_66670(handleMap, hkContainerHeapAllocator_s_alloc);
    return copiedWorldContents;
}
