// name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@UStaticFunctionTag@BSScript@@I@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@UStaticFunctionTag@BSScript@@I@BSScript)
// sub_140a64a10: calls a virtual getter on a1, builds a 2-qword Variant {3, result} and passes it to sub_141491b00, then destroys it.
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction0.h"

// Opaque_140a64a10_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a64a10_arg;
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* table /* src: GUESS (low) */, const void* addr);  // 14149e7f0: (table, addr): addr was missing
extern "C" void BSScript_Variable_Cleanup(struct Variant* v) throw(...);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src) throw(...);  // 141491b00

namespace {
// a type word as the script value holds it: cleared first, then the type set (3 = int)
struct TypeWord_140a64a10 {
    union {
        unsigned int type;
        unsigned long long raw;
    };
    explicit TypeWord_140a64a10(unsigned int a_type) {
        raw = 0;
        type = a_type;
    }
};

// the script value the callback's number is handed back in; the destructor releases it
struct Variant_140a64a10 {
    TypeWord_140a64a10 type;
    unsigned long long value;  // src: GUESS (low)
    Variant_140a64a10(const TypeWord_140a64a10& a_type, unsigned int a_value) : type(a_type), value(a_value) {}
    ~Variant_140a64a10() { BSScript_Variable_Cleanup(reinterpret_cast<Variant*>(this)); }
};
}

// body: MUDCRAB (bsscript/NativeFunction0_a64a10.cpp)
extern "C" char sub_140a64a10(NativeFunction0* self /* src: GUESS (medium) */, unsigned long long arSelf /* name src: FO4_PDB */, Opaque_140a64a10_arg* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, BSScript__StackFrame* arStackFrame /* name src: FO4_PDB */) throw(...) {
    BSScript__Stack* stack = arStackFrame->parent;
    BSScript_Stack_GetPageForFrame(stack, arStackFrame);
    // function pointer stored at +0x50 of self (not a vtable slot), called with (arg, flags, 0)
    unsigned (*callback)(void*, unsigned, unsigned) = *(unsigned (**)(void*, unsigned, unsigned))(&self->stub);
    unsigned result = callback(arVM, auiStackID, 0);  // src: GUESS (medium)
    // the value is released by its destructor once it has been assigned
    TypeWord_140a64a10 kind(3);
    Variant_140a64a10 g(kind, result);  // src: GUESS (medium)
    BSScript_Variable_Assign(arRetVal, &g);
    return 1;
}
