// delay_functor_factory.h -- the factory of one kind of delayed script call, SkyrimScript::ConcreteDelayFunctorFactory<DropObjectFunctor, 12>
// for example. There is one static object of each; its destructor takes the factory out of the list of DelayFunctorFactory.
// src: EXE (the class names of the vtables)
#pragma once
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void* factory);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int functorType) throw(...);  // 1409b29d0
extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(int functorType, void* factory) throw(...);  // 1409b2970
extern "C" int crt_atexit(void (*function)());  // 1415a7930: atexit
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c

namespace delay_functor_factory {

struct Base {  // SkyrimScript::DelayFunctorFactory
    const void* vftable;
    __forceinline void Construct(int functorType) noexcept { SkyrimScript_DelayFunctorFactory_RegisterFactory(functorType, this); }
    __forceinline ~Base() { SkyrimScript_DelayFunctorFactory_dtor(this); }
};

template <int kFunctorType, char* kVftable> struct Factory : Base {
    __forceinline ~Factory() noexcept(false) {
        vftable = kVftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(kFunctorType);
    }
    // Before the game starts: puts the static factory in the list; destroy runs when the game ends.
    __forceinline void ConstructStatic(void (*destroy)()) {
        this->Construct(kFunctorType);
        crt_atexit(destroy);
    }
    // When the game ends: the function for a static object has one unwind state more.
    __forceinline void DestroyStatic() noexcept { this->~Factory(); }
    __forceinline void* DeletingDestructor(unsigned flags) {
        this->~Factory();
        if (flags & 1) operator_delete_sized(this, sizeof(Factory));
        return this;
    }
};

}  // namespace delay_functor_factory
