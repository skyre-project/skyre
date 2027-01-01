// NativeFunction0: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction0.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NativeFunction0.cpp.
#include "script_classes.h"
#include "types/BGSScene.h"
#include "types/NativeFunction0.h"
#include <windows.h>
#include "skd_ints.h"
struct BGSScene;
namespace {
struct Variant {
    unsigned long long d[4];
    ~Variant();
};

extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

Variant::~Variant() { BSScript_Variable_Cleanup(this); }

}

// sub_140a1dd70  name: BSScript::NativeFunction0<BGSScene,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSScene@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSScene@@_N@BSScript)
bool NativeFunction0::MarshallAndDispatch_BGSScene_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a1dd70);
    return script::MarshallAndDispatch<BGSScene, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
