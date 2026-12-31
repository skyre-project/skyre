// name: MarketplaceContent::AddAll  // src: GUESS (confidence: low) (builds a MarketplaceContent for every Creation of a list, keeps the new ones and collects the names, then sends both lists to the listeners)
// sub_140586f30: goes through a list of Creations (BSUserContent). For each it builds the marketplace record, keeps a copy
// of the ones the game does not know yet, and collects the names (the record's own, or the entries it lists) in a set.
// At the end the names are put in front of the list of names, and both lists go to the listeners (events 10 and 11).
#include "bnet_user_content_copy.h"
#include "msvc_std.h"

namespace {

using usercontent::UserContent;

// MarketplaceContent: the record the store keeps of one Creation; src: SHAPE (only what this function reads)
struct MarketplaceContent {
    unsigned char _pad_000[0xD9];
    bool unkD9;  // 0D9
    unsigned char _pad_0DA[0x2];
    bool unkDC;  // 0DC
    unsigned char _pad_0DD[0xA];
    bool unkE7;                         // 0E7
    bool usesOwnName;                   // 0E8  src: GUESS (confidence: low) (set: the record's id is the name; clear: its entries are)
    unsigned char _pad_0E9[0x3F];
    msvc::Vector<char[0x20]> unk128;  // 128
    unsigned char _pad_140[0x30];
};
static_assert(offsetof(MarketplaceContent, unkE7) == 0xE7 && offsetof(MarketplaceContent, unk128) == 0x128, "MarketplaceContent layout");
static_assert(sizeof(MarketplaceContent) == 0x170, "MarketplaceContent layout");

// std::unordered_set<BSString> (case-insensitive); src: SHAPE (CRT_LIB layout of std::unordered_set)
struct NameNode {  // std::list node
    NameNode* next;                     // 00
    NameNode* prev;                     // 08
    BSString value;                     // 10
};
static_assert(sizeof(NameNode) == 0x20, "NameNode layout");
struct NameSet {
    float maxLoadFactor;                // 00
    NameNode* head;                     // 08  the list's sentinel
    size_t size;                        // 10
    msvc::Vector<NameNode*> buckets;    // 18
    size_t mask;                        // 30
    size_t maxIndex;                    // 38
};
static_assert(offsetof(NameSet, buckets) == 0x18 && sizeof(NameSet) == 0x40, "NameSet layout");
struct InsertResult {  // pair<iterator, bool>
    NameNode* node;
    bool inserted;
};
const size_t kMaxNames = 0x7FFFFFFFFFFFFFE;  // list::max_size as retail compares it

// BSScrapArray<BSString>; src: SHAPE
struct ScrapStrings {
    void* scrapHeap;                    // 00
    BSString* data;                     // 08
    unsigned capacity;                  // 10
    unsigned _pad_14;
    unsigned size;  // 18
    unsigned _pad_1C;
};
static_assert(offsetof(ScrapStrings, size) == 0x18, "ScrapStrings layout");

}  // namespace

extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long bytes);  // 14010ec50: allocation for std containers
extern "C" void BSString_Clear(void* self);  // 14010c3b0: BSString = ""
extern "C" ContentData* BSPlatform_ContentId_ContentId_Copy(ContentData* self, const ContentData* other);  // 140584b00: copy constructor
extern "C" MarketplaceContent* FindMarketplaceContent(void* content);  // 1405869a0: FindNamedEntry: the store's entry for it, or null
extern "C" void* MarketplaceContent_GetOrCreate(void* content);  // 14058c5e0: MarketplaceManager::GetOrCreateBundleContent
extern "C" void* MarketplaceContent_ctor_bde20(MarketplaceContent* self, BSString* id);  // 1415bde20: constructor; the id is passed by value (the callee destroys it)
extern "C" void BSPlatform_BSUserContent_FillMarketplaceContent(void* content, void* out);  // 14058b1d0: BSPlatform::BuildModItemData
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self);  // 1415bdb80: destructor
extern "C" char* MarketplaceContent_ctor(MarketplaceContent* self, const char* other);  // 14011e4b0: copy constructor
extern "C" char* vector_Emplace_reallocate_1de30(void* self, MarketplaceContent* place, MarketplaceContent* item);  // 14011de30: vector::_Emplace_reallocate
extern "C" void DestroyElementVector_Thunk(void* self);  // 14011cbe0: ~vector
extern "C" char BSStringArray_Append_17520(void* self, void* text);  // 140117520: vector::push_back
extern "C" void MarketplaceContent_UpdateBundles(MarketplaceContent* self);  // 14058d370
extern "C" bool sub_1415bcbc0(MarketplaceContent* self, void* names);  // copies the names of its entries out
extern "C" char* BSTArrayBase_ctor(void* size);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* size);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* self);  // 140ce11f0: BSScrapArrayAllocator::Deallocate
extern "C" unsigned long long NameSet_SetBucketCount(void* self, unsigned long long buckets);  // 14058f890: src: GUESS (confidence: medium) (sets up the buckets)
extern "C" long long BSTCaseInsensitiveStringMap_FindOrInsertNode(void* self, void* result, const void* value, void* node);  // 14058e1b0: BSTCaseInsensitiveStringMap::FindOrInsertNode
extern "C" void ClearCircularList_8ed90(void* list);  // 14058ed90: ClearCircularList
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* message);  // std::_Xlength_error
extern "C" void* msvc_Vector_BSString_insert(void* self, void* place, void* first, void* last);  // 14058e7e0: vector::insert(place, first, last)
extern "C" long long vector_void_ptr_Emplace_reallocate(void* self, void* place, void* value);  // 14011a950: vector::_Emplace_reallocate
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int event, void* arguments, unsigned int unk);  // 1415bb460: BSPlatform::DispatchListenerEvent

namespace {

__forceinline void ConstructString(BSString* self, const char* text) {
    self->text = nullptr;
    self->length = 0;
    self->capacity = 0;
    BSString_Set_0d710(self, TextOf(text), 0);
}

// ContentData's copy constructor, as retail expanded it in one place.
__forceinline void CopyContentData(ContentData* self, const ContentData* other) {
    self->unk00 = other->unk00;
    self->unk04 = other->unk04;
    ConstructString(&self->unk08, other->unk08.text);
    ConstructString(&self->unk18, other->unk18.text);
}

// unordered_set::insert(text): the node is made first and the set keeps or frees it.
__forceinline void InsertName(NameSet* set, const char* text, InsertResult* result) {
    NameNode* first = set->head->next;
    NameNode* before = first->prev;
    NameNode* node = (NameNode*)MemoryManager_AllocAligned_0ec50(sizeof(NameNode));
    node->next = first;
    node->prev = before;
    ConstructString(&node->value, text);
    if (kMaxNames - set->size < 1)
        std_Xlength_error_a6ca9("list<T> too long");
    ++set->size;
    first->prev = node;
    before->next = node;
    BSTCaseInsensitiveStringMap_FindOrInsertNode(set, result, &set->head->next->value, set->head->next);
}

// The id a Creation has in the store: the text of the second string of its content data.
__forceinline void StoreId(BSString* id, const UserContent* content) {
    ContentData copy;
    BSPlatform_ContentId_ContentId_Copy(&copy, &content->contentId);
    BSString_Set_0d710(id, TextOf(copy.unk18.text), 0);
    BSPlatform_ContentId_dtor(&copy);
}

__forceinline void SendToListeners(unsigned event, void* list, bool tidy) {
    msvc::Vector<void*> arguments;
    arguments.first = nullptr;
    arguments.last = nullptr;
    arguments.endOfBlock = nullptr;
    void* argument = list;
    vector_void_ptr_Emplace_reallocate(&arguments, nullptr, &argument);
    BSPlatform_DispatchListenerEvent(event, &arguments, 0);
    if (tidy) {
        arguments.Tidy();
    } else if (arguments.first) {
        arguments.FreeBlock();
    }
}

}  // namespace

extern "C" void sub_140586f30(BSTArray<UserContent>* contents /* src: GUESS (high) */) {
    msvc::Vector<MarketplaceContent> added;
    added.first = nullptr;
    added.last = nullptr;
    added.endOfBlock = nullptr;
    msvc::Vector<BSString> names;
    names.first = nullptr;
    names.last = nullptr;
    names.endOfBlock = nullptr;
    NameSet nameSet;
    nameSet.maxLoadFactor = 0.0f;
    nameSet.head = nullptr;
    nameSet.size = 0;
    NameNode* head = (NameNode*)MemoryManager_AllocAligned_0ec50(sizeof(NameNode));
    head->next = head;
    head->prev = head;
    nameSet.head = head;
    nameSet.buckets.first = nullptr;
    nameSet.buckets.last = nullptr;
    nameSet.buckets.endOfBlock = nullptr;
    nameSet.maxLoadFactor = 1.0f;
    NameSet_SetBucketCount(&nameSet, 8);

    for (UserContent* content = contents->begin(); content != contents->end(); ++content) {
        ContentData copy;
        CopyContentData(&copy, &content->contentId);
        const bool isNew = FindMarketplaceContent(&copy) == nullptr;
        BSPlatform_ContentId_dtor(&copy);

        BSString id;
        id.text = nullptr;
        id.length = 0;
        id.capacity = 0;
        BSString_Clear(&id);
        StoreId(&id, content);
        MarketplaceContent_GetOrCreate(content);

        BSString idArgument;
        ConstructString(&idArgument, id.text);
        MarketplaceContent record;
        MarketplaceContent_ctor_bde20(&record, &idArgument);
        BSPlatform_BSUserContent_FillMarketplaceContent(content, &record);

        bool flagged = false;
        const size_t entries = (record.unk128.last - record.unk128.first);
        for (int i = 0; (size_t)i < entries; ++i) {
            if (record.unkE7) {
                flagged = true;
                break;
            }
        }
        if (!flagged || record.unkDC || record.unkD9) {
            if (isNew) {
                if (added.endOfBlock == added.last) {
                    vector_Emplace_reallocate_1de30(&added, added.last, &record);
                } else {
                    MarketplaceContent_ctor(added.last, (const char*)&record);
                    ++added.last;
                }
            }
            if (record.usesOwnName) {
                InsertResult result;
                InsertName(&nameSet, id.text, &result);
            } else {
                BSStringArray_Append_17520(&names, &id);
                MarketplaceContent_UpdateBundles(&record);
                ScrapStrings entryNames;
                entryNames.scrapHeap = nullptr;
                entryNames.data = nullptr;
                entryNames.capacity = 0;
                BSTArrayBase_ctor(&entryNames.size);
                sub_1415bcbc0(&record, &entryNames);
                if (entryNames.size) {
                    BSString* const end = entryNames.data + entryNames.size;
                    for (BSString* name = entryNames.data; name != end; ++name) {
                        InsertResult result;
                        InsertName(&nameSet, name->text, &result);
                    }
                }
                if (entryNames.data) {
                    BSString* name = entryNames.data;
                    for (unsigned left = entryNames.size; left != 0; --left)
                        FreeBlockAndNull(name++);
                    BSScrapArrayAllocator_Deallocate(&entryNames);
                    entryNames.size = 0;
                }
                BSTArrayBase_dtor_e0ca0(&entryNames.size);
            }
        }
        MarketplaceContent_dtor_bdb80(&record);
        FreeBlockAndNull(&id);
    }

    msvc_Vector_BSString_insert(&names, names.first, nameSet.head->next, nameSet.head);
    if (added.first != added.last)
        SendToListeners(10, &added, false);
    SendToListeners(11, &names, true);

    nameSet.buckets.Tidy();
    ClearCircularList_8ed90(&nameSet.head);
    if (names.first) {
        for (BSString* name = names.first; name != names.last; ++name)
            FreeBlockAndNull(name);
        names.Tidy();
    }
    DestroyElementVector_Thunk(&added);
}
