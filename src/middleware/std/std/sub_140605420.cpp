// name: std::_Func_impl_no_alloc::_Copy_140605420  // src: EXE (RTTI: vtable slot 0 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSPlatform::BSContentId>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140605420: allocate 0x78-byte std::_Func_impl_no_alloc wrapper, copy sub-record/int from a1, invoke a1->+0x70 slot0 into +0x70.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140605420_rb_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140605420_rb_2 {
    unsigned char _pad_0[0x30];
    unsigned char callbackHolder[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140605420_rb_2) == 0x38, "Struct_140605420_rb_2 layout");
}

namespace {
// Struct_140605420_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140605420_v2 {
    void* unk00;                        // 00
    unsigned char capture[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140605420_v2) == 0x10, "Struct_140605420_v2 layout");
}

namespace {
// Struct_140605420_rb: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140605420_rb {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
    unsigned char _pad_2C[0xC];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140605420_rb) == 0x40, "Struct_140605420_rb layout");
}

namespace {
// Struct_140605420_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140605420_a1 {
    unsigned char _pad_0[0x8];
    unsigned char contentId[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unk30;                          // 30
    unsigned char _pad_34[0x3C];
    void* callback;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140605420_a1) == 0x78, "Struct_140605420_a1 layout");
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141904bb0[];

extern "C" void* sub_140605420(Struct_140605420_a1* self /* src: GUESS (medium) */) {
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140605420_v2* result = (Struct_140605420_v2*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x78, 0, 0);
        result->unk00 = std_Func_impl_no_alloc_lambda_ff9fd72b76d084838a2f7283e5859cbe_void_BSPlatform_BNetResult_unsigned_int64_BSPla;
        Struct_140605420_rb* rb = (Struct_140605420_rb*)&result->capture;
        BSPlatform_ContentId_ContentId_Copy((Rec*)rb, (const Rec*)&self->contentId);
        rb->unk28 = self->unk30;
        rb = (Struct_140605420_rb*)((Struct_140605420_rb_2*)rb)->callbackHolder;
        rb->callback = 0;
        char* f = (char*)self->callback;
        if (f)
            rb->callback = (*(void* (**)(void*, void*))(*(char**)f))(f, rb);
        return result;
    } catch (...) {
        throw;
    }
}
