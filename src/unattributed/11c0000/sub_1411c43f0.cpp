// name: ProcessRefsInSphere  // src: GUESS (confidence: medium) (Manager vfunc fills a ref array for target and scale radius, per-element callback runs, refs release)
// Scoped alloc-tag (0x4b): fetch a ref-counted object array for a2 via a manager vfunc,
// run a per-element callback while it keeps returning true, then release the refs.
#include "polymorphic_object.h"
#include "types/BSPathing__EdgeFoundVisitor.h"
#include "types/BSPathingCellManager.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411c43f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c43f0_obj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411c43f0_obj) == 0x10, "Struct_1411c43f0_obj layout");
}

// Opaque_1411c43f0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411c43f0_target;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char* BSTArrayBase_ctor(void* scrap);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* scrap);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" bool BSPathingLocation_ResolveNavMeshInfo_b70b0(void* a);  // 1411b70b0
extern "C" bool sub_1411c4560(long long filter, void* elem, void* pos, float radius, void* visitor);
extern "C" void* DAT_1431eccb8;

namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
// BSScrapArray as retail lays it out (v17/v18/v19 at rsp+0x40/+0x50/+0x58): ONE object -- the navmesh query writes
// the size at +0x18 through the pointer it is given
struct Arr {
    long long a;
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned n;
    Arr() : a(0), data(0), cap(0), pad(0) { BSTArrayBase_ctor(&n); }
    ~Arr() { BSTArrayBase_dtor_e0ca0(&n); }
};
}

extern "C" void sub_1411c43f0(long long ctx /* src: GUESS (low) */, Opaque_1411c43f0_target* target /* src: GUESS (low) */, float scale /* src: GUESS (low) */, BSPathing__EdgeFoundVisitor* cbArg /* src: GUESS (low) */) {
    TagScope tag(0x4b);  // src: GUESS (medium) -- scoped alloc tag for the whole query
    bool keepGoing = BSPathingLocation_ResolveNavMeshInfo_b70b0(target);  // src: GUESS (medium) -- loop/continue flag
    if (keepGoing) {
        Arr refArr;  // src: GUESS (medium) -- BSScrapArray filled by the manager
        BSPathingCellManager* refMgr = (BSPathingCellManager*)BSPathingCellManager_pInstance;  // src: GUESS (medium) -- ref manager global
        refMgr->FindConnectedNavmeshesForLocation5(target, scale, &refArr);
        for (unsigned idx = 0; idx < refArr.n && keepGoing; ++idx)  // src: GUESS (high) -- element index
            keepGoing = sub_1411c4560(ctx, refArr.data + idx, target, scale, cbArg);
        void** slot /* src: GUESS (medium) */ = refArr.data;
        if (slot) {
            unsigned count = refArr.n;  // src: GUESS (medium) -- element count
            if (count) {
                u64 remaining = count;  // src: GUESS (medium) -- countdown for release loop
                do {
                    Struct_1411c43f0_obj* obj /* src: GUESS (medium) */ = (Struct_1411c43f0_obj*)*slot;
                    // release one ref; the last holder frees through the vtable's slot 0
                    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                    ++slot;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(&refArr);
            refArr.n = 0;
        }
    }
}
