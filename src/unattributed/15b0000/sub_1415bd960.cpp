// name: MarketplaceContent::SetFileRecord  // src: GUESS (confidence: medium) (stores the size at +0x90, sets the name string at +0x98 and destroys the source; both mod-list builders of BSPlatform use it)
// Stores a dword into this+0x90, assigns the string at this+0x98 from a2+8 (or default), then tail-calls sub_140ce7b10(a2).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415bd960_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bd960_self {
    unsigned char _pad_0[0x90];
    unsigned int unk90;  // 90
    unsigned char _pad_94[0x4];
    unsigned char name[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bd960_self) == 0xA0, "Struct_1415bd960_self layout");
}

namespace {
// Struct_1415bd960_source: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415bd960_source {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* name;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1415bd960_source) == 0x10, "Struct_1415bd960_source layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" char DAT_141b58020[];

extern "C" void sub_1415bd960(Struct_1415bd960_self* self /* src: GUESS (medium) */, Struct_1415bd960_source* source /* src: GUESS (low) */) {
    self->unk90 = source->unk00;
    char* srcName = (char*)source->name;  // src: GUESS (medium)
    const char* text = srcName ? srcName : str_Empty_19;  // src: GUESS (medium)
    try {
        BSString_Set_0d710(&self->name, text, 0);
    } catch (...) {
        throw;
    }
    FreeBlockAndNull_Member08(source);
}
