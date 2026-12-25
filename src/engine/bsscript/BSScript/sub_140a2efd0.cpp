// name: BSScript::Internal::VirtualMachine::ValidateAndRegisterObjectPair  // src: GUESS (confidence: low) (resolves two object handles via GetHandle, gates each through global vtable checks slots 1, 2, then )
// sub_140a2efd0: tag-checked service dispatch via global vtable (tail-jumps +0x40 slot)
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
extern "C" unsigned int* sub_141490780(void* p);
extern "C" void* DAT_1433d3750;

extern "C" long long sub_140a2efd0(int* handle /* src: GUESS (low) */) {
    int typeId = *handle;  // src: GUESS (medium) tag value compared against 0x10, 1 and 0xB
    if ((unsigned)typeId >= 0x10) {
        bool needsCheck = (unsigned)(typeId - 0xB) <= 4 || (*(char*)handle & 1) != 0;  // src: GUESS (low)
        typeId = 1;
        if (needsCheck)
            typeId = 0xB;
    }
    if (typeId != 1)
        return 0;
    // first payload pointer; a null payload means nothing to register
    BSScript__Object* primary = (BSScript__Object*)(*(void**)sub_141490780(handle));  // src: GUESS (low)
    if (!primary)
        return 0;
    void** vtbl = *(void***)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
    // convert the object to its handle before the service check
    void* primaryHandle = primary->GetHandle();  // src: GUESS (low)
    if (!((unsigned char (*)(void*, unsigned, void*))vtbl[1])(BSScript_Object_pHandlePolicy, 0x1e, primaryHandle))
        return 0;
    BSScript__Object* secondary = (BSScript__Object*)(*(void**)sub_141490780(handle));  // src: GUESS (low)
    if (!secondary)
        return 0;
    void* secondaryHandle = secondary->GetHandle();  // src: GUESS (low)
    if (!((unsigned char (*)(void*, void*))(*(void***)BSScript_Object_pHandlePolicy)[2])(BSScript_Object_pHandlePolicy, secondaryHandle))
        return 0;
    return ((long long (*)(void*, unsigned, void*))(*(void***)BSScript_Object_pHandlePolicy)[8])(BSScript_Object_pHandlePolicy, 0x1e, secondaryHandle);
}
