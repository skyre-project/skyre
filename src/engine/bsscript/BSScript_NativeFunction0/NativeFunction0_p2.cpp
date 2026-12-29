// NativeFunction0: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction0.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction0.cpp.
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/NativeFunction0.h"
#include <windows.h>
#include <stdint.h>
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names

// Opaque_140a41430_getterArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a41430_getterArg;
struct Variant;
extern "C" char DAT_1433d3750[];
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* table, const void* addr);  // 14149e7f0
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00

// sub_140a41430  name: BSScript::NativeFunction0<TESObjectLIGH,float>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a41430: type-check a2 tag, query two interfaces via DAT_1433d3750, call getter at a1+0x50, build a {4,float} Variant into a5.
char NativeFunction0::GetFloatResult(int* typeTag /* src: GUESS (medium) */, char* context /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* ref /* src: GUESS (low) */) {
    SKD_FN(140a41430);
    BSScript_Stack_GetPageForFrame((char*)(*ref), ref);
    float (*getter)(void*, unsigned, void*) = *(float (**)(void*, unsigned, void*))(&this->stub);  // src: GUESS (medium)
    int tagType = *typeTag;  // src: GUESS (medium)
    if ((unsigned)*typeTag >= 0x10) {
        tagType = 1;
        if (*(unsigned char*)typeTag & 1)
            tagType = 0xB;
    }
    // only tag 1 carries a resolvable object handle
    if (tagType != 1)
        return 0;
    BSScript__Object* handle = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(typeTag));  // src: GUESS (medium)
    if (!handle)
        return 0;
    char* iface = *(char**)(*(void**)BSScript_Object_pHandlePolicy);  // src: GUESS (medium)
    void* handle2 = handle->GetHandle();  // src: GUESS (medium)
    if (!((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)iface)->HandleIsType)(*(void**)BSScript_Object_pHandlePolicy, 0x1F, handle2))
        return 0;
    BSScript__Object* handle3 = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(typeTag));  // src: GUESS (medium)
    if (!handle3)
        return 0;
    void* object = handle3->GetHandle();  // src: GUESS (medium)
    if (!((SkyrimScript__HandlePolicy*)(*(void**)BSScript_Object_pHandlePolicy))->IsHandleLoaded((uint64_t)object))
        return 0;
    Opaque_140a41430_getterArg* getterArg = (Opaque_140a41430_getterArg*)(*(void* (**)(void*, unsigned, void*))(*(char**)(*(void**)BSScript_Object_pHandlePolicy) + 0x40))(*(void**)BSScript_Object_pHandlePolicy, 0x1F, object);  // src: GUESS (medium)
    if (!getterArg)
        return 0;
    unsigned long long result[4];  // src: GUESS (medium)
    result[0] = 4;
    float ret = getter(context, flags, getterArg);  // src: GUESS (medium)
    result[1] = *(unsigned*)&ret;
    BSScript_Variable_Assign(outVariant, result);
    BSScript_Variable_Cleanup(result);
    return 1;
}
