// name: RegisterStaticNamedEntry  // src: GUESS (confidence: low) (reserves a slot in a global BSTArray via ReserveSlot, then forwards index and name string to a secon)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a stack BSTArrayAllocatorFunctor, calls sub_140ce0a20 for an index, and forwards it to sub_140123a20 unless it is -1.
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_1401238c0_a1;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_14369ade8[];
extern "C" unsigned DAT_14369adf0;
extern "C" unsigned DAT_14369adf8;

namespace {
struct IAllocatorFunctor {
    void* vt;
    void* p;
    ~IAllocatorFunctor() {}
};

extern "C" void BSTArray_ConstructItems_23a20(void*, unsigned idx, void*, const char* src);  // 140123a20
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

}  // namespace

extern "C" unsigned sub_1401238c0(Opaque_1401238c0_a1* unusedArg /* src: GUESS (low) */, const char* src /* src: GUESS (medium) */) {
    IAllocatorFunctor f;
    f.vt = (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.p = (void*)g_pRecord_2;
    unsigned r = BSTArrayBase_AddUninitialized(&g_ShutdownGlobalRecordArray_BSTArrayBase, &f, g_RegisterStaticNamedEntry_int, 0x170);
    unsigned index = r;
    if (r != 0xFFFFFFFFu) {
        BSTArray_ConstructItems_23a20(nullptr, r, nullptr, src);    // HARMLESS: callee only home-spills rcx (slot reused) and never reads r8
        return index;
    }
    return r;
}
