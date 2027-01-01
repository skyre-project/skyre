// name: BSScript::NativeFunction2<TESObjectREFR,bool,TESForm *,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a5a9a0: Papyrus native function stub unpacking an optional int argument and returning a bool Variable
#include "script_classes.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Variant {
    unsigned long long type;
    unsigned long long value;
    ~Variant();
};
}

extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

namespace {
Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}
}

extern "C" bool sub_140a5a9a0(const NativeFunction2* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<TESObjectREFR, bool, TESForm*, unsigned>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
