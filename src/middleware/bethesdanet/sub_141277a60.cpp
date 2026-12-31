// name: BSPlatform::BSUserCollection::SetFromMods  // src: GUESS (confidence: medium) (initializes collection data and populates entries from source array)
// sub_141277a60: fills the library's "create collection" request from a list of mods: the title is the name of the account, the platforms
// are those the game runs on, and there is one entry per mod.
#include "bnet_inline_string.h"
#include "bnet_mods.h"
#include "bs_user_collection.h"

using bnet::Mods::ContentVersionParameters;
using bnet::Mods::CreateCollectionParameters;
using usercontent::CollectionItem;

extern "C" int FormatString_27190(BSString* result, const char* format, ...);  // 140127190
extern "C" void BSTArrayHeapAllocator_ctor(void* allocator);                   // 140ce0cb0: constructors of a BSTArray's two parts
extern "C" void BSTArrayBase_ctor(unsigned* size);                             // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* size);                       // 140ce0ca0: and their destructors
extern "C" void BSTArrayHeapAllocator_dtor(void* allocator);                   // 140ce0f30
extern "C" void MemoryManager_Deallocate_de6a0(void* manager, void* block, bool aligned);  // 140cde6a0
extern "C" const char* BSPlatform_ContentId_GetText(const ContentData* id);    // 14125b070
extern "C" void FixedString_Assign_OrWarn_70450(bnet::FixedString<256>* self, const char* text);   // 141270450: FixedString::Append, up to the zero
extern "C" void FixedString_Assign_OrWarn_70690(bnet::InlineString<256>* self, const char* text);  // 141270690
extern "C" void FixedString_Append_70c10(bnet::FixedString<64>* self, const char* text);           // 141270c10
extern "C" int* bnet_Optional_Get_Checked4(bnet::Optional<int>* self);         // 14127a8a0: Optional::Value
extern "C" void FixedVector_push_back_7ad30(bnet::FixedVector<ContentVersionParameters, 4>* self, const ContentVersionParameters* item);  // 14127ad30
extern "C" void bnet_FixedVector_push_back_7af60(bnet::FixedVector<unsigned long long, 9>* self, const unsigned long long* item);         // 14127af60
extern "C" const char* BSPlatform_GetAccountText_8fc90(void* context);         // 14128fc90: the name of the account
extern "C" void BSPlatform_GetPlatformTags(int platform, BSTArray<unsigned long long>* tags);  // 1412b4590
extern "C" const char* sub_1412b4b20();                                        // the name of the product
extern "C" int BSPlatform_GetPlatformKind();                                   // 1412b4b50
extern "C" int BSPlatform_GetUserLanguage();                                   // 1412b4d00
extern "C" void** sub_1412b71c0();                                             // the library's context

namespace {
struct Text : BSString {
    __forceinline Text() {
        text = nullptr;
        length = 0;
        capacity = 0;
    }
    __forceinline ~Text() {
        if (text)
            MemoryManager_Deallocate_de6a0(MemoryManager(), text, false);
    }
};
struct Allocator {
    void* data;
    unsigned capacity;
    __forceinline Allocator() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~Allocator() { BSTArrayHeapAllocator_dtor(this); }
};
struct Size {
    unsigned size;
    __forceinline Size() { BSTArrayBase_ctor(&size); }
    __forceinline ~Size() { BSTArrayBase_dtor_e0ca0(&size); }
};
struct PlatformTags {  // a BSTArray<unsigned long long> of its own
    Allocator allocator;
    alignas(8) Size count;
    __forceinline ~PlatformTags() {
        if (allocator.data) {
            BSTArrayHeapAllocator_Deallocate(this);
            count.size = 0;
        }
    }
    __forceinline BSTArray<unsigned long long>* Get() { return (BSTArray<unsigned long long>*)this; }
};
static_assert(sizeof(PlatformTags) == sizeof(BSTArray<unsigned long long>), "PlatformTags layout");

__forceinline const char* MakeTitle(Text* title, const char* account) {
    if (!account)
        return DAT_141b58020;
    FormatString_27190(title, " %s's Collection", account);
    return TextOf(title->text);
}
}  // namespace

extern "C" void sub_141277a60(const BSTArray<CollectionItem>* mods, CreateCollectionParameters* parameters) {
    const char* product = sub_1412b4b20();
    parameters->product.Clear();
    FixedString_Assign_OrWarn_70690(&parameters->product, product);
    Text title;
    const char* titleText = MakeTitle(&title, BSPlatform_GetAccountText_8fc90(*sub_1412b71c0()));
    bnet::ClearString(&parameters->title);
    FixedString_Append_70c10(&parameters->title, titleText);
    bnet::ClearString(&parameters->description);
    FixedString_Assign_OrWarn_70450(&parameters->description, DAT_141b58020);
    bnet::ClearString(&parameters->overview);
    FixedString_Assign_OrWarn_70450(&parameters->overview, DAT_141b58020);
    PlatformTags tags;
    BSPlatform_GetPlatformTags(BSPlatform_GetPlatformKind(), tags.Get());
    for (const unsigned long long* tag = tags.Get()->begin(); tag != tags.Get()->end(); ++tag)
        bnet_FixedVector_push_back_7af60(&parameters->hardwarePlatforms, tag);
    for (unsigned i = 0; i < mods->size; ++i) {
        ContentVersionParameters item;
        item.loadOrder = mods->data[i].loadOrder;
        item.contentId = BSPlatform_ContentId_GetText(&mods->data[i].id);
        item.clientNoteId.value = TextOf(mods->data[i].noteId.text);
        item.clientNoteId.hasValue = true;
        FixedVector_push_back_7ad30(&parameters->contentVersions, &item);
    }
    const int language = BSPlatform_GetUserLanguage();
    if (parameters->language.hasValue) {
        *bnet_Optional_Get_Checked4(&parameters->language) = language;
    } else {
        parameters->language.value = language;
        parameters->language.hasValue = true;
    }
}
