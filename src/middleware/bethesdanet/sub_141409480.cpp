// name: bnet_std::Functional::Callable::Clone_141409480  // src: GUESS (confidence: medium) (allocates 0x18 bytes and copies the two stored values)
// Allocate 0x18-byte object via allocator pointer, set vtable, copy {int @+8, ptr @+0x10} from src.
#include "global_names.h"  // global names

namespace {
// Struct_141409480_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409480_a1 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141409480_a1) == 0x18, "Struct_141409480_a1 layout");
}

namespace {
// Struct_141409480_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409480_result {
    void* vtbl;                        // 00  src: GUESS (medium)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141409480_result) == 0x18, "Struct_141409480_result layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b106a8[];

extern "C" void* sub_141409480(Struct_141409480_a1* source /* src: GUESS (high) */) {
    Struct_141409480_result* result = (Struct_141409480_result*)g_bnet_ModDetails_dtor_pItem(0x18);
    *(void* volatile*)&result->vtbl = bnet_CustomData_Value_vftable;
    result->vtbl = bnet_CustomData_DoubleValue_vftable;
    result->unk08 = source->unk08;
    result->number = source->number;
    return result;
}
