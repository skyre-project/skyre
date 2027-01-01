// name: BSScript::NativeFunction9<Actor,void,Actor *,float,float,float,float,float,float,float,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a129d0: Papyrus native function binder thunk (1 object + 8 floats, void return)
#include "script_classes.h"
#include "types/NativeFunction9.h"
#include <stdint.h>

namespace {
struct Variant {
    uint64_t type;
    uint64_t val;
    __forceinline Variant() : type(0) {
        *(uint32_t*)&type = 0;
        val = 0;
    }
    __forceinline ~Variant();
};
}

extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

namespace {
__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

}

extern "C" bool sub_140a129d0(const script::NativeFunctionObject* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<Actor, void, script::InlineFrame<Actor*>, float, float, float, float, float, float, float, float>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
