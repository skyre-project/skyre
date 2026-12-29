// name: BSScript::TypeTraits<TESObjectREFR *>::GetFromStackFrame  // src: GUESS (confidence: high) (reads a stack frame variable by index and resolves its handle as form type 0x3d)
// sub_1409fdfd0: bounds-checked lookup into a table of 0x... entries; for entries of kind 1 that
// carry a non-null sub-object, consult the global service at DAT_1433d3750 and return its result.
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__StackFrame.h"
#include "types/TESObjectREFR.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "global_names.h"  // global names
extern "C" char DAT_1433d3750[];
extern "C" unsigned int* BSScript_Stack_GetStackFrameVariable(void* tbl, void* self, unsigned int idx, unsigned int tag);  // 14149e860
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* entry);  // 141490780
extern "C" unsigned long long BSScript_Object_GetHandle(void* obj);  // 14148e250

extern "C" TESObjectREFR* sub_1409fdfd0(BSScript__StackFrame* self, unsigned int idx /* src: GUESS (medium) */, unsigned int tag /* src: GUESS (medium) */) {
    // Out-of-range index yields no result.
    if (self->size <= idx)
        return nullptr;
    unsigned int* entry = BSScript_Stack_GetStackFrameVariable(self->parent, self, idx, tag);  // src: GUESS (medium)
    TESObjectREFR* result = 0;  // src: GUESS (medium)
    unsigned int entryKind = *entry;  // src: GUESS (medium)
    if (entryKind > 0xf) {
        // Out-of-range kinds are folded into 0xb or 1 by the bit test below.
        bool isHighKind = (entryKind - 0xb < 5) || ((entryKind & 1) != 0);  // src: GUESS (low)
        entryKind = isHighKind ? 0xb : 1;
    }
    if (entryKind == 1) {
        long long* subObj = (long long*)BSScript_Variable_AsObjectReference(entry);  // src: GUESS (medium)
        if (*subObj != 0) {
            SkyrimScript__HandlePolicy* policyService = (SkyrimScript__HandlePolicy*)(*(void**)BSScript_Object_pHandlePolicy);  // src: GUESS (medium)
            unsigned long long handle = BSScript_Object_GetHandle((void*)*subObj);  // retail 0x1409fe034: rcx = *sub  // src: GUESS (medium)
            char passesFilter = ((char (*)(void*, unsigned int, unsigned long long))((const BSScript__IObjectHandlePolicy_vtbl*)(*(void***)policyService))->HandleIsType)(*(void**)BSScript_Object_pHandlePolicy, 0x3d, handle);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
            if (passesFilter) {
                subObj = (long long*)BSScript_Variable_AsObjectReference(entry);
                if (*subObj != 0) {
                    handle = BSScript_Object_GetHandle((void*)*subObj);  // retail 0x1409fe06e: rcx = *sub
                    char isValid = ((BSScript__IObjectHandlePolicy*)(*(void**)BSScript_Object_pHandlePolicy))->IsHandleLoaded(handle);  // src: GUESS (low)
                    if (isValid) {
                        result = (TESObjectREFR*)(unsigned long long)((BSScript__IObjectHandlePolicy*)(*(void**)BSScript_Object_pHandlePolicy))->GetObjectForHandle(0x3d, handle);
                    }
                }
            }
        }
    }
    return result;
}
