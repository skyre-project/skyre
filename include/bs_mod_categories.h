// bs_mod_categories.h -- the categories of mods that the game's Creations menu knows: each has a name for the player, a key for the
// library, and the names that belong to it. src: GUESS (confidence: medium) (what the functions at 1412ccb50 to 1412ce990 do with them)
#pragma once
#include <string.h>
#include "bs_game_free.h"
#include "msvc_std.h"

struct NameNode {
    BSString name;   // 00
    bool isCustom;   // 10
    char pad11[7];   // 11
    NameNode* next;  // 18
};
static_assert(sizeof(NameNode) == 0x20, "NameNode layout");

struct Category {
    BSString name;                  // 00  what the player sees; the list is sorted by it
    BSString key;                   // 10  what the library calls it
    Category* next;                 // 20
    msvc::Vector<NameNode*> names;  // 28  the names that the game knows for it
    NameNode* ownNames;             // 40  names from the library; they go first
};
static_assert(offsetof(Category, names) == 0x28 && sizeof(Category) == 0x48, "Category layout");

extern "C" void NameList_Add(const char* name, NameNode** list);  // 1412cdfa0: NameList::Add

__forceinline Category* NewCategory(const char* name, const char* key) {
    Category* category = (Category*)GameAllocate(sizeof(Category));
    if (!category)
        return nullptr;
    category->name.text = nullptr;
    category->name.length = 0;
    category->name.capacity = 0;
    category->key.text = nullptr;
    category->key.length = 0;
    category->key.capacity = 0;
    category->names.first = nullptr;
    category->names.last = nullptr;
    category->names.endOfBlock = nullptr;
    BSString_Set_0d710(&category->name, name, 0);
    BSString_Set_0d710(&category->key, key, 0);
    category->ownNames = nullptr;
    category->next = nullptr;
    return category;
}

// Puts the category behind all whose names are not greater than `name`.
__forceinline void InsertSorted(Category** list, Category* category, const char* name) {
    Category* previous = nullptr;
    Category* following = *list;
    while (following && strcmp(name, TextOf(following->name.text)) >= 0) {
        previous = following;
        following = following->next;
    }
    if (previous)
        previous->next = category;
    else
        *list = category;
    if (following)
        category->next = following;
}

// Compares without regard to case. Retail makes a string of `name` for each comparison.
__forceinline bool HasText(const BSString* self, const char* name) {
    BSString other;
    other.text = nullptr;
    other.length = 0;
    other.capacity = 0;
    BSString_Set_0d710(&other, name, 0);
    const char* otherText = TextOf(other.text);
    int order = otherText ? _stricmp(TextOf(self->text), otherText) : self->text != nullptr;
    if (other.text)
        GameFree(other.text);
    return order == 0;
}

// Finds the first category for which getText(category) is the given text.
template <class GetText> __forceinline const Category* FindCategory(const Category* first, const char* text, GetText getText) {
    for (const Category* category = first; category; category = category->next) {
        if (HasText(getText(category), text))
            return category;
    }
    return nullptr;
}

// What the game knows about the categories; filled from the answer of the library, or with the game's own table.
struct ModCategories {
    char unk00[0x18];                // 00
    unsigned long long operation;    // 18  the request that is running, or ~0
    int state;                       // 20  0: the categories are there
    int pad24;                       // 24
    NameNode* names;                 // 28
    Category* categories;            // 30
};
static_assert(offsetof(ModCategories, operation) == 0x18 && offsetof(ModCategories, categories) == 0x30, "ModCategories layout");
