// name: BSScript::NativeFunction1<TESWeather,void,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESWeather@@X_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESWeather@@X_N@BSScript)
// sub_140a64cc0: dispatches a native function call and zeroes the return Variable from a shared empty Variable
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "singletons.h"

namespace {
struct Variant {
    unsigned long long q0;
    unsigned long long q1;
    __forceinline Variant() : q0(0) {
        *(unsigned int*)&q0 = 0;
        q1 = 0;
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

extern "C" bool sub_140a64cc0(const NativeFunction1* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<TESWeather, script::InlineNone, bool>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
