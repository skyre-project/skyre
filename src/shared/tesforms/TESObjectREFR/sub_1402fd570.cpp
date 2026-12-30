// name: TESObjectREFR::ConstructAnimationGraph  // src: COMMONLIB (vtable slot 0x5: bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) override)
// sub_1402fd570: lazy-init pool alloc, retarget refcounted slot *a2 to new object, return slot != null
#include "polymorphic_object.h"
#include "types/BShkbAnimationGraph.h"
#include "types/MemoryManager.h"
#include "types/IAnimationGraphManagerHolder.h"
#include <intrin.h>

namespace {
// Struct_1402fd570_oldGraph: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fd570_oldGraph {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1402fd570_oldGraph) == 0x10, "Struct_1402fd570_oldGraph layout");
}

// Opaque_1402fd570_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fd570_unusedArg3;

// Opaque_1402fd570_unusedArg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fd570_unusedArg4;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_1402fd570_graphSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fd570_graphSlot {
    void* graph;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402fd570_graphSlot) == 0x8, "Struct_1402fd570_graphSlot layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;

extern "C" bool sub_1402fd570(IAnimationGraphManagerHolder* self /* src: GUESS (medium) */, Struct_1402fd570_graphSlot* graphSlot /* src: GUESS (medium) */, Opaque_1402fd570_unusedArg3* unusedArg3 /* src: GUESS (low) */, Opaque_1402fd570_unusedArg4* unusedArg4 /* src: GUESS (low) */) {
    BShkbAnimationGraph* graph;  // src: GUESS (low)
    Struct_1402fd570_oldGraph* oldGraph;  // src: GUESS (low)
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    graph = (BShkbAnimationGraph*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x250, 0x10, true);
    if (graph)
        // holder is the IAnimationGraphManagerHolder subobject at TESObjectREFR+0x38; -0x38 recovers the owning REFR
        graph = graph->Construct((TESObjectREFR*)((char*)self - 0x38), 0);
    oldGraph = (Struct_1402fd570_oldGraph*)graphSlot->graph;
    if (graph != graphSlot->graph) {
        // refcount lives at +8 of the object (BSTSmartPointer-style intrusive count)
        if (graph)
            _InterlockedIncrement((volatile long*)&graph->_refCount);
        graphSlot->graph = graph;
        if (oldGraph && _InterlockedExchangeAdd((volatile long*)&oldGraph->refCount, -1) == 1)
            ((PolymorphicObject*)oldGraph)->DeletingDtor(1);
    }
    return graphSlot->graph != 0;
}
