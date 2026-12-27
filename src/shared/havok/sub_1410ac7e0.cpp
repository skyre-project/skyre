// name: bhkShape::Create  // src: GUESS (confidence: low) (TLS-tagged 0x28-byte allocation, bhkRefObject ctor, vtable chain and per-class counters; exact subcl)
// sub_1410ac7e0: TLS-tagged allocation of a 0x28-byte bhkShape-family object, sets vtable chain and counters; returns it or null.
#include "types/bhkShape.h"
#include "types/bhkConvexSweepShape.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141827e28[];
extern "C" char DAT_141827fe0[];
extern "C" char DAT_141a8bb98[];

namespace {
// Temporarily sets a per-thread tag byte for the allocation, restored on scope exit.
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x35; }
    ~TagScope() { *p = old; }
};
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1410ac7e0 {
    unsigned int previous;
    AllocTagScope1410ac7e0(unsigned int tag) { previous = core1_tlsAllocTag; core1_tlsAllocTag = tag; }
    ~AllocTagScope1410ac7e0() { core1_tlsAllocTag = previous; }
};
// the new-expression of the function: memory from the MemoryManager singleton, then the constructor
struct NewObject1410ac7e0 {
    unsigned char unk00[0x28];
    static void* operator new(unsigned long long size) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager*, unsigned long long, unsigned int, bool))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void* p, unsigned long long size) { operator_delete_sized(p, (unsigned int)size); }
    NewObject1410ac7e0() {
        ((bhkShape*)this)->Construct();
        ((void**)this)[3] = 0;
        *(void**)this = bhkShape_vftable;
        *(int*)((char*)this + 0x20) = 0;
        ++bhkShape_iCount;
        *(void**)this = bhkSphereRepShape_vftable;
        ++bhkSphereRepShape_iCount;
        *(void**)this = bhkConvexShape_vftable;
        ++bhkConvexShape_iCount;
        *(void**)this = bhkConvexSweepShape_vftable;
    }
};
}

// body: MUDCRAB (leaves/EhContextCreateDerived5.cpp)
extern "C" bhkConvexSweepShape* sub_1410ac7e0() throw(...) {
    AllocTagScope1410ac7e0 tag(0x35);
    return (bhkConvexSweepShape*)new NewObject1410ac7e0;
}
