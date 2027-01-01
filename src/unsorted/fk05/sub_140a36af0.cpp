// name: BSScript::NativeFunction1<TESFaction,void,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESFaction@@XI@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESFaction@@XI@BSScript)
// sub_140a36af0: Papyrus native latent/callback thunk with optional non-negative int arg
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction1.h"
#include <stdint.h>

extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00

namespace {

struct TypeInfo {
    unsigned long long rawType;
    __forceinline TypeInfo() : rawType(0) {
        *(unsigned int*)&rawType = 0;
    }
};

struct Variable : TypeInfo {
    unsigned long long data;

    __forceinline Variable() : TypeInfo(), data(0) {}
    __forceinline ~Variable() noexcept(false) {
        BSScript_Variable_Cleanup(this);
    }
    __forceinline Variable& operator=(const Variable& rhs) {
        BSScript_Variable_Assign(this, (unsigned long long*)&rhs);
        return *this;
    }
};

}  // namespace

extern "C" bool sub_140a36af0(const NativeFunction1* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<TESFaction, void, unsigned>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
