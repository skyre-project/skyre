// create_factory_manager.h -- BSTCreateFactoryManager<BSFixedString, Product, SIZE>: makes objects by the name of their
// type. Each type registers its creator when the game starts; the creators are in a hash map inside the object.
// Names: src: LE_MAP (the instances of the template)
#pragma once
#include "hash_map.h"

typedef hash_map::StringKey FactoryKey;

template <class Product> struct IBSTCreatorOf {
    virtual void Unk_00();              // 00
    virtual Product* CreateImpl();      // 01
};

template <class Product, int SIZE> struct BSTCreateFactoryManager {
    typedef IBSTCreatorOf<Product> Creator;
    typedef hash_map::StaticTable<FactoryKey, Creator*, SIZE> CreatorMap;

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
