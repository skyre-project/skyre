// name: hkbStringEventPayload::hkbStringEventPayload  // src: EXE (constructor, RTTI: sets the vtable of hkbStringEventPayload and the reference count)
// sub_140be2e30: hkbStringEventPayload ctor -- sets flags/vptr, constructs member at +0x10, returns this.
#include "types/hkbStringEventPayload.h"
#include <windows.h>
#include "global_names.h"

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419dd3d8[];

namespace {
struct MemberGuard {
    __forceinline MemberGuard(char* p) { hkStringPtr_ctor_a76c0(p); }
    ~MemberGuard() {}
};
}

extern "C" hkbStringEventPayload* sub_140be2e30(hkbStringEventPayload* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1FFFF;
    *(void**)a1 = hkbStringEventPayload_vftable;
    MemberGuard g(((char*)&a1->data));
    return a1;
}
