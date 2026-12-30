// name: EffectItem::GetDescription  // src: FO4_PDB (order: between 140148a10 and 140148bf0; position, no other candidate close, 1 direct neighbour paired; FO4 size 233, here 162)
// sub_140148b40: TLS-tagged (0x5f) string build via sub_14020d100/sub_14010d710/sub_140148e40, dtor sub_14010d6a0, restores tag.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140148b40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140148b40_a1 {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_140148b40_a1) == 0x18, "Struct_140148b40_a1 layout");
}

struct BSStr;

extern "C" unsigned DAT_14369a278;
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void ExpandTextTags(BSStr* str, void* ctx);  // 140148e40
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100

namespace {
struct Loc {
    void* p;
    int n;
    void* a1;
    void* a3;
    void* a4;
    ~Loc() { FreeBlockAndNull((void**)this); }
};
}

extern "C" void sub_140148b40(Struct_140148b40_a1* textHost /* src: GUESS (low) */, BSStr* str /* src: GUESS (medium) */, void* extraA /* src: GUESS (low) */, void* extraB /* src: GUESS (low) */) {
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
    unsigned* tag = (unsigned*)&tls[g_tls_index]->memContext;
    unsigned old = *tag;
    *tag = 0x5f;
    {
        Loc v;
        v.p = 0;
        v.n = 0;
        v.a1 = textHost;
        v.a3 = extraA;
        v.a4 = extraB;
        char* s = SkipIDTagPrefix((char**)(textHost->unk10 + 0x180));
        BSString_Set_0d710(str, s, 0);
        ExpandTextTags(str, &v);
    }
    *tag = old;
}
