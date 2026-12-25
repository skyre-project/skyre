// BSXFlags: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSXFlags.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSXFlags.cpp.
#include "types/BSXFlags.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char vtbl_141a6a620[];
extern "C" char DAT_143327878[];
struct MemoryManager;
struct NiExtraData;
extern "C" char DAT_14331d820[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiExtraData* NiExtraData_ctor_f9a70(NiExtraData*);
extern "C" void* NiExtraData_SetName(NiExtraData*, void*);
extern "C" void NiIntegerExtraData_dtor_d30b0(void*);
extern "C" void operator_delete_sized(void*, unsigned long long);
// 1415a743c
namespace {
struct ExtraBase {
    void* vt;
    char base[0x10];
    ExtraBase() { NiExtraData_ctor_f9a70((NiExtraData*)this); }
    ~ExtraBase() { NiIntegerExtraData_dtor_d30b0(this); }
};
struct Obj : ExtraBase {
    unsigned value;
    unsigned pad;
    static void* operator new(unsigned long long n) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
    Obj() {
        value = 0;
        vt = vtbl_141a6a620;
        NiExtraData_SetName((NiExtraData*)this, BSXFlags_TagS);
    }
};
}

// sub_140fd3010  name: BSXFlags::Create  // src: GUESS (confidence: medium) (NiStream creator for BSXFlags, sets "BSX" name)
// sub_140fd3010 - NiStream creator for BSXFlags: allocate 0x20 bytes from the game
// MemoryManager, run the NiExtraData base ctor, clear the flags value (+0x18), install the
// BSXFlags vtable and assign the "BSX" name; then (also when the allocation failed, as in
// retail) assign the default extra-data name.
// static
void* BSXFlags::Create_140fd3010() {
    SKD_FN(140fd3010);
    Obj* o = new Obj;
    NiExtraData_SetName((NiExtraData*)o, g_EmptyFS);
    return o;
}
