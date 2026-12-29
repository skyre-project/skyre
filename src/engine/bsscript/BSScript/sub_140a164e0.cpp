// name: BSScript::TypeTraits<BGSKeyword *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSKeyword *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x4; the native functions with this type use it)
// sub_140a164e0: type-tag check on *a1, then vtable dispatch on global object; tail-jumps the final call.
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BGSKeyword.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a164e0_globalVt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a164e0_globalVt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a164e0_globalVt) == 0x10, "Struct_140a164e0_globalVt layout");
}
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p /* src: GUESS (medium) handle holder */);  // 141490780
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" BGSKeyword* sub_140a164e0(int* variant /* src: GUESS (low) handle holder whose first dword is a type tag */) {
    int typeTag = *variant;  // src: GUESS (medium) type tag read from first dword
    if ((unsigned)typeTag >= 0x10) {
        // Tags 0xB..0xF and flagged holders are treated as the bound type.
        bool isTagged = (unsigned)(typeTag - 0xB) <= 4 || (*(unsigned char*)variant & 1) != 0;  // src: GUESS (low) flag for bound-type tags
        typeTag = 1;
        if (isTagged) typeTag = 0xB;
    }
    if (typeTag != 1) return nullptr;
    BSScript__Object* obj = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(variant));  // src: GUESS (medium) object pointer from handle
    if (!obj) return nullptr;
    Struct_140a164e0_globalVt* globalVt = (Struct_140a164e0_globalVt*)*(void**)BSScript_Object_pHandlePolicy;  // src: GUESS (low) vtable of global object
    void* handle = obj->GetHandle();  // src: GUESS (medium) BSScript::Object handle
    if (((unsigned char (*)(void*, int, void*))((const SkyrimScript__HandlePolicy_vtbl*)globalVt)->HandleIsType)(BSScript_Object_pHandlePolicy, 4, handle)) {
        BSScript__Object* obj2 = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(variant));  // src: GUESS (low) second object pointer
        if (obj2) {
            void* handle2 = obj2->GetHandle();  // src: GUESS (low) handle of second object
            if (BSScript_Object_pHandlePolicy->IsHandleLoaded((uint64_t)handle2)) {
                return (BGSKeyword*)BSScript_Object_pHandlePolicy->GetObjectForHandle(4, (uint64_t)handle2);
            }
        }
    }
    return nullptr;
}
