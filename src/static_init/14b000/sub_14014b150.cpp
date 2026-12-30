// name: EffectSetting::SetEffectName  // src: FO4_PDB (order: between 14014b100 and 14014b510; position, no other candidate close, 1 direct neighbour paired; FO4 size 109, here 124)
// sub_14014b150: if sub_14020d3d0(this+0x28) fails, run sub_14020d150 with TLS tag word set to 0x65 (restored after).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14014b150_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014b150_a1 {
    unsigned char _pad_0[0x28];
    unsigned char fullName[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14014b150_a1) == 0x30, "Struct_14014b150_a1 layout");
}

extern "C" bool BGSLocalizedString_GetEquals(void** self, char* target);  // 14020d3d0
extern "C" bool UpdateTaggedString(void** fixedStr, char* str);  // 14020d150
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" bool sub_14014b150(Struct_14014b150_a1* setting /* src: GUESS (medium) */, char* text /* src: GUESS (medium) */) {
    void** p = (void**)&setting->fullName;
    bool result = BGSLocalizedString_GetEquals(p, text);
    if (!result) {
        ModuleTlsBlock* base = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);
        TagScope tag((int*)&base->memContext, 0x65);
        result = UpdateTaggedString(p, text);
    }
    return result;
}
