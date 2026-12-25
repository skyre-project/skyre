// name: NiBSplineFloatInterpolator::CreateObject  // src: LE_MAP (?CreateObject@NiBSplineFloatInterpolator@@SAPAVNiObject@@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f7a600: cloned from sub_140f7a8f0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f7a600: NiBSplineFloatInterpolator factory: under alloc-tag scope 0x3f allocate 0x38 bytes, run base ctor(0,0), set +0x30=0, +0x34=0xffff; returns object or null.
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "types/NiBSplineFloatInterpolator.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiBSplineBasisData;
struct NiBSplineData;
struct NiBSplineInterpolator;

// sub_140cde250 = MemoryManager::GetThreadScrapHeap (known name, comment use only)
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" NiBSplineInterpolator* NiBSplineInterpolator_ctor(NiBSplineInterpolator* baseObj /* src: GUESS (medium) */, NiBSplineData* ctorArg1 /* src: GUESS (low) */, NiBSplineBasisData* ctorArg2 /* src: GUESS (low) */);  // 140f97aa0
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a58560[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

#define F(T, o) (*(T*)(d + (o)))

namespace {
struct TagScope {
    unsigned old;  // src: GUESS (high) saved alloc tag
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Obj {
    char d[0x38];  // src: GUESS (high) raw storage, matches sizeof(NiBSplineFloatInterpolator) prefix
    static void* operator new(size_t n /* src: GUESS (high) */) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        // +0x30 floatValue and +0x34 floatCPHandle start as 0 and 0xffff (no control point handle)
        NiBSplineInterpolator_ctor((NiBSplineInterpolator*)this, 0, 0);
        F(void*, 0) = vtbl_141a58560;
        F(unsigned, 0x30) = 0;
        F(unsigned, 0x34) = 0xffff;
    }
};
}

extern "C" NiObject* /* src: FO4_PDB */ sub_140f7a600() {
    TagScope g(0x3f);  // src: GUESS (medium) alloc-tag scope for the object
    return (NiObject*)(new Obj);
}
