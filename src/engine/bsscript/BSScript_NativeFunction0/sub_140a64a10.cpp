// name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@UStaticFunctionTag@BSScript@@I@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@UStaticFunctionTag@BSScript@@I@BSScript)
// sub_140a64a10: calls a virtual getter on a1, builds a 2-qword Variant {3, result} and passes it to sub_141491b00, then destroys it.
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction0.h"

// Opaque_140a64a10_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a64a10_arg;
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* table /* src: GUESS (low) */, const void* addr);  // 14149e7f0: (table, addr): addr was missing
extern "C" void BSScript_Variable_Cleanup(struct Variant* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00

namespace {
struct Guard /* src: GUESS (medium) */ {
    unsigned long long t;  // src: GUESS (low)
    unsigned long long v;  // src: GUESS (low)
    ~Guard() { BSScript_Variable_Cleanup(reinterpret_cast<Variant*>(this)); }
};
}

extern "C" char sub_140a64a10(NativeFunction0* self /* src: GUESS (medium) */, unsigned long long arSelf /* name src: FO4_PDB */, Opaque_140a64a10_arg* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, BSScript__StackFrame* arStackFrame /* name src: FO4_PDB */) {
    Guard g;  // src: GUESS (medium)
    BSScript_Stack_GetPageForFrame(arStackFrame->parent, arStackFrame);
    // function pointer stored at +0x50 of self (not a vtable slot), called with (arg, flags, 0)
    unsigned result = (*(unsigned (**)(void*, unsigned, unsigned))(&self->stub))(arVM, auiStackID, 0);  // src: GUESS (medium)
    g.t = 3;
    g.v = result;
    BSScript_Variable_Assign(arRetVal, &g);
    return 1;
}
