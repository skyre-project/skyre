// name: BSScript::Stack::GetFrameVariableObjectHandle  // src: GUESS (confidence: medium) (bounds-checks an indexed count, fetches a variable via GetStackFrameVariable, unwraps object-typed t)
// sub_140a0dde0: bounds-checked indexed lookup with two-step vtable dispatch on global object
#include "types/BSScript__StackFrame.h"
#include "types/TESFaction.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
struct BSScript__Stack;
extern "C" void* DAT_1433d3750;
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860

extern "C" TESFaction* sub_140a0dde0(BSScript__StackFrame* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned slot /* src: GUESS (low) */) {
    // bounds check against the count stored at +0x38
    if (index >= self->size)
        return nullptr;
    TESFaction* result = 0;  // src: GUESS (medium)
    unsigned* var = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)self->parent, self, (void*)(size_t)index, slot);  // src: GUESS (medium)
    unsigned typeTag = *var;  // src: GUESS (medium)
    // tags >= 0x10 are folded to 1 (not object) or 0xB (object-like)
    if (typeTag >= 0x10) {
        bool isRefType = (typeTag - 0xB) <= 4 || (typeTag & 1) != 0;  // src: GUESS (low)
        typeTag = 1;
        if (isRefType)
            typeTag = 0xB;
    }
    if (typeTag == 1) {
        BSScript__Object* objPtr = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(var));  // src: GUESS (medium)
        if (objPtr) {
            SkyrimScript__HandlePolicy* global = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
            char* globalVtbl = *(char**)global;  // src: GUESS (medium)
            void* handle = objPtr->GetHandle();  // src: GUESS (medium)
            // vtable slot +8 on the global object: test handle against tag 0xB
            if (((bool (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)globalVtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0xB, handle)) {
                BSScript__Object* objPtr2 = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(var));  // src: GUESS (medium)
                if (objPtr2) {
                    void* handle2 = objPtr2->GetHandle();  // src: GUESS (medium)
                    SkyrimScript__HandlePolicy* global2 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
                    char* globalVtbl2 = *(char**)global2;  // src: GUESS (medium)
                    if (global2->IsHandleLoaded((uint64_t)handle2)) {
                        return (TESFaction*)(((long long (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)globalVtbl2)->GetObjectForHandle)(BSScript_Object_pHandlePolicy, 0xB, handle2));
                    }
                }
            }
        }
    }
    return result;
}
