// name: BSScript::NativeFunction3<Actor,void,TESForm *,bool,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a12340: Papyrus native function binder dispatch (void return, Object* + bool + bool args)
#include "script_classes.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/NativeFunction3.h"
#include <stdint.h>

namespace {
struct Variant {
    unsigned long long type;
    unsigned long long val;
    __forceinline Variant(unsigned long long* src);
    __forceinline ~Variant();
};

}

extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00

namespace {
__forceinline Variant::Variant(unsigned long long* src) {
    type = 0;
    *(unsigned*)&type = 0;
    val = 0;
    BSScript_Variable_Assign(&type, src);
}
__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}
}

extern "C" bool sub_140a12340(const NativeFunction3* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<Actor, void, TESForm*, bool, bool>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
