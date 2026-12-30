// name: std::_Func_impl_no_alloc::_Copy_1405adf80  // src: EXE (RTTI: vtable slot 0 of std::_Func_impl_no_alloc<>)
// Allocates a 0x50-byte std::function no-alloc wrapper, sets vtable, copies captured callable and context.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405adf80_rsi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405adf80_rsi {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char capture[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405adf80_rsi) == 0x10, "Struct_1405adf80_rsi layout");
}

namespace {
// Struct_1405adf80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405adf80_a1 {
    unsigned char _pad_0[0x40];
    void* callback;                        // 40  src: GUESS (medium)
    unsigned long long unk48;           // 48
};
static_assert(sizeof(Struct_1405adf80_a1) == 0x50, "Struct_1405adf80_a1 layout");
}

namespace {
// Struct_1405adf80_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405adf80_rbx {
    unsigned char _pad_0[0x38];
    unsigned long long callback;           // 38  src: GUESS (medium)
    unsigned long long unk40;           // 40
};
static_assert(sizeof(Struct_1405adf80_rbx) == 0x48, "Struct_1405adf80_rbx layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_1418f37a8[];

extern "C" void* sub_1405adf80(Struct_1405adf80_a1* source /* src: GUESS (low) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1405adf80_rsi* rsi = (Struct_1405adf80_rsi*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x50, 0, 0);
    rsi->vtbl = std_BSPlatform_BSUserContent_Ref_vftable;
    Struct_1405adf80_rbx* rbx = (Struct_1405adf80_rbx*)&rsi->capture;
    rbx->callback = 0;
    char* obj = (char*)source->callback;
    if (obj) {
        unsigned long long r = (*(unsigned long long (**)(void*, void*))(*(char**)obj))(obj, rbx);
        rbx->callback = r;
    }
    rbx->unk40 = source->unk48;
    return rsi;
}
