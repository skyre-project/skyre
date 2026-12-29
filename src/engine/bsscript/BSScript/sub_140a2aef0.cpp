// name: BSScript::TypeTraits<TESWordOfPower *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESWordOfPower *>::GetFromStackFrame: gets the object of the form type 0x76 behind one argument of the stack frame; the native functions with this type use it)
// sub_140a2aef0: bounds-checked record lookup; type-1 records gated by two vfunc checks on DAT_1433d3750.
#include "types/BSScript__StackFrame.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__Object.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSScript__Stack;
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" long long sub_140a2aef0(BSScript__StackFrame* list /* src: GUESS (medium) (count at +0x38, records fetched from it) */,
                                   unsigned index /* src: GUESS (high) (bounds-checked against count) */,
                                   unsigned frameIdx /* src: GUESS (medium) (passed as last arg to sub_14149e860) */) {
    s64 result = 0;  // src: GUESS (high) (returned as the failure value)
    if (index >= list->size)
        return 0;
    unsigned* record = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)list->parent, list, (void*)(unsigned long long)index, frameIdx);  // src: GUESS (medium) (record pointer returned by sub_14149e860)
    unsigned recordType = *record;  // src: GUESS (medium) (first dword of the record)
    if (recordType >= 0x10) {
        bool isKnownType = (recordType - 0xb) <= 4 || (recordType & 1) != 0;  // src: GUESS (low) (range/parity test on type id)
        recordType = 1;
        if (isKnownType)
            recordType = 0xb;
    }
    // Type-1 records only proceed when the global checker accepts the object's handle.
    if (recordType == 1) {
        BSScript__Object* obj = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(record));  // src: GUESS (medium) (object stored in the type-1 record)
        if (obj) {
            char* vtbl = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (low) (vtable of the global checker)
            void* handle = obj->GetHandle();  // src: GUESS (medium) (handle from BSScript::Object::GetHandle)
            if (BSScript_Object_pHandlePolicy->HandleIsType(0x76, (uint64_t)handle)) {
                BSScript__Object* obj2 = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(record));  // src: GUESS (medium) (second fetch of the same record object)
                if (obj2) {
                    void* handle2 = obj2->GetHandle();  // src: GUESS (medium) (handle from BSScript::Object::GetHandle)
                    if (BSScript_Object_pHandlePolicy->IsHandleLoaded((uint64_t)handle2))
                        return (long long)BSScript_Object_pHandlePolicy->GetObjectForHandle(0x76, (uint64_t)handle2);
                }
            }
        }
    }
    return result;
}
