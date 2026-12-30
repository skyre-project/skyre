// name: hkVersionUtil::recomputeClassMemberOffsets  // src: HAVOK_SDK (called from a matched function 0.833, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkVersionUtil::recomputeClassMemberOffsets(hkClass * const *,int))
// sub_140b343a0: init a scratch ctx, walk a null-terminated pointer array calling sub_140b2f460 per entry, then finalize via sub_140aa66b0/sub_140aa6510.
#include "global_names.h"  // global names
struct Alloc140aa66b0;
extern "C" char DAT_1420bce08[];
extern "C" void hkClass_updateMetadataInplace_01400(long long* classes, unsigned int sourceVersion);  // 140c01400
extern "C" char* sub_140b2f430(char* a);
extern "C" __int64 hkStructureLayout_computeMemberOffsetsInplace(__int64 self, __int64 klass, __int64 classesDone, unsigned int recurse);  // 140b2f460
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkMapBase_dtor();  // 140aa6510

namespace {
struct Ctx140b343a0 {
    unsigned long long v4;
    int v5;
    unsigned int i;
};
}

extern "C" void sub_140b343a0(unsigned long long* object /* src: GUESS (low) */, unsigned int sourceVersion) {
    Ctx140b343a0 c;
    int layout /* name src: FO4_PDB */;
    hkClass_updateMetadataInplace_01400((long long*)object, sourceVersion);  // retail forwards rcx/rdx
    sub_140b2f430((char*)&layout);
    unsigned long long klass = object[0];
    long long idx = 0;
    c.v4 = 0;
    c.v5 = 0;
    c.i = 0xFFFFFFFFu;
    while (klass) {
        hkStructureLayout_computeMemberOffsetsInplace((__int64)&layout, klass, (__int64)&c, 1u);
        klass = object[idx + 1];
        ++idx;
    }
    hkMapBase_clearAndDeallocate_a66b0(&c.v4, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor();
}
