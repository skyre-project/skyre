// name: InitResourceDescriptor  // src: GUESS (confidence: low) (fills stride 0x28, type 0xD, count and flags into desc, then calls sub_141261050 with a source-or-de)
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_140583e80: init descriptor at a2 from a1 (count/name), call sub_1412610f0, tail-call sub_141261050(a2, name-or-default).

namespace {
// Struct_140583e80_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140583e80_src {
    void* name;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    long long count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140583e80_src) == 0x18, "Struct_140583e80_src layout");
}

namespace {
// Struct_140583e80_desc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140583e80_desc {
    long long length;                    // 00  src: GUESS (low)
    long long unk08;                    // 08
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_140583e80_desc) == 0x18, "Struct_140583e80_desc layout");
}
extern "C" void sub_1412610f0(void* p);
extern "C" long long BSPlatform_ContentQueryParams_AddCategory(void* p, const char* s);  // 141261050
extern "C" char DAT_141b58020[];

extern "C" long long sub_140583e80(Struct_140583e80_src* src /* src: GUESS (medium) */, Struct_140583e80_desc* desc /* src: GUESS (medium) */) {
    long long count = src->count;  // src: GUESS (medium)
    desc->unk08 = 0x28;
    s64 len = 1;  // src: GUESS (low)
    desc->unk10 = 0xD;
    if (count)  // fall back to 1 when the source count is zero
        len = count;
    desc->unk14 = 1;
    desc->length = len;
    sub_1412610f0(desc);
    const char* name = str_Empty_19;  // src: GUESS (medium)
    if (src->name)  // use the source name when one is set, else the default
        name = (const char*)src->name;
    return BSPlatform_ContentQueryParams_AddCategory(desc, name);
}
