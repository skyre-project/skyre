// script_result.h -- a game object as a script variable: BSScript::TypeTraits<T*>::CreateVarFromValue. The script object that is bound
// to the game object is looked up; when there is none yet, a new one of the script type of its class is made and bound.
// src: GUESS (confidence: medium): the order and the parts follow the original, the names of the steps are ours.
// Not byte for byte: after registers and steps agree, the original still clears `id` before a register and reads the type again from
// the stack where it frees it.
#pragma once
#include <intrin.h>
#include "script_classes.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__ObjectBindPolicy.h"
#include "types/MemoryManager.h"

extern "C" {
void SKD_BY_ADDRESS(141491e00)(void* self);                                       // BSScript::ObjectTypeInfo::~ObjectTypeInfo
void SKD_BY_ADDRESS(1415a743c)(void* block, unsigned long long size);             // operator delete
void SKD_BY_ADDRESS(141490830)(script::Variable* self, void* object) throw(...);  // BSScript::Variable::FromObject
int SKD_BY_ADDRESS(14148ef60)(void* self) throw(...);                             // BSScript::Object::DecRef
void SKD_BY_ADDRESS(14148e1a0)(void* self) throw(...);                            // BSScript::Object::~Object
}

namespace script {

struct ObjectTypeInfo {  // BSScript::ObjectTypeInfo, as far as it is needed here
    volatile long references;  // 00
    const char* name;          // 08
};
struct ObjectTypePointer {  // BSTSmartPointer<BSScript::ObjectTypeInfo>
    ObjectTypeInfo* pointer;
    __forceinline ObjectTypePointer() : pointer(nullptr) {}
    __forceinline ObjectTypePointer(const ObjectTypePointer& other) : pointer(nullptr) { Attach(other.pointer); }
    __forceinline void Attach(ObjectTypeInfo* const& given) {
        if (given) {
            ObjectTypeInfo* type = given;
            _InterlockedIncrement(&type->references);
            pointer = type;
        }
    }
    __forceinline ~ObjectTypePointer() {
        ObjectTypeInfo* type = pointer;
        if (type && _InterlockedExchangeAdd(&type->references, -1) == 1) {
            SKD_BY_ADDRESS(141491e00)(type);
            SKD_BY_ADDRESS(1415a743c)(type, 0x38);
        }
    }
};

// The script type of a game class; the plain "object" when scripts have no type for it.
struct ObjectTypeWord {
    union {
        ObjectTypeInfo* type;
        unsigned kind;
        unsigned long long data;
    };
    ObjectTypeWord() : type(nullptr) {}
    static ObjectTypeWord Of(ObjectTypeInfo* found) {
        ObjectTypeWord word;
        if (found)
            word.type = found;
        else
            word.kind = kObject;
        return word;
    }
    static ObjectTypeWord AnyObject() {
        ObjectTypeWord word;
        word.kind = kObject;
        return word;
    }
    __forceinline ObjectTypeInfo* GetObjectType() const {
        if (kind >= 16 && !(kind - 11 <= 4) && !(data & 1)) return type;
        return nullptr;
    }
};
template <class T> __forceinline ObjectTypeWord QTypeInfo(BSScript__IVirtualMachine* vm) {
    ObjectTypePointer found;
    const bool ok = vm->GetScriptObjectType2(Class<T>::kType, &found.pointer);
    return ok ? ObjectTypeWord::Of(found.pointer) : ObjectTypeWord::AnyObject();
}

struct BoundObject {  // BSScript::Object, as far as it is needed here
    long long unk00;
    ObjectTypePointer type;  // 08
    __forceinline ObjectTypePointer GetType() const { return type; }
};
struct ObjectPointer {  // BSTSmartPointer<BSScript::Object>
    BoundObject* pointer;
    struct Freed {
        void* block;
        __forceinline ~Freed() { MemoryManager::Instance().Deallocate(block, false); }
    };
    __forceinline ObjectPointer() : pointer(nullptr) {}
    __forceinline ~ObjectPointer() {
        BoundObject* object = pointer;
        if (object && !SKD_BY_ADDRESS(14148ef60)(object)) {
            Freed freed = {object};
            SKD_BY_ADDRESS(14148e1a0)(object);
        }
    }
};

template <class T> __forceinline void Bind(BSScript__IVirtualMachine* vm, ObjectPointer& object, const T* value) {
    auto policy = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();
    unsigned id = 0;
    const ObjectTypePointer& type = object.pointer->GetType();
    if (!vm->GetTypeIDForScriptObject(&type.pointer->name, &id)) return;
    unsigned long long handle = policy->GetHandleForObject(Class<T>::kType, (void*)value);
    if (policy->HandleIsType(id, handle) || handle == policy->EmptyHandle())
        ((BSScript__ObjectBindPolicy*)vm->GetObjectBindPolicy1())->BindObject(&object, (void*)handle);
}

// Where the script type comes from: found in place, or by a function of its own (see sub_140a5ebd0).
struct TypeInPlace {
    template <class T> static __forceinline ObjectTypeInfo* Get(BSScript__IVirtualMachine* vm) { return QTypeInfo<T>(vm).GetObjectType(); }
};
template <class From, class T> __forceinline void StoreBound(Variable& result, const T* value, VirtualMachine* machine) {
    auto vm = (BSScript__IVirtualMachine*)machine;
    ObjectTypeInfo* info = From::template Get<T>(vm);
    ObjectPointer object;
    unsigned long long handle = ((BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1())->GetHandleForObject(Class<T>::kType, (void*)value);
    if (!vm->FindBoundObject(handle, info->name, &object) && vm->CreateObject2(&info->name, &object) && object.pointer) Bind(vm, object, value);
    if (object.pointer) {
        Type type(0);
        type.data = (unsigned long long)info;
        result = Variable(type);
        SKD_BY_ADDRESS(141490830)(&result, &object);
    }
}
template <class T> __forceinline void StoreObject(Variable& result, const T* value, VirtualMachine* machine) {
    if (value) StoreBound<TypeInPlace>(result, value, machine);
}

}  // namespace script
