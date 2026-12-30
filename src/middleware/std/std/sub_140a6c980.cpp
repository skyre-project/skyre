// name: std::_Func_impl_no_alloc::_Move_140a6c980  // src: EXE (RTTI: vtable slot 1 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
#include "global_names.h"  // global names

namespace {
// Struct_140a6c980_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6c980_src {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char hashMap[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6c980_src) == 0x18, "Struct_140a6c980_src layout");
}

namespace {
// Struct_140a6c980_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6c980_dst {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    unsigned char hashMap[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6c980_dst) == 0x18, "Struct_140a6c980_dst layout");
}
extern "C" void BSTHashMap_CopyFrom_84950(void* dst, void* src);  // 140584950
extern "C" char DAT_1419b3668[];

// Copy-construct _Func_impl_no_alloc lambda wrapper (vtable, +8 capture, BSTArray at +0x10)
extern "C" void* sub_140a6c980(Struct_140a6c980_src* src, Struct_140a6c980_dst* dest /* src: GUESS (medium) */) {
    Struct_140a6c980_dst* dst = dest;
    dst->vtbl = std_BSUserContent_BSTArrayHeapAllocator_Ref_vftable_3;
    dst->unk08 = src->unk08;
    BSTHashMap_CopyFrom_84950(&dst->hashMap, &src->hashMap);
    return dst;
}
