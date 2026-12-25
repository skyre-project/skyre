// name: BSScript::Variable::GetObjectHandle  // src: GUESS (confidence: medium) (unpacks a tagged variable to an object, gets its handle via Object::GetHandle, validates via vtable )
// sub_140a3a190: validates a tagged value at *a1 and, via global vtable slots +8/+0x10/+0x40, returns a result or 0.
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/TESGlobal.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
extern "C" unsigned int* sub_141490780(void* p);
extern "C" void* DAT_1433d3750;

extern "C" TESGlobal* sub_140a3a190(unsigned* tagged /* src: GUESS (medium) */) {
    unsigned tag = *tagged;  // src: GUESS (medium)
    // Tags >= 0x10 are normalised to either the object-pointer tag (0xB) or the plain tag (1).
    if (tag >= 0x10) {
        bool isPointerTag = (tag - 0xB) <= 4 || (*(unsigned char*)tagged & 1) != 0;  // src: GUESS (low)
        tag = 1;
        if (isPointerTag) tag = 0xB;
    }
    if (tag != 1) return nullptr;
    BSScript__Object* obj = (BSScript__Object*)(*(void**)sub_141490780(tagged));  // src: GUESS (medium)
    if (!obj) return nullptr;
    void** vtbl = *(void***)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
    void* handle = obj->GetHandle();  // src: GUESS (medium)
    // Validate the handle through the global vtable before re-reading the object.
    if (((unsigned char (*)(void*, int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 9, handle)) {
        BSScript__Object* obj2 = (BSScript__Object*)(*(void**)sub_141490780(tagged));  // src: GUESS (medium)
        if (obj2) {
            void* handle2 = obj2->GetHandle();  // src: GUESS (medium)
            if (((SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handle2)) {
                return (TESGlobal*)((SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(9, (uint64_t)handle2);
            }
        }
    }
    return nullptr;
}
