// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction2.cpp.
#include "script_classes.h"
#include "types/TESNPC.h"
#include "types/BSScript__Object.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "singletons.h"

// sub_140a3e790  name: BSScript::NativeFunction2<TESNPC,void,BGSOutfit *,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_TESNPC_BGSOutfitBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a3e790);
    return script::MarshallAndDispatch<TESNPC, script::InlineNone, script::Inline<BGSOutfit*>, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
