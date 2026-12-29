// name: BSScript::NativeFunction1<TESFaction,void,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESFaction@@XI@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESFaction@@XI@BSScript)
// sub_140a36af0: Papyrus native latent/callback thunk with optional non-negative int arg
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
struct BSScript__Stack;

// Opaque_140a36af0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a36af0_a3;

// Opaque_140a36af0_defVar: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a36af0_defVar;

struct Variant;

extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_TESFaction_ExtractFromVariable(unsigned* var);  // 140a365d0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860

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

__forceinline unsigned int GetUnmangledType(const int* v) {
    unsigned int t = v[0];
    if (t < 0x10)
        return t;
    bool isArray = ((unsigned int)(t - 0xB) <= 4) || ((t & 1) != 0);
    return isArray ? 0xBu : 1u;
}

}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140a36af0(NativeFunction1* nativeFunction /* src: GUESS (low) */, unsigned* baseVar /* src: GUESS (low) */, Opaque_140a36af0_a3* vm /* src: GUESS (low) */, unsigned int stackId /* src: GUESS (low) */, unsigned long long* outVariable /* src: GUESS (low) */, BSScript__StackFrame* frame /* src: GUESS (low) */) {
    unsigned int pageHint = BSScript_Stack_GetPageForFrame(frame->parent, frame);
    unsigned int factionObject = 0;
    if (frame->size > 0) {
        int* var = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, 0, pageHint);
        int val;
        if (GetUnmangledType(var) == 3) {
            val = var[2];
        } else {
            val = 0;
        }
        factionObject = (val >= 0) ? (unsigned int)val : 0;
    }

    typedef void(__fastcall * CallbackFn)(void*, unsigned int, long long, unsigned int);
    CallbackFn fn = (CallbackFn)nativeFunction->stub;  // src: GUESS (confidence: low) (read off the code: member none)
    bool result = true;
    long long obj = BSScript_TypeTraits_TESFaction_ExtractFromVariable(baseVar);
    if (obj) {
        fn(vm, stackId, obj, factionObject);
    } else {
        result = false;
    }

    Opaque_140a36af0_defVar* defVar = (Opaque_140a36af0_defVar*)BSScript_GetNoneVariable();
    {
        Variable tmp;
        BSScript_Variable_Assign(&tmp, defVar);
        BSScript_Variable_Assign(outVariable, &tmp);
    }
    return (unsigned int)(bool)(result);
}
