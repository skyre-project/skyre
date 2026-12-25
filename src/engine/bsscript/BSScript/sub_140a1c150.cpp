// name: BSScript::TypeTraits<BGSRefAlias *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSRefAlias *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x8c; the native functions with this type use it)
// sub_140a1c150: classify int tag at *a1 (0x0B or 0x01), then vtable-dispatch 0x8C query on global object.
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BGSRefAlias.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
extern "C" unsigned int* sub_141490780(void* p);
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" BGSRefAlias* sub_140a1c150(int* tag /* src: GUESS (medium) */) {
    int tagType = *tag;  // src: GUESS (medium)
    if ((unsigned)tagType >= 0x10) {
        // Tags 0x0B..0x0F and odd-flagged values count as the object-ref kind.
        bool isSpecial = (unsigned)(tagType - 0xB) <= 4u || (*(unsigned char*)tag & 1) != 0;  // src: GUESS (low)
        tagType = 1;
        if (isSpecial)
            tagType = 0xB;
    }
    if (tagType != 1)
        return nullptr;
    BSScript__Object* obj = (BSScript__Object*)(*(void**)sub_141490780(tag));  // payload pointer from the variant; src: GUESS (medium)
    if (!obj)
        return nullptr;
    char* policyVtbl = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
    void* objHandle = obj->GetHandle();  // sub_14148e250 = BSScript::Object::GetHandle; src: GUESS (medium)
    if (((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)policyVtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x8Cu, objHandle)) {
        BSScript__Object* obj2 = (BSScript__Object*)(*(void**)sub_141490780(tag));  // re-read payload after policy query; src: GUESS (medium)
        if (obj2) {
            void* handle2 = obj2->GetHandle();  // the object itself (retail), not its first qword; src: GUESS (low)
            if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handle2)) {
                return (BGSRefAlias*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x8Cu, (uint64_t)handle2);
            }
        }
    }
    return nullptr;
}
