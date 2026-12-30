// name: std::_Func_impl_no_alloc::_Copy_140a6c660  // src: EXE (RTTI: vtable slot 0 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSPlatform::BSContentId>)
// sub_140a6c660: lazy-init MM guard, alloc 0x38 object, set vtable, copy +8 qword, copy-construct member at +0x10 into obj+0x10.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a6c660_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6c660_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char contentId[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6c660_a1) == 0x18, "Struct_140a6c660_a1 layout");
}

namespace {
// Struct_140a6c660_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6c660_v2 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140a6c660_v2) == 0x10, "Struct_140a6c660_v2 layout");
}
struct Rec;
extern "C" char DAT_1419b36d8[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140a6c660(Struct_140a6c660_a1* source /* src: GUESS (low) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a6c660_v2* closure = (Struct_140a6c660_v2*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x38, 0, 0);
    closure->unk00 = std_Func_impl_no_alloc_lambda_e0fe5a86a1e5b944659f1772d2145b3f_void_BSPlatform_BNetResult_unsigned_int64_BSPla;
    closure->unk08 = source->unk08;
    BSPlatform_ContentId_ContentId_Copy((Rec*)((void**)closure + 2), (const Rec*)&source->contentId);
    return closure;
}
