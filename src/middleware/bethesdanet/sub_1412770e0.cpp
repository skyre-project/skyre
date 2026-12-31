// name: CollectionUpdate::CopyFrom  // src: GUESS (confidence: low) (its only caller wraps bnet's Mods::UpdateCollection; it fills that request from the game's record)
// sub_1412770e0: fills the library's "update collection" request from the game's record of a collection: the texts, the language, the
// categories, the tags of every platform, and one entry for each draft item.
#include "bnet_inline_string.h"
#include "bnet_mods.h"
#include "bnet_vector.h"
#include "bs_user_collection.h"

using bnet::Optional;
using bnet::Mods::ContentVersionParameters;
using bnet::Mods::UpdateCollectionParameters;
using usercontent::UserContentCollection;

namespace {
using Text = bnet::InlineString<80>;
const size_t kInlineTexts = 4;
using TextList = bnet::FixedVector<Text, kInlineTexts>;
using TagList = bnet::FixedVector<unsigned long long, 9>;

// A local BSTArray<u64>: its allocator and its size have constructors and destructors of their own in retail.
struct LocalTags : BSTArray<unsigned long long> {
    __forceinline LocalTags();
    __forceinline ~LocalTags();
};

}  // namespace

extern "C" const char* sub_1412b4b20();  // src: GUESS (confidence: low) (a text of the client: the first field of every such request)
extern "C" void FixedString_Assign_OrWarn_70690(bnet::InlineString<0x100>* self, const char* text);  // 141270690: FixedString::Append, up to the zero
extern "C" void FixedString_Append_70c10(bnet::FixedString<0x40>* self, const char* text);  // 141270c10: FixedString::Append, up to the zero
extern "C" void FixedString_Assign_OrWarn_70450(bnet::FixedString<0x100>* self, const char* text);  // 141270450: FixedString::Append, up to the zero
extern "C" int* bnet_Optional_Get_Checked4(Optional<int>* self);  // 14127a8a0: Optional::Value
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_71270(Text* self, const char* text, size_t length);  // 141271270: FixedString::Append
extern "C" void* FixedString_FixedString_Move_63140(Text* self, Text* other);  // 141263140: move constructor
extern "C" Text* std_vector_Emplace_reallocate_657a0(bnet::Vector<Text>* self, Text* place, Text* text);  // 1412657a0: vector::_Emplace_reallocate
extern "C" void std_vector_0x60_reserve_73970(bnet::Vector<Text>* self, size_t capacity);  // 141273970: vector::_Reallocate
extern "C" __declspec(noreturn) void std_vector_Xlen_74180();  // throws std::length_error
extern "C" Optional<TextList>* std_optional_assign_61e30(Optional<TextList>* self, const TextList* other);  // 141261e30: Optional::operator=
extern "C" void BSTArrayHeapAllocator_ctor(void* allocator);  // 140ce0cb0: constructors of a BSTArray's two parts
extern "C" void BSTArrayBase_ctor(unsigned* size);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* size);  // 140ce0ca0: and their destructors
extern "C" void BSTArrayHeapAllocator_dtor(void* allocator);  // 140ce0f30
extern "C" void BSPlatform_GetPlatformTags(unsigned category, BSTArray<unsigned long long>* tags);  // 1412b4590: src: GUESS (confidence: low) (the tags of a category)
extern "C" void std_vector_Xlen_74300(void* self);  // 141274300: throws std::length_error
extern "C" void std_vector_Reallocate_73a30(bnet::Vector<unsigned long long>* self, size_t capacity);  // 141273a30: vector::_Reallocate
extern "C" unsigned long long* std_vector_Emplace_reallocate_65960(bnet::Vector<unsigned long long>* self, unsigned long long* place, const unsigned long long* item);  // 141265960
extern "C" unsigned long long* std_vector_void_Insert_reallocate(bnet::Vector<unsigned long long>* self, unsigned long long* place, const unsigned long long* item);  // 1412655f0
extern "C" void std_vector_vector_Copy_6cb90(bnet::Vector<unsigned long long>* self, const TagList* other);  // 14126cb90: copy constructor of the vector part
extern "C" void bnet_FixedVector_unsigned_int64_CopyInline(TagList* self, const TagList* other);  // 14126f490: copy assignment
extern "C" const char* BSPlatform_ContentId_GetText(const ContentData* id);  // 14125b070: src: GUESS (confidence: low)
extern "C" void* bnet_Optional_Get_Checked8(void* optional);  // 14127a830: Optional::Value (checks HasData)
extern "C" void FixedVector_push_back_7ad30(bnet::FixedVector<ContentVersionParameters, 4>* self, ContentVersionParameters* entry);  // 14127ad30: FixedVector::push_back
extern "C" void bnet_Buffer_Close_6ded0(TextList* self);  // 14126ded0: destructor

namespace {

__forceinline LocalTags::LocalTags() {
    BSTArrayHeapAllocator_ctor(this);
    BSTArrayBase_ctor(&size);
}

__forceinline LocalTags::~LocalTags() {
    if (data) {
        BSTArrayHeapAllocator_Deallocate(this);
        size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&size);
    BSTArrayHeapAllocator_dtor(this);
}

// Optional<FixedString>::operator=(text): the value is built first if there is none.
template <size_t kRoom>
__forceinline void AssignText(Optional<bnet::FixedString<kRoom>>* self, const char* text, void (*append)(bnet::FixedString<kRoom>*, const char*)) {
    if (self->hasValue) {
        bnet::ClearString(&self->value);
        append(&self->value, text);
        return;
    }
    bnet::SetEmpty((bnet::Vector<char>*)&self->value);
    bnet::ClearString(&self->value);
    append(&self->value, text);
    self->hasValue = true;
}

__forceinline void CopyText(Text* to, const Text* from, size_t length) {
    to->Clear();
    FixedString_Append_71270(to, from->text, length);
}

__forceinline void MoveText(Text* to, Text* from) {
    CopyText(to, from, from->length);
    from->Clear();
}

// FixedVector<Text>::push_back(const Text&): when the buffer is full, all items move to the heap.
__forceinline void PushText(TextList* list, Text* item) {
    if (list->IsInline()) {
        const size_t newSize = list->size + 1;
        if (newSize <= kInlineTexts) {
            FixedString_FixedString_Move_63140(&list->inlineItems[newSize - 1], item);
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

// Optional<FixedVector<u64>>::operator=, as retail expanded it here.
__forceinline void AssignTags(Optional<TagList>* self, const TagList* tags) {
    if (self->hasValue) {
        bnet_FixedVector_unsigned_int64_CopyInline(&self->value, tags);
        return;
    }
    std_vector_vector_Copy_6cb90(&self->value, tags);
    self->value.size = 0;
    bnet_FixedVector_unsigned_int64_CopyInline(&self->value, tags);
    self->hasValue = true;
}

// Optional<T>::operator=(value), for a value that is copied as memory; value() checks the flag first.
template <class T>
__forceinline void AssignValue(Optional<T>* self, T value) {
    if (self->hasValue) {
        *(T*)bnet_Optional_Get_Checked8(self) = value;
    } else {
        self->value = value;
        self->hasValue = true;
    }
}

}  // namespace

extern "C" void sub_1412770e0(UserContentCollection* source /* src: GUESS (high) */, UpdateCollectionParameters* request /* src: GUESS (high) */) {
    const char* client = sub_1412b4b20();
    const bool hadClient = request->product.hasValue;  // the same steps either way, but only a new value sets the flag
    request->product.value.Clear();
    FixedString_Assign_OrWarn_70690(&request->product.value, client);
    if (!hadClient)
        request->product.hasValue = true;

    AssignText(&request->title, TextOf(source->title.text), FixedString_Append_70c10);
    AssignText(&request->description, TextOf(source->description.text), FixedString_Assign_OrWarn_70450);
    AssignText(&request->overview, TextOf(source->overview.text), FixedString_Assign_OrWarn_70450);

    if (request->language.hasValue) {
        const int value = source->language;
        *bnet_Optional_Get_Checked4(&request->language) = value;
    } else {
        request->language.value = source->language;
        request->language.hasValue = true;
    }

    TextList texts;
    for (const BSString* item = source->categories.begin(); item != source->categories.end(); ++item) {
        const char* sourceText = TextOf(item->text);
        Text text;
        text.Clear();
        if (sourceText)
            FixedString_Append_71270(&text, sourceText, bnet_StringLength(sourceText));
        else
            bnet::WarnFixedString("Appending FixedString with nullptr");
        PushText(&texts, &text);
    }
    std_optional_assign_61e30(&request->categories, &texts);

    TagList tags;
    const bnet::FixedVectorFunctions<unsigned long long> kTagFunctions = {std_vector_Xlen_74300, std_vector_Reallocate_73a30, std_vector_Emplace_reallocate_65960, std_vector_void_Insert_reallocate};
    for (const unsigned* category = source->platforms.begin(); category != source->platforms.end(); ++category) {
        LocalTags categoryTags;
        BSPlatform_GetPlatformTags(*category, &categoryTags);
        for (const unsigned long long* tag = categoryTags.begin(); tag != categoryTags.end(); ++tag)
            bnet::PushBack(&tags, tag, kTagFunctions);
    }
    AssignTags(&request->hardwarePlatforms, &tags);

    for (unsigned i = 0; i < source->draftItems.size; ++i) {
        ContentVersionParameters entry;
        entry.loadOrder = 0;
        entry.contentId = 0;
        entry.loadOrder = source->draftItems.data[i].loadOrder;
        entry.contentId = BSPlatform_ContentId_GetText(&source->draftItems.data[i].id);
        AssignValue(&entry.clientNoteId, TextOf(source->draftItems.data[i].noteId.text));
        FixedVector_push_back_7ad30(&request->contentVersions, &entry);
        if (entry.clientNoteId.hasValue) {
            bnet_Optional_Get_Checked8(&entry.clientNoteId);
            entry.clientNoteId.hasValue = false;
        }
        if (entry.serverNoteId.hasValue)
            bnet_Optional_Get_Checked8(&entry.serverNoteId);
    }

    if (!tags.IsInline())
        tags.last = tags.first;
    tags.size = 0;
    tags.FreeBlock();
    bnet_Buffer_Close_6ded0(&texts);
}
