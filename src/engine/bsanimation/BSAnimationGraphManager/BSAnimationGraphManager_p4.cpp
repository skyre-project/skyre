// BSAnimationGraphManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimationGraphManager.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BSAnimationGraphManager.cpp.
#include "types/BSAnimationGraphManager.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BShkbAnimationGraph.h"
namespace {
// Struct_140765350_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140765350_args {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140765350_args) == 0x8, "Struct_140765350_args layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void* BShkbAnimationGraph_GetClassID(void*);  // 140bd2ff0
extern "C" void hkbFootIkDriver_setDisabled(long long, unsigned char);  // 140ad4260
extern "C" long long DAT_14326fb50;
extern "C" unsigned long _tls_index;
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct TagScope {
    unsigned old;  // src: GUESS (medium) -- previous allocation tag, restored on exit
    TagScope(unsigned v /* src: GUESS (medium) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct LockGuard {
    volatile int* p;  // src: GUESS (medium) -- lock word pointer taken from the lock object
    LockGuard(void* lk /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&p, lk); }
    ~LockGuard() {
        volatile int* p = this->p;  // src: GUESS (medium) -- local copy of the lock word pointer
        if (p) {
            _mm_lfence();
            if ((unsigned)p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
}

// sub_140765350  name: BSAnimationGraphManager::ForEachAnimationGraph<AnimationSystemUtils::VisithkbGraphFunctor<`anonymous namespace'::SetIsFirstPersonActiveVarFunctor> >  // src: FO4_PDB (??$ForEachAnimationGraph@U?$VisithkbGraphFunctor@USetIsFirstPersonActiveVarFunctor@?A0x1ddca0c3@@@AnimationSystemUtils@@@BSAnimationGraphManager@@QEAAXAEAU?$VisithkbGraphFunctor@USetIsFirstPersonActiveVarFunctor@?A0x1ddca0c3@@@AnimationSystemUtils@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 17.3, 7.4 above the next one)
// sub_140765350 -- under the 0x3a allocation tag and a lock guard on a1+0xa0, walks a1's small-array of objects
// (count +0x50, storage +0x48 / inline when +0x40 < 0) and for the first one whose runtime type matches
// qword_14326fb50 forwards **a2 to its +0x100 member (sub_140ad4260).
void BSAnimationGraphManager::ForEachAnimationGraph(void* args__p) {
    SKD_FN(140765350);
    Struct_140765350_args* args /* src: GUESS (medium) */ = (Struct_140765350_args*)args__p;
    TagScope ts(0x3a);  // src: GUESS (low) -- allocation tag scope for the body
    LockGuard lg(&this->updateLock);  // src: GUESS (medium) -- lock taken for the whole scan
    int keepGoing = 1;  // src: GUESS (medium) -- loop flag, cleared once a match is handled
    for (unsigned i = 0; i < this->graphs.size; ++i) {  // src: GUESS (medium) -- element index
        if (keepGoing != 1) break;
        char* slotBase = (char*)&this->graphs.data;  // src: GUESS (medium) -- inline storage vs. heap array base
        if ((*(int*)&this->graphs.capacity) >= 0) slotBase = ((char*)this->graphs.data);
        s64* entryPtr = &((s64*)slotBase)[i];  // src: GUESS (medium) -- element slot
        keepGoing = 1;
        if (*entryPtr) {
            s64* typeInfo = (s64*)BShkbAnimationGraph_GetClassID((void*)*entryPtr);  // src: GUESS (medium) -- runtime type lookup result
            if (*typeInfo == BShkbAnimationGraph_GraphTypeName) {
                long long target = ((BShkbAnimationGraph*)(*entryPtr))->characterInstance.unk40;  // src: GUESS (medium) -- +0x100 member to forward to
                if (target) hkbFootIkDriver_setDisabled(target, *(char*)args->unk00);
                keepGoing = 0;
            }
        }
    }
}
