// name: BSPlatform::NotifyUserContentEvent  // src: GUESS (confidence: medium) (the name fits: callers pass an event code, the user contents that a request gave and the id of the request; sends each one to the listeners)
// sub_140587640: turns each user content of a request into a MarketplaceContent record (its name, its data, and an error
// text if the content's own object is missing or not ready while the shared one is), applies what the event means
// (0x27 marks the shared content, 0x2A/0x2B/0x2C set flags, 0x2C and 0x26 tell the listeners at once), collects the
// records, adds those the event needs from elsewhere (0x28, 0x29, 0x32), and tells the listeners the event with the
// request id and the records. With onlyValid, contents with no valid name that are not marked are skipped.
#include "msvc_std.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names

namespace {
struct Struct_140587640_string {  // BSString  src: GUESS (confidence: high)
    char* data;                         // 00
    unsigned short length;              // 08
    unsigned short capacity;            // 0A
    unsigned int _pad_0C;
};
static_assert(sizeof(Struct_140587640_string) == 0x10, "Struct_140587640_string layout");

struct Struct_140587640_name {  // the part of a user content its name comes from  src: GUESS (confidence: low)
    unsigned int first;                 // 00
    unsigned int second;                // 04
    Struct_140587640_string text;       // 08
    Struct_140587640_string title;      // 18
};
static_assert(sizeof(Struct_140587640_name) == 0x28, "Struct_140587640_name layout");

struct Struct_140587640_ready;  // the object a content shares; its first virtual says whether it is ready
struct Struct_140587640_readyVtbl {
    bool (*IsReady)(Struct_140587640_ready* self);  // 00
};
struct Struct_140587640_ready {
    const Struct_140587640_readyVtbl* vtbl;
};

struct Struct_140587640_userContent {  // BSPlatform::BSUserContent  src: OTHER_BUILD (RTTI name)
    unsigned char _pad_000[0xD0];
    Struct_140587640_name name;  // 0D0
    unsigned char _pad_0f8[0xC];
    unsigned char flag104;              // 104
    unsigned char flag105;              // 105
    unsigned char _pad_106[0x9A];
    Struct_140587640_ready* ready;      // 1A0 std::shared_ptr
    msvc::RefCount* readyCount;         // 1A8
    unsigned char _pad_1b0[0xA9];
    unsigned char marked;  // 259
    unsigned char _pad_25a[0x3E];
    void* flagChoice;  // 298 non-null: flag105 counts instead of flag104
    unsigned char _pad_2a0[8];
};
static_assert(sizeof(Struct_140587640_userContent) == 0x2A8, "Struct_140587640_userContent layout");

struct Struct_140587640_contents {  // BSTArray<BSPlatform::BSUserContent>
    Struct_140587640_userContent* data;  // 00
    unsigned int capacity;               // 08
    unsigned int _pad_0C;
    unsigned int size;  // 10
};

struct Struct_140587640_shared {  // what sub_14058c5e0 finds or makes for a content  src: GUESS (confidence: low)
    unsigned char _pad_00[0x88];
    unsigned char marked;  // 88
    unsigned char _pad_89;
    unsigned char flag8A;               // 8A
    unsigned char flag8B;               // 8B
    unsigned char _pad_8c[0x2C];
    Struct_140587640_ready* ready;      // B8 std::shared_ptr
    msvc::RefCount* readyCount;         // C0
};
static_assert(sizeof(Struct_140587640_shared) == 0xC8, "Struct_140587640_shared layout");

struct Struct_140587640_record {  // MarketplaceContent, built on the stack  src: OTHER_BUILD (RTTI name)
    unsigned char _pad_00[0xE5];
    unsigned char flagE5;  // E5
    unsigned char _pad_e6[0x8A];
};
static_assert(sizeof(Struct_140587640_record) == 0x170, "Struct_140587640_record layout");

struct Struct_140587640_names {  // BSTArray<BSString> with its allocator and size made apart
    Struct_140587640_string* data;      // 00 allocator
    unsigned int capacity;              // 08
    unsigned int _pad_0C;
    unsigned int size;  // 10
    unsigned int _pad_14;
};
static_assert(sizeof(Struct_140587640_names) == 0x18, "Struct_140587640_names layout");

typedef Struct_140587640_string Str;
typedef Struct_140587640_name Name;
typedef Struct_140587640_userContent UserContent;
typedef Struct_140587640_shared Shared;
typedef Struct_140587640_record Record;
typedef msvc::Vector<Record> Records;
typedef msvc::Vector<void*> Arguments;
}  // namespace

extern "C" char DAT_141b58020[];  // ""
extern "C" void* DAT_1431e0138;  // the Bethesda.net platform

extern "C" void BSPlatform_BSUserContent_ctor_84ba0(UserContent* self, const UserContent* other);  // 140584ba0: BSUserContent copy constructor
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(UserContent* self);  // 14125d0f0: ~BSUserContent
extern "C" bool BSPlatform_BSUserContent_IsDownloaded(UserContent* self);  // 14125d340: has a valid name
extern "C" Shared* MarketplaceContent_GetOrCreate(UserContent* self);  // 14058c5e0
extern "C" void BSString_Clear(Str* self);  // 14010c3b0
extern "C" bool BSString_Set_0d710(Str* self, const char* text, unsigned int reserve);  // 14010d710: BSString::Set
extern "C" void FreeBlockAndNull(Str* self);  // 14010d6a0: ~BSString
extern "C" Name* BSPlatform_ContentId_ContentId_Copy(Name* self, const Name* other);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(Name* self);  // 14125ad10
extern "C" void MarketplaceContent_ctor_bde20(Record* self, Str* name);  // 1415bde20: MarketplaceContent(BSString name), takes the name
extern "C" void BSPlatform_BSUserContent_FillMarketplaceContent(UserContent* self, Record* record);  // 14058b1d0
extern "C" void MakeContentImageName(Name* name, unsigned char code, msvc::String* text);  // 14058a840: takes the name
extern "C" void sub_1415bd560(Record* self, const char* error);
extern "C" void sub_1415bd870(Record* self, unsigned char value);
extern "C" void MarketplaceContentEntry_SetOwned(Record* self, unsigned char value);  // 1415bd8d0
extern "C" void sub_1415bd8e0(Record* self, unsigned char value);
extern "C" void sub_1415bd9e0(Record* self, unsigned char value);
extern "C" void MarketplaceContent_UpdateBundles(Record* self);  // 14058d370
extern "C" void MarketplaceContent_dtor_bdb80(Record* self);  // 1415bdb80: ~MarketplaceContent
extern "C" void** vector_void_ptr_Emplace_reallocate(Arguments* self, void** where, const void* value);  // 14011a950: emplace with reallocation
extern "C" Record* vector_Emplace_reallocate_1de30(Records* self, Record* where, const Record* value);  // 14011de30
extern "C" Record* MarketplaceContent_ctor(Record* self, const Record* other);  // 14011e4b0: MarketplaceContent copy constructor
extern "C" void DestroyElementVector_Thunk(Records* self);  // 14011cbe0: ~vector
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int event, Arguments* arguments, unsigned int unused);  // 1415bb460: tells the listeners
extern "C" const char* sub_1415bd020(unsigned int id);
extern "C" void BSTArrayHeapAllocator_ctor(Struct_140587640_names* self);  // 140ce0cb0: BSTArrayHeapAllocator()
extern "C" void BSTArrayBase_ctor(unsigned int* size);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_Deallocate(Struct_140587640_names* self);  // 140ce0ed0: BSTArrayHeapAllocator::Deallocate
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned int* size);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(Struct_140587640_names* self);  // 140ce0f30: ~BSTArrayHeapAllocator
extern "C" void sub_141256100(void* platform, const char* name, Struct_140587640_names* result);
extern "C" void GetMarketplaceContentMatchingNames(Records* self, const Struct_140587640_names* names);  // 14058cb80
extern "C" void MarketplaceContent_GatherUniqueContent(Records* self);  // 14058ce10
extern "C" void MarketplaceContent_GetUniqueActiveEntries(Records* self);  // 14058cfe0

namespace {
inline const char* Text(const char* text) { return text ? text : str_Empty_19; }

// BSString(const BSString&)
inline void CopyString(Str* self, const Str& other) {
    self->data = nullptr;
    self->length = 0;
    self->capacity = 0;
    BSString_Set_0d710(self, Text(other.data), 0);
}

// tells the listeners event 3 about one record
inline void NotifyRecord(unsigned int event, Record* record) {
    Arguments arguments = {};
    void* argument = record;
    vector_void_ptr_Emplace_reallocate(&arguments, nullptr, &argument);
    MarketplaceContent_UpdateBundles(record);
    BSPlatform_DispatchListenerEvent(event, &arguments, 0);
    if (arguments.first)
        arguments.FreeBlock();
}
}  // namespace

extern "C" void sub_140587640(unsigned int event /* src: GUESS (high) */, Struct_140587640_contents* contents /* src: GUESS (high) */,
                              unsigned int id /* src: GUESS (medium) */, bool onlyValid /* src: GUESS (medium) */) {
    Records records = {};
    UserContent* it = contents->size ? contents->data : nullptr;
    for (;;) {
        unsigned int size = contents->size;
        if (it == (size ? contents->data + size : nullptr))
            break;
        alignas(16) UserContent content;
        BSPlatform_BSUserContent_ctor_84ba0(&content, it);
        if (onlyValid) {
            if (!BSPlatform_BSUserContent_IsDownloaded(&content) && !content.marked) {
                BSPlatform_BSUserContent_dtor_5d0f0(&content);
                ++it;
                continue;
            }
        } else {
            BSPlatform_BSUserContent_IsDownloaded(&content);
        }
        Shared* shared = MarketplaceContent_GetOrCreate(&content);
        if (event == 0x27)
            shared->marked = 1;

        Str name;
        name.data = nullptr;
        name.length = 0;
        name.capacity = 0;
        BSString_Clear(&name);
        {
            Name copy;
            BSPlatform_ContentId_ContentId_Copy(&copy, &content.name);
            BSString_Set_0d710(&name, Text(copy.title.data), 0);
            BSPlatform_ContentId_dtor(&copy);
        }
        Str nameArgument;
        CopyString(&nameArgument, name);
        alignas(16) Record record;
        MarketplaceContent_ctor_bde20(&record, &nameArgument);
        BSPlatform_BSUserContent_FillMarketplaceContent(&content, &record);

        msvc::RefCount* sharedCount = shared->readyCount;
        if (sharedCount) {
            _InterlockedIncrement(&sharedCount->uses);
            sharedCount = shared->readyCount;
        }
        Struct_140587640_ready* sharedReady = shared->ready;
        if (sharedReady && sharedReady->vtbl->IsReady(sharedReady)) {
            msvc::RefCount* ownCount = content.readyCount;
            if (ownCount) {
                _InterlockedIncrement(&ownCount->uses);
                ownCount = content.readyCount;
            }
            Struct_140587640_ready* ownReady = content.ready;
            if (!ownReady || !ownReady->vtbl->IsReady(ownReady)) {
                // the error text: 'B' and the content's name
                msvc::String error;
                error.size = 0;
                error.capacity = 15;
                error.inlineChars[0] = 0;
                Name copy;
                copy.first = content.name.first;
                copy.second = content.name.second;
                CopyString(&copy.text, content.name.text);
                CopyString(&copy.title, content.name.title);
                Name argument;
                argument.first = copy.first;
                argument.second = copy.second;
                CopyString(&argument.text, copy.text);
                CopyString(&argument.title, copy.title);
                MakeContentImageName(&argument, 0x42, &error);
                sub_1415bd560(&record, error.Data());
                BSPlatform_ContentId_dtor(&copy);
                if (error.capacity >= 16)
                    msvc::Deallocate(error.heapChars, error.capacity + 1);
            }
            if (ownCount)
                ownCount->Release();
        }

        bool keep = true;
        if (event == 0x2B) {
            sub_1415bd870(&record, 1);
        } else if (event == 0x2C) {
            unsigned char flag = content.flagChoice ? content.flag105 : content.flag104;
            if (!flag && !content.flag104) {
                keep = false;
            } else {
                shared->flag8B = content.flagChoice ? content.flag105 : content.flag104;
                MarketplaceContentEntry_SetOwned(&record, content.flagChoice ? content.flag105 : content.flag104);
                shared->flag8A = content.flag104;
                sub_1415bd8e0(&record, content.flag104);
                NotifyRecord(3, &record);
            }
        } else if (event == 0x2A) {
            record.flagE5 = 1;
            sub_1415bd9e0(&record, 1);
        }
        if (keep) {
            if (event == 0x26)
                NotifyRecord(event - 0x23, &record);
            if (records.last == records.endOfBlock) {
                vector_Emplace_reallocate_1de30(&records, records.last, &record);
            } else {
                MarketplaceContent_ctor(records.last, &record);
                ++records.last;
            }
        }

        if (sharedCount)
            sharedCount->Release();
        MarketplaceContent_dtor_bdb80(&record);
        FreeBlockAndNull(&name);
        BSPlatform_BSUserContent_dtor_5d0f0(&content);
        ++it;
    }

    if (event == 0x32) {
        if (const char* name = sub_1415bd020(id)) {
            Struct_140587640_names names;
            BSTArrayHeapAllocator_ctor(&names);
            BSTArrayBase_ctor(&names.size);
            sub_141256100(g_pBSPlatform_BSBethesdaPlatform, name, &names);
            GetMarketplaceContentMatchingNames(&records, &names);
            if (Str* entry = names.data) {
                for (unsigned long long left = names.size; left; --left) {
                    FreeBlockAndNull(entry);
                    ++entry;
                }
                BSTArrayHeapAllocator_Deallocate(&names);
                names.size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&names.size);
            BSTArrayHeapAllocator_dtor(&names);
        }
    } else if (event == 0x29) {
        MarketplaceContent_GatherUniqueContent(&records);
    } else if (event == 0x28) {
        MarketplaceContent_GetUniqueActiveEntries(&records);
    }

    Arguments arguments = {};
    // the request id goes in as a pointer-sized argument; retail stores only its low 4 bytes, the rest is what the
    // stack held
    unsigned int requestId[2];
    requestId[0] = id;
    vector_void_ptr_Emplace_reallocate(&arguments, nullptr, requestId);
    void* recordsArgument = &records;
    if (arguments.endOfBlock == arguments.last) {
        vector_void_ptr_Emplace_reallocate(&arguments, arguments.last, &recordsArgument);
    } else {
        *arguments.last = &records;
        ++arguments.last;
    }
    BSPlatform_DispatchListenerEvent(event, &arguments, 0);
    if (arguments.first) {
        arguments.FreeBlock();
        arguments.first = nullptr;
        arguments.last = nullptr;
        arguments.endOfBlock = nullptr;
    }
    DestroyElementVector_Thunk(&records);
}
