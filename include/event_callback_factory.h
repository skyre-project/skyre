// event_callback_factory.h -- REFREventCallbacks::ConcreteEventCallbackFactory<Callback>: makes callbacks of one kind when a saved
// game is loaded, found by the name of the kind. There is one static object of each, kept in a list by its base class.
#pragma once
#include "global_names.h"

extern "C" __declspec(dllimport) int strncpy_s(char* destination, unsigned long long size, const char* source, unsigned long long count);
extern "C" void REFREventCallbacks_IEventCallbackFactory_RegisterFactory(void* factory) throw(...);    // 1402fea70
extern "C" void REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(void* factory) throw(...);  // 1402feb00
extern "C" void REFREventCallbacks_IEventCallbackFactory_dtor(void* factory) throw(...);               // 1402fe9d0
extern "C" int crt_atexit(void (*function)());                                                         // 1415a7930: atexit
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);                      // 1415a743c

namespace event_callback_factory {

struct Base {
    const void* vftable;
    char name[0x50];
    void* next;  // src: GUESS (confidence: medium)
    __forceinline ~Base() { REFREventCallbacks_IEventCallbackFactory_dtor(this); }
};

template <char* kVftable> struct Factory : Base {
    __forceinline void Construct(const char* callbackName) noexcept {
        vftable = kVftable;
        next = nullptr;
        strncpy_s(name, sizeof(name), callbackName, sizeof(name) - 1);
        REFREventCallbacks_IEventCallbackFactory_RegisterFactory(this);
    }
    __forceinline ~Factory() {
        vftable = kVftable;
        REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(this);
    }
    // Before the game starts: puts the static factory in the list; destroy runs when the game ends.
    __forceinline void ConstructStatic(const char* callbackName, void (*destroy)()) {
        this->Construct(callbackName);
        crt_atexit(destroy);
    }
    __forceinline void Unregister() noexcept {
        vftable = kVftable;
        REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(this);
    }
    __forceinline void Destroy() {
        this->Unregister();
        REFREventCallbacks_IEventCallbackFactory_dtor(this);
    }
    // When the game ends.
    __forceinline void DestroyStatic() noexcept {
        vftable = kVftable;
        REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(this);
        REFREventCallbacks_IEventCallbackFactory_dtor(this);
    }
    __forceinline void* DeletingDestructor(unsigned flags) {
        this->~Factory();
        if (flags & 1) operator_delete_sized(this, sizeof(Factory));
        return this;
    }
};

}  // namespace event_callback_factory
