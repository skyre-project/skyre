// _Func_impl_no_alloc: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/_Func_impl_no_alloc.h
#include "types/_Func_impl_no_alloc.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Move-construct _Func_impl_no_alloc<lambda,void,BNetResult,u64,BSUserContent const&> from a _Func_base source.
namespace {
// Struct_1405ac2f0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ac2f0_dst {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char storage[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ac2f0_dst) == 0x10, "Struct_1405ac2f0_dst layout");
}
namespace {
// Struct_1405ac2f0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ac2f0_src {
    unsigned char _pad_0[0x38];
    void* functor;                        // 38  src: GUESS (medium)
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_1405ac2f0_src) == 0x48, "Struct_1405ac2f0_src layout");
}
extern "C" char DAT_1418f37a8[];
namespace {
// Struct_1412b13b0_where: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412b13b0_where {
    unsigned char _pad_0[0x8];
    unsigned char capture[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b13b0_where) == 0x10, "Struct_1412b13b0_where layout");
}
extern "C" char vtbl_141ad8548[];
namespace {
struct LambdaCapture {
    void* a;
    void* b;
    void* c;
};
}
namespace {
// Struct_1412c38e0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c38e0_dst {
    unsigned char _pad_0[0x8];
    float capture;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c38e0_dst) == 0xC, "Struct_1412c38e0_dst layout");
}
extern "C" char vtbl_141ade898[];

// sub_1405ac2f0  name: _Func_impl_no_alloc::_Func_impl_no_alloc  // src: GUESS (confidence: medium) (sets vtable at dst, moves functor from src+0x38 with inline/heap check, copies src+0x40)
// Move-construct _Func_impl_no_alloc<lambda,void,BNetResult,u64,BSUserContent const&> from a _Func_base source.
char* _Func_impl_no_alloc::Construct_1405ac2f0(void* src__p) {
    SKD_FN(1405ac2f0);
    Struct_1405ac2f0_dst* dst /* src: GUESS (medium) */ = (Struct_1405ac2f0_dst*)this;
    Struct_1405ac2f0_src* src /* src: GUESS (medium) */ = (Struct_1405ac2f0_src*)src__p;
    // Vtable is written first; the functor move below works on the constructed object.
    dst->vtbl = std_BSPlatform_BSUserContent_Ref_vftable;
    Struct_1405ac2f0_src* storage = (Struct_1405ac2f0_src*)&dst->storage;  // src: GUESS (medium) functor storage inside dst
    ((void**)dst)[8] = 0;
    void* srcFunctor = src->functor;  // src: GUESS (medium) functor pointer in source
    if (srcFunctor) {
        if (srcFunctor == (void*)src) {
            storage->functor = (*(void* (**)(void*, void**))(*(char**)srcFunctor + 8))(srcFunctor, (void**)storage);
            void* owned = src->functor;  // src: GUESS (medium) re-read after the move call
            if (owned) {
                bool isInline = (owned != (void*)src);  // src: GUESS (low) inline vs heap flag
                (*(void (**)(void*, bool))(*(char**)owned + 0x20))(owned, isInline);
                src->functor = 0;
            }
        } else {
            storage->functor = srcFunctor;
            src->functor = 0;
        }
    }
    storage->unk40 = src->unk40;
    return (char*)dst;  // src: GUESS (low)
}

// sub_1412b13b0  name: _Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (writes vtable at offset 0, copies 24-byte capture from offset 8, returns destination)
// sub_1412b13b0: std::_Func_impl_no_alloc::_Copy for 24-byte lambda
void* _Func_impl_no_alloc::_Copy(void* where__p) {
    SKD_FN(1412b13b0);
    Struct_1412b13b0_where* where = (Struct_1412b13b0_where*)where__p;
    *(void**)where = vtbl_141ad8548;
    *(LambdaCapture*)where->capture = *(const LambdaCapture*)((const char*)this + 8);
    return where;
}

// sub_1412c38e0  name: _Func_impl_no_alloc::_Clone_to  // src: GUESS (confidence: medium) (writes vtable pointer into dst, copies 16 bytes from self+8, returns dst)
// sub_1412c38e0: std::_Func_impl_no_alloc copy/move clone into target buffer
void* _Func_impl_no_alloc::_Clone_to(void* dst__p) {
    SKD_FN(1412c38e0);
    Struct_1412c38e0_dst* dst = (Struct_1412c38e0_dst*)dst__p;
    *(void**)dst = vtbl_141ade898;
    _mm_storeu_ps(&dst->capture, _mm_loadu_ps((const float*)((const char*)this + 8)));
    return dst;
}
