// name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,TESWeather*,unsigned int>::MarshallAndDispatch  // src: FO4_PDB (order: BSScript::NativeFunction1<BSScript::StaticFunctionTag,TESWeather * __ptr64,unsigned int>::MarshallAndDispatch; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 206, here 238)
// sub_140a64bd0: Papyrus native callback wrapper (extracts 1 int arg, invokes fn at +0x50, packs result)
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
struct TESWeather;

extern "C" bool sub_140a64bd0(const NativeFunction1* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::Created<TESWeather, 0x140a644a0>, unsigned>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
