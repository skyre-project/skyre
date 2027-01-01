// name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const &,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a2cb60: Papyrus NativeFunction2<T, void, BSFixedString, int> stub invoker
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction2.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "singletons.h"

namespace {
struct Variant {
    unsigned long long type;
    unsigned long long data;
    __forceinline Variant() {
        type = 0;
        _ReadWriteBarrier();
        *(unsigned int*)&type = 0;
        data = 0;
    }
    __forceinline ~Variant() {
        Destroy(this);
    }
    static void Destroy(Variant* v);
};
}

extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

namespace {
__forceinline void Variant::Destroy(Variant* v) {
    BSScript_Variable_Cleanup(v);
}
}

extern "C" bool sub_140a2cb60(const NativeFunction2* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, const BSFixedString&, int>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
