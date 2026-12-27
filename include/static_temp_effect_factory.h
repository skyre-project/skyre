// The atexit destructor of a static factory object: unregister its type, then fall back to the interface's vtable.
// The caller stores the factory's own vtable first. Written as a base and a derived destructor because the original
// has their unwind states. Include after the declarations of ITempEffectFactory_UnregisterFactory (throw(...)) and ITempEffectFactory_vftable.
#pragma once

struct StaticTempEffectFactoryBase {
    void* vtbl;
    __forceinline ~StaticTempEffectFactoryBase() { vtbl = ITempEffectFactory_vftable; }
};

template <unsigned char ID>
struct StaticTempEffectFactory : StaticTempEffectFactoryBase {
    __forceinline ~StaticTempEffectFactory() { ITempEffectFactory_UnregisterFactory(ID); }
};
