// name: hkbBehaviorLinkingUtils::copyIdMappersAndAnimationBindings  // src: FO4_PDB (order: between 140b2c7a0 and 140b2cca0; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 65, here 65)
#include "global_names.h"  // global names
struct Alloc140aa66b0;
struct Rec140b2ca90 {
    unsigned long long v2;
    int v3;
    unsigned int v4;
};
extern "C" void hkDeepCopier_CopyObjectRecursive(void* a, void* b, void* out);  // 140b2d560
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" char DAT_1420bce08[];

struct Opaque_140b2ca90_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b2ca90_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140b2ca90(Opaque_140b2ca90_a1* copier /* src: GUESS (medium) */, Opaque_140b2ca90_a2* source /* src: GUESS (medium) */) {
    Rec140b2ca90 r;
    r.v4 = 0xFFFFFFFFu;
    r.v2 = 0;
    r.v3 = 0;
    hkDeepCopier_CopyObjectRecursive(copier, source, &r.v2);
    hkMapBase_clearAndDeallocate_a66b0(&r.v2, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor();
}
