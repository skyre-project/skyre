// name: hkResource::getContents<hkRootLevelContainer>  // src: HAVOK_SDK (called from a matched function 0.977; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkRootLevelContainer * hkResource::getContents<hkRootLevelContainer>(void)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b982e0: fetch global service ptr, call its vfunc+0x18, resolve via sub_140b2f250/sub_140ab16c0, tail-dispatch vfunc+0x30 of *a1.
#include "types/hkRootLevelContainer.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143260f70;
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" void* GetHkRootLevelContainerClass();  // 140b2f250

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkRootLevelContainer* sub_140b982e0(void** self) {
    unsigned long long typeRegistry = (*(unsigned long long (**)(void*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x18))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
    char* resourceVtable = (char*)*self;
    void* classPtr = GetHkRootLevelContainerClass();
    unsigned long long className = hkClass_getName((char*)classPtr);
    return (hkRootLevelContainer*)((*(unsigned long long (**)(void*, unsigned long long, unsigned long long))(resourceVtable + 0x30))(self, className, typeRegistry));
}
