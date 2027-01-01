// temp_effect_factory.h -- ConcreteTempEffectFactory<Effect, N>: the factory of one kind of temporary effect. There is one static
// object of each; its base class ITempEffectFactory keeps a list of them by number.
#pragma once
#include "global_names.h"

extern "C" void ITempEffectFactory_RegisterFactory(unsigned char number, void* factory) throw(...);  // 1404a9760
extern "C" void ITempEffectFactory_UnregisterFactory(unsigned char number) throw(...);               // 1404a97c0
extern "C" int crt_atexit(void (*function)());                                                       // 1415a7930: atexit
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);                    // 1415a743c

extern "C" char DAT_1418d6780[];  // ITempEffectFactory_vftable

namespace temp_effect_factory {

struct Base {
    const void* vftable;
    __forceinline void Construct(unsigned char number) noexcept { ITempEffectFactory_RegisterFactory(number, this); }
    __forceinline ~Base() { vftable = ITempEffectFactory_vftable; }
};

template <unsigned char kNumber, char* kVftable> struct Factory : Base {
    __forceinline ~Factory() {
        vftable = kVftable;
        ITempEffectFactory_UnregisterFactory(kNumber);
    }
    // Before the game starts: puts the static factory in the list; destroy runs when the game ends.
    __forceinline void ConstructStatic(void (*destroy)()) {
        this->Construct(kNumber);
        crt_atexit(destroy);
    }
    __forceinline void* DeletingDestructor(unsigned flags) {
        this->~Factory();
        if (flags & 1) operator_delete_sized(this, sizeof(Factory));
        return this;
    }
};

}  // namespace temp_effect_factory
