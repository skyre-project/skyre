// NativeFunction6: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction6.h
#include "deleting_destructor.h"
#include "script_classes.h"
#include "types/TESObjectCELL.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction6.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "singletons.h"
struct TESObjectCELL;


// sub_140a3ff20  name: BSScript::NativeFunction6<TESObjectCELL,void,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction6<TESObjectCELL,void,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction6* NativeFunction6::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3ff20);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a40db0  name: BSScript::NativeFunction6<TESObjectCELL,void,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction6@VTESObjectCELL@@XIIIIII@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: BSScript::NativeFunction6<TESObjectCELL,void,uint,uint,uint,uint,uint,uint>::MarshallAndDispatch)
bool NativeFunction6::MarshallAndDispatch(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a40db0);
    return script::MarshallAndDispatch<TESObjectCELL, script::InlineNone, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
