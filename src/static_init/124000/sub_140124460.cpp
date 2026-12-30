// name: std::_Tree::lower_bound  // src: GUESS (confidence: high) (walks from the root comparing string keys and returns the first node not less than the key)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140123fa0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140124460_rbp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140124460_rbp {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
};
static_assert(sizeof(Struct_140124460_rbp) == 0x10, "Struct_140124460_rbp layout");
}

namespace {
// Struct_140124460_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140124460_v6 {
    char* unk00;                        // 00
    unsigned char _pad_8[0x8];
    char* unk10;                        // 10
    unsigned char _pad_18[0x8];
    char* unk20;                        // 20
    unsigned char _pad_28[0x8];
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140124460_v6) == 0x40, "Struct_140124460_v6 layout");
}
extern "C" int crt_memcmp(const void* a, const void* b, unsigned long long n);  // 1415a9804
extern "C" char* DAT_14369ae40;

// Map lower_bound on a string key; writes result node to *a2 and returns a2.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140124460(long long unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, Struct_140123fa0* object /* src: GUESS (low) */) {
    Struct_140124460_rbp* rbp = (Struct_140124460_rbp*)g_pMapNode;
    char* rbx = rbp->unk08;
    if (!rbx[0x19]) {
        unsigned long long n = object->unk10;
        unsigned long long cap = object->unk18;
        char* curRbp = (char*)rbp;
        Struct_140124460_v6* unk10 = (Struct_140124460_v6*)rbx;
        for (;;) {
            const char* keyChars = (char*)object;
            if (cap >= 0x10)
                keyChars = *(const char**)object;
            const char* unk20 = (char*)&unk10->unk20;
            if (unk10->unk38 >= 0x10)
                unk20 = (const char*)unk10->unk20;
            unsigned long long unk30 = unk10->unk30;
            unsigned long long commonLen = unk30;
            if (n < unk30)
                commonLen = n;
            int r = crt_memcmp(unk20, keyChars, commonLen);
            if (r < 0 || (r == 0 && unk30 < n)) {
                unk10 = (Struct_140124460_v6*)unk10->unk10;
            } else {
                curRbp = (char*)unk10;
                unk10 = (Struct_140124460_v6*)unk10->unk00;
            }
            if (((char*)unk10)[0x19]) {
                *out = curRbp;
                return out;
            }
        }
    }
    *out = g_pMapNode;
    return out;
}
