// name: BSPlatform::LegalDocument::LegalDocument_FromBNet  // src: GUESS (confidence: medium) (constructor from the network library's legal document)
#include <new>
#include <stdint.h>
#include "global_names.h"  // global names

struct BSStr {
    char* data;
    uint32_t lenCap;
    uint32_t pad;
};

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char LegalDocument_Set(char* self, char* document);  // 14125c8a0
extern "C" void dtor_14010d710(BSStr* self);
extern "C" char DAT_141b58020;

namespace {
struct MemberStr {
    BSStr s;
    __forceinline MemberStr() {
        s.data = nullptr;
        s.lenCap = 0;
        BSString_Set_0d710(&s, &str_Empty_19, 0);
    }
    __forceinline ~MemberStr() {
        dtor_14010d710(&s);
    }
};

struct Obj {
    uint32_t f0;
    uint32_t f4;
    MemberStr s1;
    MemberStr s2;
    MemberStr s3;
    uint64_t f38;

    __forceinline Obj(char* a2) : f0(0xFFFFFFFF), f4(5), s1(), s2(), s3(), f38(0) {
        LegalDocument_Set((char*)this, a2);
    }
};
}  // namespace

extern "C" char* sub_14125c310(char* dest /* src: GUESS (medium) */, char* arLegalDocument /* name src: FO4_PDB */) {
    __assume(dest != nullptr);
    new (dest) Obj(arLegalDocument);
    return dest;
}
