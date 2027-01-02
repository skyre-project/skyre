// deleting_destructor.h -- the scalar deleting destructor of a class that adds nothing to the destructor of its base class: runs that
// one and frees the object when bit 0 of `flags` is set.
// (our file, GPL-3.0-or-later)
#pragma once
#include "skd.h"

extern "C" void SKD_BY_ADDRESS(1414aa340)(void* self);                             // BSScript::NF_util::NativeFunctionBase::~NativeFunctionBase
extern "C" void SKD_BY_ADDRESS(141496cd0)(void* self);                             // BSScript::IFunctionArguments::~IFunctionArguments
extern "C" void SKD_BY_ADDRESS(1415a743c)(void* block, unsigned long long size);  // operator delete

namespace script {
// The base classes that occur, with the size of the derived class when it is always the same.
struct NativeFunctionBase {
    enum { kBytes = 0x58 };
    static __forceinline void Destroy(void* self) { SKD_BY_ADDRESS(1414aa340)(self); }
};
struct IFunctionArguments {
    static __forceinline void Destroy(void* self) { SKD_BY_ADDRESS(141496cd0)(self); }
};
}  // namespace script

template <class Base, class T> __forceinline T* DeletingDestructor(T* self, unsigned flags, unsigned long long bytes = Base::kBytes) {
    Base::Destroy(self);
    if (flags & 1) SKD_BY_ADDRESS(1415a743c)(self, bytes);
    return self;
}
