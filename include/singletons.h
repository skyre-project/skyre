// singletons.h -- objects that are made the first time a function asks for them and destroyed when the game ends: a `static`
// variable inside an inline function. Every caller carries the check for the first use; all of them share one object.
#pragma once
#include <stddef.h>
#include "skd.h"

struct BGSDefaultObjectManager;
struct BGSLocalizedString;
struct BGSStoryEventManager;
struct BSFixedString;
struct BSRandom;
struct FixedStrings;
struct MemoryLevelManager;
struct ScriptEventSourceHolder;

extern "C" {
void SKD_BY_ADDRESS(140ce4400)(void* self) throw(...);  // the constructors
void SKD_BY_ADDRESS(14031b830)(void* self) throw(...);
void SKD_BY_ADDRESS(140224be0)(void* self) throw(...);
void SKD_BY_ADDRESS(1401acfc0)(void* self) throw(...);
void SKD_BY_ADDRESS(140532f90)(void* self) throw(...);
void SKD_BY_ADDRESS(140664910)(void* self) throw(...);
void SKD_BY_ADDRESS(140ce4430)(void* self);  // the destructors
void SKD_BY_ADDRESS(14031b890)(void* self);
void SKD_BY_ADDRESS(140153a00)(void* self);
void SKD_BY_ADDRESS(1401b2da0)(void* self);
void SKD_BY_ADDRESS(140533020)(void* self);

void* SKD_BY_ADDRESS(140eb0f90)(void* self, const char* text) throw(...);   // BSFixedString(const char*)
void* SKD_BY_ADDRESS(14020d060)(void* self, const char* text) throw(...);   // BGSLocalizedString(const char*)
void SKD_BY_ADDRESS(140eb1100)(void* self);                                 // ~BSFixedString
void SKD_BY_ADDRESS(141491a00)(void* self) throw(...);                      // BSScript::Variable::Cleanup
}

namespace singletons {

// An object of a class whose constructor and destructor are known by address only.
template <size_t kBytes, void (*kConstruct)(void*), void (*kDestroy)(void*)> struct Object {
    alignas(8) unsigned char bytes[kBytes];
    __forceinline Object() { kConstruct(this); }
    __forceinline ~Object() { kDestroy(this); }
};

template <class T> struct Storage;
template <> struct Storage<BSRandom> { typedef Object<0x9CC, SKD_BY_ADDRESS(140ce4400), SKD_BY_ADDRESS(140ce4430)> Type; };
template <> struct Storage<BGSDefaultObjectManager> { typedef Object<0xD38, SKD_BY_ADDRESS(14031b830), SKD_BY_ADDRESS(14031b890)> Type; };
template <> struct Storage<FixedStrings> { typedef Object<0x5F0, SKD_BY_ADDRESS(140224be0), SKD_BY_ADDRESS(140153a00)> Type; };
template <> struct Storage<ScriptEventSourceHolder> { typedef Object<0x1340, SKD_BY_ADDRESS(1401acfc0), SKD_BY_ADDRESS(1401b2da0)> Type; };
template <> struct Storage<BGSStoryEventManager> { typedef Object<0x68, SKD_BY_ADDRESS(140532f90), SKD_BY_ADDRESS(140533020)> Type; };

struct MemoryLevel {
    alignas(4) unsigned char bytes[0x14];
    __forceinline MemoryLevel() { SKD_BY_ADDRESS(140664910)(this); }
    __forceinline ~MemoryLevel() {}  // nothing to do, but registered for the end of the game like the others
};
template <> struct Storage<MemoryLevelManager> { typedef MemoryLevel Type; };

template <void* (*kConstruct)(void*, const char*)> struct EmptyString {
    void* text;
    __forceinline EmptyString() { kConstruct(this, ""); }
    __forceinline ~EmptyString() { SKD_BY_ADDRESS(140eb1100)(this); }
};
template <> struct Storage<BSFixedString> { typedef EmptyString<SKD_BY_ADDRESS(140eb0f90)> Type; };
template <> struct Storage<BGSLocalizedString> { typedef EmptyString<SKD_BY_ADDRESS(14020d060)> Type; };

struct NoneValue {
    unsigned long long type, value;
    __forceinline NoneValue() : type(0), value(0) {}
    __forceinline ~NoneValue() { SKD_BY_ADDRESS(141491a00)(this); }
};

}  // namespace singletons

// name: BSTSingletonImplicit<T>::QInstance  // src: LE_MAP
template <class T> __forceinline T* QInstance() {
    static typename singletons::Storage<T>::Type instance;
    return (T*)&instance;
}

// name: BSFixedString::QEmptyString, BGSLocalizedString::QEmptyString  // src: LE_MAP
template <class T> __forceinline T* QEmptyString() {
    static typename singletons::Storage<T>::Type empty;
    return (T*)&empty;
}

// name: BSScript::Variable::QNoneValue  // src: LE_MAP
__forceinline void* QNoneValue() {
    static singletons::NoneValue none;
    return &none;
}
