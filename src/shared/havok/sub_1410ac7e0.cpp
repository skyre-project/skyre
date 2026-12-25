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

extern "C" bhkConvexSweepShape* sub_1410ac7e0() {
    TagScope tag((int*)((char*)((void**)__readgsqword(0x58))[(unsigned)g_tls_index] + 0x768));
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkShape* shape = (bhkShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28ull, 0, false);  // src: GUESS (medium) allocated bhkShape-family object
    if (shape) {
        shape->Construct();  // src: GUESS (low) base bhkRefObject ctor
        ((void**)shape)[3] = 0;
        *(void**)shape = bhkShape_vftable;
        *(int*)((char*)shape + 0x20) = 0;
        ++bhkShape_iCount;  // per-class instance counter
        *(void**)shape = bhkSphereRepShape_vftable;
        ++bhkSphereRepShape_iCount;  // per-class instance counter
        *(void**)shape = bhkConvexShape_vftable;
        ++bhkConvexShape_iCount;  // per-class instance counter
        *(void**)shape = bhkConvexSweepShape_vftable;
    } else {
        shape = 0;
    }
    return (bhkConvexSweepShape*)shape;  // src: GUESS (low) allocated object or null on failure
}
