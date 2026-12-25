// bs_content_categories.h -- the categories of a mod, from the game's list of strings into the server's list of short texts; and optional
// values that get a list. src: GUESS (confidence: medium) (from what the code does)
#pragma once
#include "bnet_callback.h"
#include "bs_platform_tags.h"

using Category = bnet::InlineString<0x50>;
using Categories = bnet::SmallVector<Category, 4>;

extern "C" void FixedString_Append_71270(Category* self, const char* text, size_t size);  // 141271270: adds a text
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" Category* std_vector_Emplace_reallocate_657a0(bnet::Vector<Category>* self, Category* place, Category* item);  // 1412657a0: _Emplace_reallocate
extern "C" void std_vector_0x60_reserve_73970(bnet::Vector<Category>* self, size_t capacity);  // 141273970: _Reallocate
extern "C" __declspec(noreturn) void std_vector_Xlen_74180();                                                                // _Xlen

template <class T> struct Optional {
    T value;
    bool hasValue;
};

// A list as a local variable. Its items need no destructor.
template <class List> struct LocalList : List {
    __forceinline LocalList() {
        this->first = nullptr;
        this->last = nullptr;
        this->endOfBlock = nullptr;
        this->size = 0;
    }
    __forceinline ~LocalList() {
        this->last = this->first;
        this->size = 0;
        if (this->first)
            bnet::Free(this->first);
    }
};

__forceinline void CopyConstruct(Category* self, const Category* other) {
    self->Clear();
    FixedString_Append_71270(self, other->text, other->length);
}
__forceinline void PushOnHeap(Categories* self, Category* item) {
    if (self->endOfBlock != self->last) {
        CopyConstruct(self->last, item);
        ++self->last;
    } else {
        std_vector_Emplace_reallocate_657a0(self, self->last, item);
    }
}

// moveItem(list, item) moves an item out of the list's own buffer to the heap; add(list, item) then adds the new one.
template <class MoveItem, class Add> __forceinline void AddCategory(Categories* self, Category* item, MoveItem moveItem, Add add) {
    constexpr size_t kInline = 4;
    if (!self->IsInline()) {
        PushOnHeap(self, item);
    } else {
        const size_t newSize = self->size + 1;
        if (newSize <= kInline) {
            CopyConstruct(&self->inlineItems[newSize - 1], item);
            ++self->size;
            return;
        }
        bnet::WarnFixedVector("FixedVector size exceeded original capacity, memory will be allocated");
        if (newSize > (size_t)(self->endOfBlock - self->first)) {
            if (newSize > bnet::kMaxSize<Category>)
                std_vector_Xlen_74180();
            std_vector_0x60_reserve_73970(self, newSize);
        }
        for (size_t i = 0; i < self->size; ++i) moveItem(self, &self->inlineItems[i]);
        add(self, item);
    }
    self->size = self->last - self->first;
}

template <class MoveItem, class Add> __forceinline void AddCategories(Categories* self, BSTArray<BSString>* names, MoveItem moveItem, Add add) {
    for (const BSString* name = names->begin(); name != names->end(); ++name) {
        const char* const text = TextOf(name->text);
        Category category;
        category.Clear();
        FixedString_Append_71270(&category, text, bnet_StringLength(text));
        AddCategory(self, &category, moveItem, add);
    }
}

// Stores a list in an optional value. copy(self, other) is the copy constructor of the part on the heap.
template <class List, class Copy, class Assign> __forceinline void Store(Optional<List>* self, const List* list, Copy copy, Assign assign) {
    if (self->hasValue) {
        assign(&self->value, list);
    } else {
        copy(&self->value, list);
        self->value.size = 0;
        assign(&self->value, list);
        self->hasValue = true;
    }
}

struct GameContent {  // the game's record of a mod
    unsigned unk000[2];               // 000
    BSString title;                   // 008
    BSString description;             // 018
    char unk028[0xA8];                // 028
    char id[0x44];                    // 0D0
    int locale;                       // 114
    char unk118[0xB0];                // 118
    GamePlatforms platforms;          // 1C8
    BSTArray<BSString> categories;    // 1E0
};
static_assert(offsetof(GameContent, locale) == 0x114 && offsetof(GameContent, platforms) == 0x1C8, "GameContent layout");
static_assert(offsetof(GameContent, categories) == 0x1E0, "GameContent layout");
