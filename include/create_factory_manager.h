// create_factory_manager.h -- BSTCreateFactoryManager<BSFixedString, Product, SIZE>: makes objects by the name of their
// type. Each type registers its creator when the game starts; the creators are in a hash table inside the object.
// Names: src: LE_MAP (the instances of the template)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "hash_map.h"

typedef hash_map::StringKey FactoryKey;

template <class Product> struct IBSTCreatorOf {
    virtual void Unk_00();              // 00
    virtual Product* CreateImpl();      // 01
};

template <class Product, int SIZE> struct BSTCreateFactoryManager {
    typedef IBSTCreatorOf<Product> Creator;

    struct NamedCreator {
        FactoryKey name;                // 00
        Creator* creator;               // 08
    };
    struct Entry {
        NamedCreator value;             // 00
        Entry* next;                    // 10  null: the entry is free
        __forceinline bool IsFree() const { return !next; }
    };

    struct CreatorMap {
        uint32_t pad00;                 // 00
        uint32_t capacity;              // 04  a power of two
        uint32_t free;                  // 08
        uint32_t good;                  // 0C
        Entry* sentinel;                // 10  the end of every chain
        Entry storage[SIZE];            // 18
        Entry* entries;

        __forceinline bool Find(const FactoryKey& name, Creator*& creator) const {
            unsigned hash;
            BSCRC32_CRC_8Bytes(&hash, (unsigned long long)name.data);
            if (!entries)
                return false;
            Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->IsFree())
                return false;
            do {
                if (entry->value.name == name) {
                    creator = entry->value.creator;
                    return true;
                }
                entry = entry->next;
            } while (entry != sentinel);
            return false;
        }
    };

    // A new object of the type with this name, or null when nobody has registered that type.
    __forceinline Product* Create(const FactoryKey& name) const {
        Product* product = nullptr;
        Creator* creator;
        if (creators.Find(name, creator) && creator)
            product = creator->CreateImpl();
        return product;
    }

    uint64_t unk00;                     // 00
    CreatorMap creators;                // 08
};
