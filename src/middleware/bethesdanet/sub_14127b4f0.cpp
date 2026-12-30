// name: BSPlatform::BSTitleStorage::RequestMessage  // src: GUESS (confidence: low) (BNet-style request dispatch; word at a1+0x10 selects lambda path vs direct string set)
// sub_14127b4f0: BNet-style request dispatch; word at a1+0x10 selects lambda path vs direct string set.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14127b4f0_DAT_1431e0138: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14127b4f0_DAT_1431e0138 {
    unsigned char _pad_0[0xA];
    unsigned char isEnabled[0x6];  // 0A  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14127b4f0_DAT_1431e0138) == 0x10, "Struct_14127b4f0_DAT_1431e0138 layout");
}

namespace {
// Struct_14127b4f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127b4f0_a1 {
    unsigned char _pad_0[0x8];
    void* text;                        // 08  src: GUESS (medium)
    unsigned short length;               // 10  src: GUESS (low)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_14127b4f0_a1) == 0x18, "Struct_14127b4f0_a1 layout");
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned long long BSPlatform_MOTD_ListMessages(void* contextKey, void* f);  // 14127b630
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" char DAT_141b58020[];
extern "C" char DAT_141ad1ac0[];
extern "C" void* DAT_1431e0138;

namespace {
struct Lam {
    void* vt;
    unsigned* out;
    void* a2;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_14127b4f0(Struct_14127b4f0_a1* self /* src: GUESS (medium) */, void* outText /* src: GUESS (medium) */) {
    unsigned status = 2;
    BSString_Set_0d710(outText, str_Empty_19, 0);
    if (!g_pBSPlatform_BSBethesdaPlatform || !*((char*)((Struct_14127b4f0_DAT_1431e0138*)g_pBSPlatform_BSBethesdaPlatform)->isEnabled))
        return 3;
    if (self->length == 0) {
        alignas(8) unsigned char f_ff[0x40];  // frame_fix: retail frame object v8 (f), class 25
        typedef Lam f_ff_t;
        f_ff_t& f = *reinterpret_cast<f_ff_t*>(f_ff + 0x0);
        f.vt = std_Func_impl_no_alloc_lambda_567f4c186cbdc9c14654bbf3a65bc3f4_void_BSPlatform_BNetResult_unsigned_int64_char;
        f.out = &status;
        f.a2 = outText;
        *(void**)((char*)&f + 0x38) = &f;  // frame_fix: std::function _Impl -> its own storage
        unsigned long long k = BSPlatform_MOTD_ListMessages(self, &f);
        if (k == 0xFFFFFFFFFFFFFFFFull)
            return 1;
        BSPlatform_BSAsyncRequestMap_Wait(k);
        return status;
    }
    BSString_Set_0d710(outText, str_Empty_19, 0);
    if (!g_pBSPlatform_BSBethesdaPlatform || !*((char*)((Struct_14127b4f0_DAT_1431e0138*)g_pBSPlatform_BSBethesdaPlatform)->isEnabled))
        return 3;
    const char* s = str_Empty_19;
    if (self->text)
        s = (const char*)self->text;
    BSString_Set_0d710(outText, s, 0);
    return 0;
}
