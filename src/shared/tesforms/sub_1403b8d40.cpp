// name: TESIdleManager::AddIdleAnimRoot  // src: LE_MAP (?AddIdleAnimRoot@TESIdleManager@@QAEPAVIDLE_ANIM_ROOT@@PAVTESIdleForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403b8d40: if (!a2) return 0; build a 0x48-offset temp via sub_140eb1040, call sub_1403b9ce0 with it, then release it via sub_140eb1100.
#include "types/Struct_1403b8480.h"
#include "types/NiTLargePrimitiveArray.h"
#include "types/NiFormArray.h"
#include "types/TESIdleForm.h"
#include <windows.h>
struct NiFormArray;

extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" NiFormArray* GetOrCreateNamedFormArray(void* self, void* src);  // 1403b9ce0

namespace {
struct Buf {
    char d[8];
    ~Buf() { BSFixedString_Release(this); }
};
}

extern "C" NiFormArray* sub_1403b8d40(Struct_1403b8480* self /* src: GUESS (medium) */, TESIdleForm* srcObj /* src: GUESS (low) */) {
    if (!srcObj)
        return nullptr;
    Buf buf;  // src: GUESS (medium) temp copied from srcObj+0x48, released by the destructor
    BSFixedString_ctor_b1040(&buf, &srcObj->animFileName);
    NiTLargePrimitiveArray* result = GetOrCreateNamedFormArray(self, &buf);  // src: GUESS (medium)
    return (NiFormArray*)result;
}
