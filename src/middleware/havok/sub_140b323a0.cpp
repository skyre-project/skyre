// name: hkStaticClassNameRegistry::hkStaticClassNameRegistry  // src: EXE (constructor, RTTI: sets the vtable of hkStaticClassNameRegistry and the reference count)
// sub_140b323a0 -- hkStaticClassNameRegistry::hkStaticClassNameRegistry(classes, signature, versionString):
// hkReferencedObject header (+8 qword cleared, then memSizeAndFlags/refcount dword 0x1ffff), class list +0x18,
// signature +0x20, "ready" flag +0x24 = 1, vftable 0x1419e64d0, version name (e.g. "hk_2010.2.0-r1") +0x10.
#include "types/Struct_140b323f0.h"
#include "types/hkStaticClassNameRegistry.h"
#include "global_names.h"
extern "C" char DAT_1419e64d0[];

extern "C" hkStaticClassNameRegistry* sub_140b323a0(hkStaticClassNameRegistry* self, Struct_140b323f0* classes, int signature, const char* version) {
    *(unsigned long long*)&self->memSizeAndFlags = 0;
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)&self->classes = classes;
    self->classVersion = signature;
    self->ready = 1;
    *(char**)self = hkStaticClassNameRegistry_vftable;
    *(const char**)&self->name = version;
    return self;
}
