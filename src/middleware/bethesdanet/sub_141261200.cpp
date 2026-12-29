// name: BSPlatform::SearchQuery::FillParams  // src: GUESS (confidence: low) (its only caller, BSUserContentSearcherAgent's search, hands it the game's query and the parameters of bnet::Mods::SearchPlayerContent)
// sub_141261200: fills the parameters of a Creations search in the client library from the game's query: the client
// text, two texts, the words to look for, the platform (unless told not to), and the sort, order, kind and two numbers.
#include "bnet_inline_string.h"
#include "bnet_vector.h"
#include "bs_game_types.h"
#include "global_names.h"

namespace {

template <class T>
struct Optional {  // bnet::Optional (bnet_optional.h); src: SHAPE
    T value;
    bool hasValue;
};

using Text = bnet::InlineString<80>;
const size_t kInlineTexts = 4;
using TextList = bnet::SmallVector<Text, kInlineTexts>;
static_assert(sizeof(Text) == 0x60 && sizeof(TextList) == 0x1A0, "list layouts");

struct SearchParams {  // the parameters of bnet::Mods::SearchPlayerContent; src: SHAPE
    Optional<int> sort;                          // 000
    Optional<int> order;                         // 008
    Optional<unsigned long long> kind;           // 010
    Optional<unsigned long long> unk020;         // 020
    Optional<unsigned long long> unk030;         // 030
    Optional<bnet::InlineString<0x100>> client;  // 040
    unsigned char _pad_158[0x70];
    Optional<bnet::InlineString<200>> unk1C8;  // 1C8
    unsigned char _pad_2A8[0x8];
    char platforms[0x8];  // 2B0  a FixedVector of u64 (pushed by sub_141274a60)
    unsigned char _pad_2B8[0xA0];
    Optional<bool> unk358;  // 358
    unsigned char _pad_35A[0x86];
    Optional<bnet::FixedString<0x40>> unk3E0;  // 3E0
    unsigned char _pad_448[0x50];
    TextList texts;  // 498
};
static_assert(offsetof(SearchParams, client) == 0x40 && offsetof(SearchParams, unk1C8) == 0x1C8 && offsetof(SearchParams, platforms) == 0x2B0, "SearchParams layout");
static_assert(offsetof(SearchParams, unk358) == 0x358 && offsetof(SearchParams, unk3E0) == 0x3E0 && offsetof(SearchParams, texts) == 0x498, "SearchParams layout");

struct SearchQuery {  // the game's query; src: SHAPE
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    int sort;                           // 10
    int order;                          // 14  1: the other way
    int kind;                           // 18
    unsigned char _pad_1C[0xC];
    BSString unk28;                     // 28
    BSString unk38;                     // 38
    BSTArray<BSString> words;           // 48
};
static_assert(offsetof(SearchQuery, unk28) == 0x28 && offsetof(SearchQuery, unk38) == 0x38 && offsetof(SearchQuery, words) == 0x48, "SearchQuery layout");

struct SortEntry {  // src: SHAPE
    int game;
    int library;
};
struct KindEntry {  // src: SHAPE
    int game;
    unsigned long long library;
};
static_assert(sizeof(SortEntry) == 8 && sizeof(KindEntry) == 0x10, "table layouts");

}  // namespace

extern "C" SortEntry DAT_1420d4ed0[16];  // the game's sort -> the library's
extern "C" KindEntry DAT_1420d4f50[4];  // the game's kind -> the library's

extern "C" const char* sub_1412b4b20();  // src: GUESS (confidence: low) (a text of the client: the first field of every such request)
extern "C" void FixedString_Assign_OrWarn_70690(bnet::InlineString<0x100>* self, const char* text);  // 141270690: FixedString::Append, up to the zero
extern "C" void FixedString_Append_71ac0(bnet::InlineString<200>* self, const char* text);  // 141271ac0: FixedString::Append, up to the zero
extern "C" void FixedString_Assign_OrWarn_70950(bnet::FixedString<0x40>* self, const char* text);  // 141270950: FixedString::Append, up to the zero
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_71270(Text* self, const char* text, size_t length);  // 141271270: FixedString::Append
extern "C" Text* std_vector_Emplace_reallocate_657a0(bnet::Vector<Text>* self, Text* place, const Text* text);  // 1412657a0: vector::_Emplace_reallocate
extern "C" void std_vector_0x60_reserve_73970(bnet::Vector<Text>* self, size_t capacity);  // 141273970: vector::_Reallocate
extern "C" __declspec(noreturn) void std_vector_Xlen_74180();  // throws std::length_error
extern "C" void bnet_FixedVector_assign_6f200(TextList* self, const TextList* other);  // 14126f200: copy assignment
extern "C" unsigned long long sub_1412e28b0();  // src: GUESS (confidence: low) (the platform the game runs on, as the library counts)
extern "C" void bnet_FixedVector_push_back_74a60(char* platforms, const unsigned long long* platform);  // 141274a60: FixedVector::push_back

namespace {

__forceinline void CopyText(Text* to, const Text* from, size_t length) {
    to->Clear();
    FixedString_Append_71270(to, from->text, length);
}

__forceinline void MoveText(Text* to, Text* from) {
    CopyText(to, from, from->length);
    from->Clear();
}

// FixedVector<Text>::push_back(const Text&): when the buffer is full, all items move to the heap.
__forceinline void PushText(TextList* list, const Text* item) {
    if (list->IsInline()) {
        const size_t newSize = list->size + 1;
        if (newSize <= kInlineTexts) {
            CopyText(&list->inlineItems[newSize - 1], item, item->length);
            ++list->size;
            return;
        }
        bnet::WarnFixedVector("FixedVector size exceeded original capacity, memory will be allocated");
        if (newSize > (size_t)(list->endOfBlock - list->first)) {
            if (newSize > bnet::kMaxSize<Text>)
                std_vector_Xlen_74180();
            std_vector_0x60_reserve_73970(list, newSize);
        }
        for (size_t i = 0; i < list->size; ++i) {
            if (list->endOfBlock == list->last) {
                std_vector_Emplace_reallocate_657a0(list, list->last, &list->inlineItems[i]);
            } else {
                MoveText(list->last, &list->inlineItems[i]);
                ++list->last;
            }
        }
    }
    if (list->endOfBlock == list->last) {
        std_vector_Emplace_reallocate_657a0(list, list->last, item);
    } else {
        CopyText(list->last, item, item->length);
        ++list->last;
    }
    list->size = list->last - list->first;
}

// Optional<FixedString>::operator=(text): the value is built first if there is none.
__forceinline void AssignText(Optional<bnet::FixedString<0x40>>* self, const char* text) {
    if (self->hasValue) {
        bnet::ClearString(&self->value);
        FixedString_Assign_OrWarn_70950(&self->value, text);
        return;
    }
    bnet::SetEmpty((bnet::Vector<char>*)&self->value);
    bnet::ClearString(&self->value);
    FixedString_Assign_OrWarn_70950(&self->value, text);
    self->hasValue = true;
}

template <class T>
__forceinline void SetOptional(Optional<T>* self, T value) {
    self->value = value;
    if (!self->hasValue)
        self->hasValue = true;
}

__forceinline int LibrarySort(int sort) {
    for (unsigned i = 0; i < 16; ++i) {
        if (g_SearchSortToBNetSortMap[i].game == sort)
            return g_SearchSortToBNetSortMap[i].library;
    }
    return 1;
}

__forceinline unsigned long long LibraryKind(int kind) {
    for (unsigned i = 0; i < 4; ++i) {
        if (g_SearchKindToBNetKindMap[i].game == kind)
            return g_SearchKindToBNetKindMap[i].library;
    }
    return 1;
}

}  // namespace

extern "C" void sub_141261200(SearchQuery* query /* src: GUESS (high) */, bool noPlatform /* src: GUESS (low) */,
                              SearchParams* params /* src: GUESS (high) */) {
    const char* client = sub_1412b4b20();
    const bool hadClient = params->client.hasValue;  // the same steps either way, but only a new value sets the flag
    params->client.value.Clear();
    FixedString_Assign_OrWarn_70690(&params->client.value, client);
    if (!hadClient)
        params->client.hasValue = true;

    if (params->unk358.hasValue) {
        params->unk358.value = true;
    } else {
        params->unk358.value = true;
        params->unk358.hasValue = true;
    }

    const char* text = query->unk28.text;
    if (text && *text) {
        const bool hadText = params->unk1C8.hasValue;
        params->unk1C8.value.Clear();
        FixedString_Append_71ac0(&params->unk1C8.value, text);
        if (!hadText)
            params->unk1C8.hasValue = true;
    }
    text = query->unk38.text;
    if (text && *text)
        AssignText(&params->unk3E0, text);

    if (query->words.size > 0) {
        TextList words;
        words.first = nullptr;
        words.last = nullptr;
        words.endOfBlock = nullptr;
        words.size = 0;
        for (const BSString* word = query->words.begin(); word != query->words.end(); ++word) {
            const char* wordText = TextOf(word->text);
            Text item;
            item.Clear();
            if (wordText)
                FixedString_Append_71270(&item, wordText, bnet_StringLength(wordText));
            else
                bnet::WarnFixedString("Appending FixedString with nullptr");
            PushText(&words, &item);
        }
        bnet_FixedVector_assign_6f200(&params->texts, &words);
        if (!words.IsInline())
            words.last = words.first;
        words.size = 0;
        words.FreeBlock();
    }

    if (!noPlatform) {
        const unsigned long long platform = sub_1412e28b0();
        bnet_FixedVector_push_back_74a60(params->platforms, &platform);
    }

    params->sort.value = LibrarySort(query->sort);
    if (!params->sort.hasValue)
        params->sort.hasValue = true;
    SetOptional(&params->order, query->order == 1 ? 2 : 1);
    SetOptional(&params->kind, LibraryKind(query->kind));
    SetOptional(&params->unk020, query->unk00);
    SetOptional(&params->unk030, query->unk08);
}
