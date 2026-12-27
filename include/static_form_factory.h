// The atexit destructor of a static factory object: unregister its type, then fall back to the interface's vtable.
// The caller stores the factory's own vtable first. Written as a base and a derived destructor because the original
// has their unwind states. Include after the declarations of IFormFactory_UnregisterFormFactory (throw(...)) and IFormFactory_vftable.
#pragma once

struct StaticFormFactoryBase {
    void* vtbl;
    __forceinline ~StaticFormFactoryBase() { vtbl = IFormFactory_vftable; }
};

template <unsigned char ID>
struct StaticFormFactory : StaticFormFactoryBase {
    __forceinline ~StaticFormFactory() { IFormFactory_UnregisterFormFactory(ID); }
};
