// name: BSScript::Internal::CodeTasklet::MakeNoneVariable  // src: GUESS (confidence: low) (writes {2,0} tag/payload into out, copies src via sub_140eb1040, called from SerializeArg)
// sub_1414d64b0: init a1 header {2,0}, fill local via sub_140eb1040, call sub_1414906d0, RAII cleanup via sub_140eb1100.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1414d64b0_out: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414d64b0_out {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_1414d64b0_out) == 0x10, "Struct_1414d64b0_out layout");
}

extern "C" void* BSFixedString_ctor_b1040(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100: BSFixedString::Release
extern "C" void BSScript_Variable_FromString(void* self /* src: GUESS (low) */, void* src /* src: GUESS (low) */, int flag /* src: GUESS (low) */);  // 1414906d0: BSScript::Internal::Variant::Assign

namespace {
struct Scope {
    void* v[4];  // src: GUESS (low) temp buffer filled by sub_140eb1040
    ~Scope() { BSFixedString_Release(this); }
};
}

extern "C" void* sub_1414d64b0(Struct_1414d64b0_out* out /* src: GUESS (medium) */, void* const* src /* src: GUESS (medium) */) {
    Scope scope;  // src: GUESS (low)
    scope.v[1] = (void*)(intptr_t)-2;
    reinterpret_cast<void** (*)(void**, void* const*, int)>(BSFixedString_ctor_b1040)(scope.v, src, 0);
    long long initHeader = 0;  // src: GUESS (high) {2,0} header value
    *(unsigned*)&initHeader = 2;
    *(long long*)out = initHeader;
    out->unk08 = 0;
    BSScript_Variable_FromString(out, scope.v, 1);  // src: GUESS (low)
    return out;  // src: GUESS (low)
}
