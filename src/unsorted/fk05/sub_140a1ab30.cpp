// name: BSScript::NativeFunction9<BGSMessage,bool,float,float,float,float,float,float,float,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction9@VBGSMessage@@_NMMMMMMMMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction9@VBGSMessage@@_NMMMMMMMMM@BSScript +1 more)
// sub_140a1ab30: BSScript native function binder thunk (9 float args, returns bool)
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction9.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Variant {
    unsigned long long type;
    unsigned long long val;
    ~Variant();
};
}  // namespace

extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

namespace {
Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

}  // namespace

extern "C" bool sub_140a1ab30(const NativeFunction9* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<BGSMessage, bool, float, float, float, float, float, float, float, float, float>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
