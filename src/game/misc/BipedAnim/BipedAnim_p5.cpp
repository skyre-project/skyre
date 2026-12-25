// BipedAnim: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BipedAnim.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with BipedAnim.cpp.
#include "types/BipedAnim.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

// Opaque_14021a280_junk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021a280_junk;
struct IAllocatorFunctor;
struct ScrapFunctor {
    void* vt;
    char* p;
};
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned char BipedAnim_RetrieveProjectForBipedSlot(void* base, int idx, void* a3, void* a4);  // 14021e4d0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* p);  // 140eb1100

// sub_14021a280  name: BipedAnim::CollectBipedAnimationProjects  // src: LE_MAP (?CollectBipedAnimationProjects@BipedAnim@@QAE_NAAV?$BSScrapArray@VBSFixedString@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 3.7)
// sub_14021a280: scans 42 slots via sub_14021e4d0; for hits, appends the slot value into a scrap array at a2 and sets result flag.
unsigned char BipedAnim::CollectBipedAnimationProjects(clib::BSScrapArray<void>* scrap /* src: GUESS (low) */) {
    SKD_FN(14021a280);
    unsigned char result = 0;  // src: GUESS (medium)
    unsigned slot = 0;  // src: GUESS (medium)
    void* hit = 0;  // src: GUESS (medium)
    do {
        Opaque_14021a280_junk* junk;  // src: GUESS (low)
        if (BipedAnim_RetrieveProjectForBipedSlot(this, slot, &hit, junk)) {
            ScrapFunctor functor;  // src: GUESS (medium)
            functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            functor.p = (char*)scrap;
            // allocator call reserves a slot in the scrap array
            unsigned index = BSTArrayBase_AddUninitialized(&scrap->size, &functor,  // src: GUESS (low)
                                                           scrap->capacity, 8);  // src: GUESS (medium)
            functor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
            if (index != 0xFFFFFFFFu)
                BSFixedString_ctor_b1040(((void**)scrap->data) + index, &hit);  // src: GUESS (low)
            result = 1;
        }
        ++slot;
    } while (slot < 0x2A);  // 0x2A = 42 biped slots
    BSFixedString_Release(&hit);
    return result;
}
