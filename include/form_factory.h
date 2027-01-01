// form_factory.h -- the factory of one kind of form, ConcreteFormFactory<TESWordOfPower, 118> for example. There is one static object
// of each; its destructor takes the factory out of the list of IFormFactory.
// src: COMMONLIB (ConcreteFormFactory, IFormFactory)
#pragma once
#include "global_names.h"

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char formType) throw(...);  // 1401e2e40
extern "C" void IFormFactory_RegisterFormFactory(unsigned char formType, void* factory) throw(...);  // 1401e2de0
extern "C" int crt_atexit(void (*function)());  // 1415a7930: atexit
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char DAT_1417df350[];  // IFormFactory_vftable

namespace form_factory {

struct Base {  // IFormFactory
    const void* vftable;
    const char* name;
    __forceinline void Construct(unsigned char formType) noexcept { IFormFactory_RegisterFormFactory(formType, this); }
    __forceinline ~Base() { vftable = IFormFactory_vftable; }
};

// kBytes: TESObjectREFRFactory and its like have no name
template <unsigned char kFormType, char* kVftable, unsigned kBytes = sizeof(Base)> struct Factory : Base {
    __forceinline ~Factory() {
        vftable = kVftable;
        IFormFactory_UnregisterFormFactory(kFormType);
    }
    // Before the game starts: puts the static factory in the list; destroy runs when the game ends.
    __forceinline void ConstructStatic(const void* staticVftable, void (*destroy)()) {
        this->Construct(kFormType);
        if (staticVftable) this->vftable = staticVftable;  // null: Construct is all there is in the original
        crt_atexit(destroy);
    }
    __forceinline void* DeletingDestructor(unsigned flags) {
        this->~Factory();
        if (flags & 1) operator_delete_sized(this, kBytes);
        return this;
    }
};

}  // namespace form_factory
