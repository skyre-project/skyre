// name: BSScript::NativeFunction2<TESObjectREFR,void,bool,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VTESObjectREFR@@X_N_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VTESObjectREFR@@X_N_N@BSScript)
// sub_140a5a290: unpacks two bool script arguments and invokes a native callback
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction2.h"
#include <stdint.h>

namespace {
struct Variant {
    unsigned long long type;
    unsigned long long value;
    __forceinline Variant(const unsigned long long* src);
    __forceinline ~Variant();
};
}

extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00

namespace {
__forceinline Variant::Variant(const unsigned long long* src) : type(0), value(0) {
    *(unsigned*)&type = 0;
    BSScript_Variable_Assign(&type, (unsigned long long*)src);
}

__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

}

extern "C" bool sub_140a5a290(const NativeFunction2* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<TESObjectREFR, void, bool, bool>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
