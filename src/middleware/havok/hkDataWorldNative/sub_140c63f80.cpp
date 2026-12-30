// name: hkDataWorldNative::hkDataWorldNative  // src: HAVOK_SDK (between matched neighbours of the same object 0.653, 5 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkDataWorldNative::hkDataWorldNative(hkBool))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkDataWorldNative.h"
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names

struct RefObj;
extern "C" char DAT_141a18928[];
extern "C" void* DAT_143260f70;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560

extern "C" char* sub_140c63f80(hkDataWorldNative* self, unsigned char accessSerializeIgnored /* name src: FO4_PDB */) {
    (*(void**)self) = hkDataWorldNative_vftable;
    self->unk08 = 0x1ffff;
    self->classNameRegistry = 0;
    self->vtableClassRegistry = 0;
    hkCachedHashMap_ctor_b5560((void**)&self->classMap);
    self->unk48 = accessSerializeIgnored;
    self->unk40 = 0;
    self->rootObject = 0;

    char* mgr = (char*)hkSingleton_hkBuiltinTypeRegistry_s_instance;
    char* vtableRegistry = (char*)(*(void* (**)(void*))(*(char**)mgr + 0x28))(mgr);
    if (vtableRegistry)
        hkReferencedObject_AddReference(vtableRegistry);
    void* unk18 = self->vtableClassRegistry;
    if (unk18)
        hkReferencedObject_RemoveReference((RefObj*)unk18);
    self->vtableClassRegistry = vtableRegistry;

    mgr = (char*)hkSingleton_hkBuiltinTypeRegistry_s_instance;
    char* classRegistry = (char*)(*(void* (**)(void*))(*(char**)mgr + 0x20))(mgr);
    if (classRegistry)
        hkReferencedObject_AddReference(classRegistry);
    void* unk10 = self->classNameRegistry;
    if (unk10)
        hkReferencedObject_RemoveReference((RefObj*)unk10);
    self->classNameRegistry = classRegistry;
    return (char*)self;
}
