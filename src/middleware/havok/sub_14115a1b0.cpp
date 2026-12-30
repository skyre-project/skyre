// name: hkResource::getContents<hkReferencedObject>  // src: HAVOK_SDK (called from a matched function 0.977; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkReferencedObject * hkResource::getContents<hkReferencedObject>(void)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14115a1b0: calls global vtbl+0x18, resolves two helpers, then tail-dispatches via a1's vtbl+0x30.
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names
extern "C" void* GetHkReferencedObjectClass();  // 140aa9bc0
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" void* DAT_143260f70;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkReferencedObject* sub_14115a1b0(long long* self) {
    long long typeRegistry = (*(long long (**)(void*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x18))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
    char* resourceVtable = (char*)*self;
    long long savedRegistry = typeRegistry;
    void* refClass = GetHkReferencedObjectClass();
    unsigned long long className = hkClass_getName((char*)refClass);
    return (hkReferencedObject*)((*(long long (**)(long long*, unsigned long long, long long))(resourceVtable + 0x30))(self, className, savedRegistry));
}
