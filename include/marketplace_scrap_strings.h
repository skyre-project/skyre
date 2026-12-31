// marketplace_scrap_strings.h -- a local BSScrapArray<BSString>, the array of strings on the thread's scrap heap that the Creations menu fills with ids.
// src: GUESS (confidence: high) (the steps that retail inlined around its uses)
#pragma once
#include "bs_string_raw.h"
#include "marketplace_category.h"

struct ScrapStrings;
extern "C" void BSTArrayBase_ctor(unsigned int* size);  // 140ce0970: BSTArrayBase::BSTArrayBase
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned int* size);  // 140ce0ca0: and its destructor, which does nothing
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapStrings* array);  // 140ce11f0: BSScrapArrayAllocator::Deallocate
extern "C" void MarketplaceContent_CopyStringsToScrapArray(const MarketplaceItem* bundle, ScrapStrings* ids);  // 1415bcc00: the ids of the creations in a bundle

struct ScrapStrings {
    void* heap;             // 00
    BSStringRaw* items;     // 08
    unsigned int capacity;  // 10
    unsigned int _pad_14;
    unsigned int size;      // 18
    unsigned int _pad_1C;

    __forceinline ScrapStrings() : heap(nullptr), items(nullptr), capacity(0) { BSTArrayBase_ctor(&size); }
    __forceinline ~ScrapStrings() {
        if (items) {
            BSStringRaw* string = items;
            for (unsigned int left = size; left; --left, ++string)
                string->Free();
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }

    __forceinline bool Contains(const char* text) const {
        for (unsigned int i = 0; i < size; ++i) {
            if (_stricmp(BSStringRaw::OrEmpty(text), BSStringRaw::OrEmpty(items[i].data)) == 0)
                return true;
        }
        return false;
    }
};
static_assert(sizeof(ScrapStrings) == 0x20, "BSScrapArray layout");
