// auto_register_creator.h -- AutoRegisterCreator<Creator, Manager>: a static object that, before the game starts, puts itself into
// the table of its factory manager under the name or number of the class it creates. The manager is made at its first use.
// Every function that uses a manager has to go through its GetSingleton: the static object in it is the only one.
#pragma once
#include <string.h>

extern "C" int crt_atexit(void (*function)());                                         // 1415a7930: atexit
extern "C" void BSCRC32_GenerateCRC_e2240(int* hash, const char* text, int previous);  // 140ce2240

namespace auto_register {

// BSTStaticHashMap<Key, Creator*, N>; src: SHAPE
template <unsigned kEntryBytes, char* kSentinel, void (*kDestroy)(void* map), void (*kInsert)(void* map, const void* key, void* creator, void* result)>
struct StaticHashMap {
    unsigned unk00;
    unsigned capacity;
    unsigned free;
    unsigned lastFree;
    const void* sentinel;
    unsigned char buffer[kEntryBytes];
    void* entries;  // the buffer, when something is in it

    __forceinline StaticHashMap() {
        memset(this, 0, sizeof(*this));
        *(unsigned long long*)&capacity = 0;
        lastFree = 0;
        sentinel = kSentinel;
        entries = nullptr;
    }
    __forceinline ~StaticHashMap() { kDestroy(this); }
    __forceinline void InsertThrowing(const void* key, void* const& creator) {
        unsigned result;
        kInsert(this, key, (void*)&creator, &result);
    }
    __forceinline void Insert(const void* key, void* const& creator) noexcept {
        char inserted;
        kInsert(this, key, (void*)&creator, &inserted);
    }
};

template <class Map> struct Manager {
    void* unk00;
    Map creators;

    static __forceinline Manager* GetSingleton() {
        static Manager manager;
        return &manager;
    }
    template <class Key> __forceinline void Register(const Key& key, void* creator) { creators.Insert(&key, creator); }
};

// The number of a class: the CRC32 of its name, computed once.
__forceinline int TypeNumber(int* number, const char* className) {
    if (*number == 0) BSCRC32_GenerateCRC_e2240(number, className, 0);
    return *number;
}

// The static object. Its constructors set the vftable of the base class, register it, then set its own vftable.
struct Creator {
    const void* vftable;
    template <class Manager, class Key> __forceinline void Register(const Key& key) {
        Manager* manager = Manager::GetSingleton();
        manager->Register(key, this);
    }
    // the same when the original calls a function that returns the manager
    template <class Manager, void* (*kGetSingleton)(), class Key> __forceinline void RegisterIn(const Key& key) {
        void* creator = this;
        ((Manager*)kGetSingleton())->creators.Insert(&key, creator);
    }
    // the same where an exception of the map reaches the caller
    template <class Manager, void* (*kGetSingleton)(), class Key> __forceinline void RegisterThrowing(const Key& key) {
        void* creator = this;
        ((Manager*)kGetSingleton())->creators.InsertThrowing(&key, creator);
    }
};

}  // namespace auto_register
