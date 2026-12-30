// name: BuildStringPairAndReleaseRef  // src: GUESS (confidence: low) (builds two BSStr strings from a temp, calls helper, releases args[1] refcount; class unclear)
// Reconstructed from SkyrimSE sub_140597c20: builds two strings from a1->obj->str and releases a1[1] refcount.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140597c20_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140597c20_obj {
    unsigned char _pad_0[0x8];
    void* path;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140597c20_obj) == 0x10, "Struct_140597c20_obj layout");
}

namespace {
// Struct_140597c20_args: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140597c20_args {
    void* unk00;                        // 00
    void* refcnt;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140597c20_args) == 0x10, "Struct_140597c20_args layout");
}

extern "C" char DAT_141b58020[];

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, const void* b);  // 14125ac30
extern "C" void sub_1405979b0(void* self);
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

struct BSStr {
    char* data;
    unsigned len;
};
struct Tmp {
    unsigned a;
    unsigned b;
    char* s1;
    char pad[8];
    char* s2;
    unsigned s2len[2];
};  // 0x28: sub_14125ac80 writes to +0x24
struct Pair {
    unsigned a;
    unsigned b;
    BSStr s;
};

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140597c20(Struct_140597c20_args* args /* src: GUESS (low) */) {
    const char* def = str_Empty_19;
    Struct_140597c20_obj* obj = (Struct_140597c20_obj*)args->unk00;
    char* s = (char*)obj->path;
    const char* name = s ? s : def;  // src: GUESS (medium)

    Tmp tmp;  // src: GUESS (medium)
    BSPlatform_ContentId_ContentId_FromPath(&tmp, name);

    // ONE 0x28 record (retail rsp+0x28): Pair v7 {ids; BSString s @+0x8} + BSString v10_s (+0x18); sub_1405979b0
    // reads all of it (they were separate locals)
    struct {
        Pair pair;
        struct {
            BSStr a;
        } s18;
    } rec7 = {};
    static_assert(sizeof(rec7) == 0x28, "retail size");
    Pair& pair = rec7.pair;  // src: GUESS (medium)
    pair.a = tmp.a;
    pair.b = tmp.b;
    pair.s.data = 0;
    pair.s.len = 0;
    const char* s1Text = tmp.s1 ? tmp.s1 : def;  // src: GUESS (medium)
    BSString_Set_0d710(&pair.s, s1Text, 0);

    auto& secondString = rec7.s18;  // src: GUESS (medium)
    BSStr& s18Str = secondString.a;  // src: GUESS (medium)
    s18Str.data = 0;
    s18Str.len = 0;
    const char* s2Text = tmp.s2 ? tmp.s2 : def;  // src: GUESS (medium)
    BSString_Set_0d710(&s18Str, s2Text, 0);

    sub_1405979b0(&pair);
    BSPlatform_ContentId_dtor(&tmp);

    volatile long* refcnt = (volatile long*)args->refcnt;  // src: GUESS (medium)
    if (refcnt) {
        if (_InterlockedExchangeAdd(refcnt + 2, -1) == 1) {
            void** vt = *(void***)refcnt;  // src: GUESS (low)
            ((void (*)(volatile long*))vt[0])(refcnt);
            if (_InterlockedExchangeAdd(refcnt + 3, -1) == 1) {
                void** releaseVtable = *(void***)refcnt;  // src: GUESS (low)
                ((void (*)(volatile long*))releaseVtable[1])(refcnt);
            }
        }
    }
}
