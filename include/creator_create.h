// creator_create.h -- making an object through one of the factories of creator_managers.h: the creator registered under a number
// or a name is looked up in the map of the manager and makes the object.
// src: GUESS (confidence: high) (what the lookups in these maps do; BSTCreateFactoryManager in create_factory_manager.h is the same with a name as the key)
// (our file, GPL-3.0-or-later)
#pragma once
#include "hash_map.h"
#include "creator_managers.h"

namespace creator_managers {

template <class Product> struct CreatorOf {
    virtual void Unk_00();              // 00
    virtual Product* CreateImpl();      // 01
    virtual void DestroyImpl(Product* product);  // 02
};

// The map of a manager as the map type of hash_map.h.
template <class Key, class Value, unsigned BYTES, char* kSentinel, void (*kDestroy)(void*), void (*kInsert)(void*, const void*, void*, void*)>
__forceinline const hash_map::StaticTable<Key, Value, BYTES / sizeof(hash_map::Entry<Key, Value>)>& TableOf(const auto_register::StaticHashMap<BYTES, kSentinel, kDestroy, kInsert>& map) {
    return *(const hash_map::StaticTable<Key, Value, BYTES / sizeof(hash_map::Entry<Key, Value>)>*)&map;
}

// A new object of the type registered under the key in a manager, or null when nobody has registered the type.
template <class Manager, class Product, class Key> __forceinline Product* Make(const Key& key) {
    Product* product = nullptr;
    CreatorOf<Product>* creator;
    if (TableOf<Key, CreatorOf<Product>*>(Manager::GetSingleton()->creators).GetAt(key, creator) && creator)
        product = creator->CreateImpl();
    return product;
}

// A manager that a function of its own returns, seen only as its map. ENTRIES is the room of the map.
template <class Key, class Product, unsigned ENTRIES> struct CreatorMap {
    uint64_t unk00;
    hash_map::StaticTable<Key, CreatorOf<Product>*, ENTRIES> table;
};

// A new object of the type registered under the key, or null when nobody has registered the type.
template <class Product, unsigned ENTRIES, class Key> __forceinline Product* MakeFrom(const void* manager, const Key& key) {
    Product* product = nullptr;
    CreatorOf<Product>* creator;
    if (((const CreatorMap<Key, Product, ENTRIES>*)manager)->table.GetAt(key, creator) && creator)
        product = creator->CreateImpl();
    return product;
}

// Hands an object back to the creator that is registered for its type.
template <unsigned ENTRIES, class Key, class Product> __forceinline void DestroyWith(const void* manager, const Key& key, Product* product) {
    CreatorOf<Product>* creator;
    if (((const CreatorMap<Key, Product, ENTRIES>*)manager)->table.GetAt(key, creator) && creator)
        creator->DestroyImpl(product);
}

// Makes an object of the type registered under the key in a manager and keeps it in `made`; that is null, and the result false,
// when nobody has registered the type.
template <class Manager, class Key, class Product, void (*Release)(Product*)>
__forceinline bool Create(const Key& key, hash_map::Ref<Product, Release>& made) {
    Product* product = nullptr;
    CreatorOf<Product>* creator;
    if (TableOf<Key, CreatorOf<Product>*>(Manager::GetSingleton()->creators).GetAt(key, creator) && creator)
        product = creator->CreateImpl();
    made = product;
    return made.object != nullptr;
}

// A counted object that reads itself from a stream; SLOT is the place of Read in its vtable. src: SHAPE (classes not known)
template <int SLOT> struct VirtualSlots : VirtualSlots<SLOT - 1> {
    virtual void Unk(char (*)[SLOT]);
};
template <> struct VirtualSlots<0> : hash_map::Counted<8> {};
template <int SLOT> struct Readable : VirtualSlots<SLOT - 1> {
    virtual void Read(void* stream);
};

// Reads a reference from a stream: the number of the type, then the object itself. Number 0 stands for no object.
template <class Manager, class Product, void (*Release)(Product*), class Stream>
__forceinline bool Load(Stream* stream, hash_map::Ref<Product, Release>& loaded) {
    unsigned type;
    stream->DoRead_4(&type);
    if (type) {
        Create<Manager>(type, loaded);
        loaded->Read(stream);
        return true;
    }
    loaded = nullptr;
    return true;
}

}  // namespace creator_managers
