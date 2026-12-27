// The two calls of ConcreteFormFactory's deleting destructor. Each one sits in a noexcept inline function of its own
// because the original has an unwind state and a nop at each of them.
// Include after the declarations of IFormFactory_UnregisterFormFactory and operator_delete_sized, both throw(...).
#pragma once

template <unsigned char ID>
__forceinline void ConcreteFactoryUnregister() noexcept { IFormFactory_UnregisterFormFactory(ID); }

__forceinline void ConcreteFactoryFree(void* factory) noexcept { operator_delete_sized(factory, 0x10); }
