// name: Papyrus_Game_AddHavokBallAndSocketConstraint  // src: LE_MAP (latentST_Game_AddHavokBallAndSocketConstraint, matched by unique string)
// Game.AddHavokBallAndSocketConstraint(ObjectReference akRefA, string asRefANode, ObjectReference akRefB, string asRefBNode,
// float afRefALocalOffsetX .. afRefBLocalOffsetZ): a LATENT native. With both references and both node names it queues a
// functor that adds the constraint on the main thread after rendering (the functor returns the result to the script);
// otherwise it logs what is missing and returns false to the script at once.
#include "polymorphic_object.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/SkyrimVM.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <new>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor;

// Opaque_140a237c0_tag: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a237c0_tag;

namespace {
struct Variant {  // BSScript::Variable: type 5 = bool
    uint64_t type;
    uint64_t val;
    __forceinline Variant() : type(5), val(0) {}
    __forceinline ~Variant();
};
}

extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040: BSFixedString copy
extern "C" SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor* SkyrimScript_AddRemoveConstraintFunctor_delete(void* str, char flags);  // 140a28d50: BSFixedString release
extern "C" long long BSFixedString_length(void* str);  // 140eb1380: BSFixedString length
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char vtbl_14199e7f8[];  // the add / remove constraint functor

namespace {
__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

struct FixedStr {
    void* data;
    __forceinline explicit FixedStr(char* const* src) { BSFixedString_ctor_b1040(&data, (void*)src); }
    __forceinline ~FixedStr() { SkyrimScript_AddRemoveConstraintFunctor_delete(&data, 0); }
};

// The queued functor (0x50 bytes, vtable 14199e7f8); it keeps the VM alive and is reference counted.
struct ConstraintFunctor {
    void* vftable;                           // 00
    volatile long refCount;                  // 08
    unsigned int stackId;                    // 0C
    float offsetA[3];                        // 10
    float offsetB[3];                        // 1C
    FixedStr nodeA;                          // 28
    FixedStr nodeB;                          // 30
    unsigned int handleA;                    // 38
    unsigned int handleB;                    // 3C
    BSScript__Internal__VirtualMachine* vm;  // 40
    bool add;                                // 48: true = add, false = remove
};
static_assert(sizeof(ConstraintFunctor) == 0x50, "ConstraintFunctor layout");

struct FunctorRef {  // BSTSmartPointer: releases with the deleting destructor (vfunc 0, flag 1)
    ConstraintFunctor* p;
    __forceinline ~FunctorRef() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}

extern "C" bool sub_140a237c0(BSScript__Internal__VirtualMachine* vm /* src: EXE (Papyrus native) */, unsigned int stackId /* src: EXE (Papyrus native) */,
                              Opaque_140a237c0_tag* tag /* src: EXE (Papyrus static native) */, TESObjectREFR* refA /* src: COMMUNITY (Papyrus parameter name: akRefA) */,
                              char* const* nodeA /* src: COMMUNITY (Papyrus parameter name: asRefANode) */, TESObjectREFR* refB /* src: COMMUNITY (Papyrus parameter name: akRefB) */,
                              char* const* nodeB /* src: COMMUNITY (Papyrus parameter name: asRefBNode) */, float ax, float ay, float az, float bx, float by, float bz) {
    if (refA && refB && (unsigned int)BSFixedString_length((void*)nodeA) && (unsigned int)BSFixedString_length((void*)nodeB)) {
        unsigned int handleA;
        unsigned int handleB;
        refA->GetHandle(&handleA);
        refB->GetHandle(&handleB);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ConstraintFunctor* f = (ConstraintFunctor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(ConstraintFunctor), 0, false);
        if (f) {
            f->refCount = 0;
            f->stackId = stackId;
            f->vftable = vtbl_14199e7f8;
            f->offsetA[0] = ax;
            f->offsetA[1] = ay;
            f->offsetA[2] = az;
            f->offsetB[0] = bx;
            f->offsetB[1] = by;
            f->offsetB[2] = bz;
            new (&f->nodeA) FixedStr(nodeA);
            new (&f->nodeB) FixedStr(nodeB);
            f->handleA = handleA;
            f->handleB = handleB;
            f->vm = vm;
            if (vm)
                _InterlockedIncrement((volatile long*)&vm->_refCount);
            f->add = true;
        }
        FunctorRef ref = {f};
        if (f)
            _InterlockedIncrement(&f->refCount);
        return GameVM_pInstance->QueuePostRenderCall((void**)&ref.p);
    }
    if (!refA)
        vm->PostErrorToLogger_2("none first reference passed in to AddHavokBallAndSocketConstraint", stackId, 2);
    if (!refB)
        vm->PostErrorToLogger_2("none second reference passed in to AddHavokBallAndSocketConstraint", stackId, 2);
    if (!(unsigned int)BSFixedString_length((void*)nodeA))
        vm->PostErrorToLogger_2("empty first reference node name passed in to AddHavokBallAndSocketConstraint", stackId, 2);
    if (!(unsigned int)BSFixedString_length((void*)nodeB))
        vm->PostErrorToLogger_2("empty second reference node name passed in to AddHavokBallAndSocketConstraint", stackId, 2);
    Variant result;  // false
    vm->ReturnFromLatent(stackId, &result);
    return true;
}
