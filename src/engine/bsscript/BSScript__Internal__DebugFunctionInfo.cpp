// BSScript__Internal__DebugFunctionInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__DebugFunctionInfo.h
#include "types/BSScript__Internal__DebugFunctionInfo.h"
// sub_1414a7fa0 -- debug function record temp ctor (0x40 B): u32 functionType, objectName/stateName/functionName
// (empty BSFixedStrings), line-number array {data,?,u32} at +0x20 zeroed, trailing u32 count at +0x38.
namespace {
}
extern "C" void* InputEvent_QUserEvent_7eed0();
extern "C" void* BSFixedString_ctor_b1040(void*, void*);
extern "C" void BSFixedString_Release(void*);
extern "C" char* BSTArrayBase_ctor(void*);
// 140ce0970
namespace {
struct Guard {
    void* p;  // src: GUESS (low)
    ~Guard() {
        if (p) BSFixedString_Release(p);
    }
};
}

// sub_1414a7fa0  name: BSScript::Internal::DebugFunctionInfo::DebugFunctionInfo  // src: GUESS (confidence: medium) (zeroes functionType, builds three BSFixedString slots from the empty string, clears line-number arra)
// sub_1414a7fa0 -- debug function record temp ctor (0x40 B): u32 functionType, objectName/stateName/functionName
// (empty BSFixedStrings), line-number array {data,?,u32} at +0x20 zeroed, trailing u32 count at +0x38.
char* BSScript__Internal__DebugFunctionInfo::DebugFunctionInfo() {
    SKD_FN(1414a7fa0);
    BSScript__Internal__DebugFunctionInfo* self = this;
    // functionType
    self->unk00 = 0;
    Guard g;  // src: GUESS (low)
    // three string slots, each initialised from the shared empty string
    g.p = &self->unk08;
    BSFixedString_ctor_b1040(g.p, InputEvent_QUserEvent_7eed0());
    g.p = &self->unk10;
    BSFixedString_ctor_b1040(g.p, InputEvent_QUserEvent_7eed0());
    g.p = &self->unk18;
    BSFixedString_ctor_b1040(g.p, InputEvent_QUserEvent_7eed0());
    // line-number array starts empty
    g.p = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    // trailing count
    BSTArrayBase_ctor(&self->unk38);
    return (char*)self;
}
