// name: MarketplaceDataProducer::HandleCommand  // src: GUESS (confidence: medium) (the command switch of the Creations menu: called by the menu's command dispatch sub_1405802c0 with the command code and its arguments; returns whether a handler took the command)
// sub_140591080: carries out a command of the Creations (Bethesda.net mods) menu. Four other handlers get it first; the
// rest start searches and requests of the Bethesda.net client, or fetch content that the game already has. Returns false
// for a command nobody knows.
#include "bethesda_member_request.h"
#include "bs_game_types.h"
#include "global_names.h"  // global names

namespace {
struct Opaque_140591080_producer;  // MarketplaceDataProducer; passed on only

// Struct_140591080_argument: one argument of a menu command; src: SHAPE
union Struct_140591080_argument {
    const char* text;  // src: GUESS (medium)
    unsigned int number;  // src: GUESS (medium)
    void* any;
};
static_assert(sizeof(Struct_140591080_argument) == 8, "Struct_140591080_argument layout");

// Struct_140591080_arguments: a std::vector of them; src: SHAPE
struct Struct_140591080_arguments {
    Struct_140591080_argument* first;       // 00
    Struct_140591080_argument* last;        // 08
    Struct_140591080_argument* endOfBlock;  // 10
};

// Struct_140591080_item: what sub_140594780 reads out of the arguments; src: SHAPE
struct Struct_140591080_item {
    unsigned int id;  // 00  // src: GUESS (medium)
    unsigned int _pad_04;
    BSString name;                      // 08  // src: GUESS (medium)
    unsigned int count;                 // 18  // src: GUESS (medium)
    unsigned int _pad_1C;
};
static_assert(sizeof(Struct_140591080_item) == 0x20, "Struct_140591080_item layout");

// Struct_140591080_list: a BSTArray whose allocator and size have constructors of their own; src: SHAPE
template <class T>
struct Struct_140591080_list : BSTArray<T> {
    __forceinline Struct_140591080_list();
    __forceinline ~Struct_140591080_list();
};

// Struct_140591080_keys: the array of a search, destroyed by its own function; src: SHAPE
struct Struct_140591080_keys {
    void* data;                         // 00
    unsigned int capacity;              // 08
    unsigned int _pad_0C;
    unsigned int size;  // 10
    unsigned int _pad_14;
};

// Struct_140591080_content: BSPlatform::BSUserContent, of which only the destructor is called; src: SHAPE
struct Struct_140591080_content;
struct Struct_140591080_contentVtbl {
    void* (*Destroy)(Struct_140591080_content* self, unsigned int flags);  // 00  scalar deleting destructor
};
struct Struct_140591080_content {
    const Struct_140591080_contentVtbl* vtbl;  // 000
    unsigned char _pad_008[0x2A0];
};
static_assert(sizeof(Struct_140591080_content) == 0x2A8, "Struct_140591080_content layout");

// Struct_140591080_key: an item of the key list sub_1406043d0 makes; src: SHAPE
struct Struct_140591080_key {
    unsigned char unk00[0x28];
};

// Struct_140591080_search: the description of a search for mods; src: SHAPE
struct Struct_140591080_search {
    unsigned long long page;            // 00  // src: GUESS (medium)
    long long pageSize;                 // 08  // src: GUESS (medium)
    int sort;                           // 10  // src: GUESS (low)
    int order;                          // 14  // src: GUESS (low)
    int unk18;                          // 18
    unsigned int _pad_1C;
    void* unk20;                        // 20  not set here
    BSString text;                      // 28  // src: GUESS (medium)
    BSString author;                    // 38  // src: GUESS (low)
    Struct_140591080_keys keys;         // 48
    __forceinline Struct_140591080_search();
    __forceinline ~Struct_140591080_search();
};
static_assert(offsetof(Struct_140591080_search, keys) == 0x48 && sizeof(Struct_140591080_search) == 0x60, "Struct_140591080_search layout");

enum : unsigned int {
    kSearchByText = 0x10,  // src: GUESS (low)
};
}  // namespace

extern "C" bethesda::Requester* DAT_1432049c0;  // the requester of the Bethesda.net client
extern "C" const int DAT_141acdecc;  // the page size of a search, by default
extern "C" unsigned int DAT_1420d4fe0;  // the page size the menu asks for
extern "C" void BSTArrayHeapAllocator_ctor(void* allocator);  // 140ce0cb0: BSTArrayHeapAllocator()
extern "C" void BSTArrayBase_ctor(unsigned int* size);  // 140ce0970: BSTArrayBase()
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned int* size);  // 140ce0ca0: ~BSTArrayBase
extern "C" void BSTArrayHeapAllocator_dtor(void* allocator);  // 140ce0f30: ~BSTArrayHeapAllocator
extern "C" void BSTArray_BSString_dtor(Struct_140591080_keys* keys);  // 140144690: ~BSTArray

template <class T>
Struct_140591080_list<T>::Struct_140591080_list() {
    BSTArrayHeapAllocator_ctor(this);
    BSTArrayBase_ctor(&this->size);
}
template <class T>
Struct_140591080_list<T>::~Struct_140591080_list() {
    BSTArrayBase_dtor_e0ca0(&this->size);
    BSTArrayHeapAllocator_dtor(this);
}
Struct_140591080_search::Struct_140591080_search() {
    page = 1;
    pageSize = kInt32_100_copy2;
    sort = -1;
    order = -1;
    unk18 = -1;
    text.text = nullptr;
    text.length = 0;
    text.capacity = 0;
    author.text = nullptr;
    author.length = 0;
    author.capacity = 0;
    BSTArrayHeapAllocator_ctor(&keys);
    BSTArrayBase_ctor(&keys.size);
}
Struct_140591080_search::~Struct_140591080_search() {
    BSTArray_BSString_dtor(&keys);
    FreeBlockAndNull(&author);
    FreeBlockAndNull(&text);
}

extern "C" bool sub_1405a77b0(unsigned int command, Struct_140591080_arguments* arguments);
extern "C" bool sub_140596ba0(unsigned int command, Struct_140591080_arguments* arguments);
extern "C" bool sub_14059b9c0(unsigned int command, Struct_140591080_arguments* arguments);
extern "C" bool sub_140585fb0(unsigned int command, Struct_140591080_arguments* arguments);
extern "C" bool sub_140582850(unsigned int command, Struct_140591080_arguments* arguments);
extern "C" Struct_140591080_item* MarketplaceDataProducer_GetCommandItem(Struct_140591080_item* item, Struct_140591080_arguments* arguments);  // 140594780
extern "C" void MarketplaceContentCollection_EnumerateContentNames(Opaque_140591080_producer* self);  // 1405947e0
extern "C" void sub_140594b60(Opaque_140591080_producer* self, Struct_140591080_item* item);  // takes the item (by value)
extern "C" void sub_140594ef0(Opaque_140591080_producer* self, Struct_140591080_item* item);  // takes the item (by value)
extern "C" void BSPlatform_PopulateMarketplaceContent(Opaque_140591080_producer* self);  // 140595b40
extern "C" void sub_140596080(Opaque_140591080_producer* self, Struct_140591080_arguments* arguments);
extern "C" void sub_1415c1ca0(unsigned int command, Struct_140591080_arguments* arguments);
extern "C" bool sub_1412566d0(BethesdaPlatform* platform, void** handle);
extern "C" bool sub_1412566f0(BethesdaPlatform* platform, void** handle);
extern "C" bool sub_141256710(BethesdaPlatform* platform, const char* name, void** handle);
extern "C" void BSFixedString_Release(void** handle);  // 140eb1100: lets the handle go
extern "C" void BSPlatform_NotifyUserContentEvent(unsigned int what, BSTArray<Struct_140591080_content>* contents, unsigned int id, bool unk4);  // 140587640: the content the game has
extern "C" void GetCreationClubContentIds(BSTArray<Struct_140591080_key>* keys);  // 1406043d0
extern "C" void BSPlatform_ContentId_dtor(Struct_140591080_key* key);  // 14125ad10: ~key
extern "C" long long BNETRequester_StartRequestWithArgument(bethesda::Requester* self, unsigned int requestId, unsigned int state, const void* argument,
                                   const bethesda::PlatformRequest* request);
extern "C" long long BNETRequester_StartRequest_f50c0(bethesda::Requester* self, unsigned int requestId, const bethesda::PlatformRequest* request, unsigned int state);  // 1405f50c0
extern "C" long long BNETRequester_SearchContentList(bethesda::Requester* self, unsigned int requestId, const void* what, const void* context);  // 1405f5190
extern "C" long long BNETRequester_RequestCuratedList(bethesda::Requester* self, unsigned int requestId, const void* what, unsigned int state);  // 1405f5270
extern "C" long long BNETRequester_StartRequest_f5b70(bethesda::Requester* self, unsigned int requestId, const bethesda::PlatformRequest* request, unsigned int state);  // 1405f5b70
// the requests: member functions of the Bethesda.net platform
extern "C" long long BSPlatform_BSBethesdaPlatform_CallFirstProvider(BethesdaPlatform* platform, const void* argument, bethesda::Callback* callback);  // 141255fc0
extern "C" long long BSPlatform_BSBethesdaPlatform_StartSearch_ForId(BethesdaPlatform* platform, const void* argument, bethesda::Callback* callback);  // 141255cd0
extern "C" long long BSPlatform_BSBethesdaPlatform_SearchDefault(BethesdaPlatform* platform, bethesda::Callback* callback);  // 141255a50
extern "C" long long BSPlatform_BSBethesdaPlatform_SearchPlayerContent(BethesdaPlatform* platform, bethesda::Callback* callback);  // 141255990
extern "C" long long BSPlatform_BSBethesdaPlatform_RequestFollowed_557e0(BethesdaPlatform* platform, bethesda::Callback* callback);  // 1412557e0
extern "C" long long BSPlatform_BSBethesdaPlatform_QuerySubscribed_556f0(BethesdaPlatform* platform, bethesda::Callback* callback);  // 1412556f0
extern "C" long long BSPlatform_BSBethesdaPlatform_QueryAuthoredContent_55540(BethesdaPlatform* platform, bethesda::Callback* callback);  // 141255540
extern "C" long long BSPlatform_BSBethesdaPlatform_QueryAuthored(BethesdaPlatform* platform, bethesda::Callback* callback);  // 141255600
extern "C" long long BSPlatform_BSBethesdaPlatform_CallProvider_56800(BethesdaPlatform* platform, bethesda::Callback* callback);  // 141256800

namespace {
template <class Function>
__forceinline bethesda::PlatformRequest Request(Function function) {
    bethesda::PlatformRequest request;  // src: GUESS (high)
    request.function = (void*)function;
    request.adjustment = 0;
    return request;
}

__forceinline void DestroyContent(Struct_140591080_content* content) {
    content->vtbl->Destroy(content, 0);
}

// Requests by id: the request that sub_140594780 reads out of the arguments, with its id as the state.
template <class Function>
__forceinline void RequestById(Struct_140591080_arguments* arguments, unsigned int requestId, Function function) {
    Struct_140591080_item item;  // src: GUESS (high)
    MarketplaceDataProducer_GetCommandItem(&item, arguments);
    const bethesda::PlatformRequest request = Request(function);  // src: GUESS (high)
    BNETRequester_StartRequest_f50c0(g_pRequester, requestId, &request, item.id);
    FreeBlockAndNull(&item.name);
}

// A content the platform has a handle for is asked for; otherwise the game's own list of it is fetched and dropped.
template <class Find>
__forceinline void RequestContent(Struct_140591080_arguments* arguments, Find find, unsigned int requestId, unsigned int what,
                                  bool unk4) {
    Struct_140591080_item item;  // src: GUESS (high)
    MarketplaceDataProducer_GetCommandItem(&item, arguments);
    void* handle = nullptr;  // src: GUESS (high)
    if (find(&item, &handle)) {
        BNETRequester_RequestCuratedList(g_pRequester, requestId, handle, item.id);
    } else {
        Struct_140591080_list<Struct_140591080_content> contents;  // src: GUESS (high)
        BSPlatform_NotifyUserContentEvent(what, &contents, item.id, unk4);
        ClearArray<Struct_140591080_content>(&contents, DestroyContent);
    }
    BSFixedString_Release(&handle);
    FreeBlockAndNull(&item.name);
}

// Searches with a sort of their own; a count in the arguments is the page size.
__forceinline void SortedSearch(Struct_140591080_arguments* arguments, unsigned int requestId, int sort, int order, int unk18) {
    Struct_140591080_item item;  // src: GUESS (high)
    MarketplaceDataProducer_GetCommandItem(&item, arguments);
    const unsigned int count = item.count;  // src: GUESS (high)
    {
        Struct_140591080_search search;  // src: GUESS (high)
        search.pageSize = count ? count : g_MarketplaceDataProducer_HandleCommand_int;
        search.sort = sort;
        if (order != -1)
            search.order = order;
        search.unk18 = unk18;
        const bethesda::PlatformRequest request = Request(BSPlatform_BSBethesdaPlatform_StartSearch_ForId);  // src: GUESS (high)
        BNETRequester_StartRequestWithArgument(g_pRequester, requestId, requestId, &search, &request);
    }
    FreeBlockAndNull(&item.name);
}
}  // namespace

extern "C" bool sub_140591080(Opaque_140591080_producer* self /* src: GUESS (medium) */, unsigned int command /* src: GUESS (high) */,
                              Struct_140591080_arguments* arguments /* src: GUESS (high) */) {
    if (sub_1405a77b0(command, arguments) || sub_140596ba0(command, arguments) || sub_14059b9c0(command, arguments) ||
        sub_140585fb0(command, arguments) || sub_140582850(command, arguments))
        return true;

    switch (command) {
    case 0x14: {  // search by text
        const char* text = arguments->first[0].text;  // src: GUESS (high)
        if (!text || !*text)
            return true;
        Struct_140591080_search search;  // src: GUESS (high)
        search.page = 1;
        search.pageSize = g_MarketplaceDataProducer_HandleCommand_int;
        const bool byAuthor = arguments->last - arguments->first > 1 && arguments->first[1].number == 1;  // src: GUESS (low)
        BSString_Set_0d710(byAuthor ? &search.author : &search.text, text, 0);
        const bethesda::PlatformRequest request = Request(BSPlatform_BSBethesdaPlatform_CallFirstProvider);  // src: GUESS (high)
        BNETRequester_StartRequestWithArgument(g_pRequester, kSearchByText, kSearchByText, &search, &request);
        return true;
    }
    case 0x2D:
        MarketplaceContentCollection_EnumerateContentNames(self);
        return true;
    case 0x2E:
        RequestContent(
            arguments, [](Struct_140591080_item*, void** handle) { return sub_1412566f0(g_pBSPlatform_BSBethesdaPlatform, handle); }, 6, 0x26, true);
        return true;
    case 0x2F:
        RequestContent(
            arguments, [](Struct_140591080_item*, void** handle) { return sub_1412566d0(g_pBSPlatform_BSBethesdaPlatform, handle); }, 2, 0x25, false);
        return true;
    case 0x30: {
        Struct_140591080_item item;  // src: GUESS (high)
        MarketplaceDataProducer_GetCommandItem(&item, arguments);
        const bethesda::PlatformRequest first = Request(BSPlatform_BSBethesdaPlatform_SearchDefault);  // src: GUESS (high)
        BNETRequester_StartRequest_f50c0(g_pRequester, 3, &first, item.id);
        const bethesda::PlatformRequest second = Request(BSPlatform_BSBethesdaPlatform_SearchPlayerContent);  // src: GUESS (high)
        BNETRequester_StartRequest_f50c0(g_pRequester, 3, &second, item.id);
        FreeBlockAndNull(&item.name);
        return true;
    }
    case 0x31: {
        Struct_140591080_item item;  // src: GUESS (high)
        sub_140594b60(self, MarketplaceDataProducer_GetCommandItem(&item, arguments));
        return true;
    }
    case 0x32: {
        Struct_140591080_item item;  // src: GUESS (high)
        MarketplaceDataProducer_GetCommandItem(&item, arguments);
        {
            Struct_140591080_list<Struct_140591080_key> keys;  // src: GUESS (high)
            GetCreationClubContentIds(&keys);
            BNETRequester_SearchContentList(g_pRequester, 5, &keys, TextOf(item.name.text));
            ClearArray<Struct_140591080_key>(&keys, BSPlatform_ContentId_dtor);
        }
        FreeBlockAndNull(&item.name);
        return true;
    }
    case 0x33:
        sub_1415c1ca0(0x28, arguments);
        return true;
    case 0x34:
        RequestById(arguments, 7, BSPlatform_BSBethesdaPlatform_RequestFollowed_557e0);
        return true;
    case 0x35: {
        Struct_140591080_item item;  // src: GUESS (high)
        sub_140594ef0(self, MarketplaceDataProducer_GetCommandItem(&item, arguments));
        return true;
    }
    case 0x36:
        RequestById(arguments, 9, BSPlatform_BSBethesdaPlatform_QuerySubscribed_556f0);
        return true;
    case 0x37: {
        Struct_140591080_item item;  // src: GUESS (high)
        MarketplaceDataProducer_GetCommandItem(&item, arguments);
        const bethesda::PlatformRequest first = Request(BSPlatform_BSBethesdaPlatform_QueryAuthoredContent_55540);  // src: GUESS (high)
        BNETRequester_StartRequest_f50c0(g_pRequester, 0xA, &first, item.id);
        const bethesda::PlatformRequest second = Request(BSPlatform_BSBethesdaPlatform_QueryAuthored);  // src: GUESS (high)
        BNETRequester_StartRequest_f50c0(g_pRequester, 0xB, &second, item.id);
        FreeBlockAndNull(&item.name);
        return true;
    }
    case 0x38:
        SortedSearch(arguments, 0xD, 0x10, -1, 3);
        return true;
    case 0x39:
        SortedSearch(arguments, 0xE, 0x11, -1, 2);
        return true;
    case 0x3A:
        SortedSearch(arguments, 0xF, 0xB, 1, 2);
        return true;
    case 0x3C:
        RequestContent(
            arguments, [](Struct_140591080_item* item, void** handle) { return sub_141256710(g_pBSPlatform_BSBethesdaPlatform, TextOf(item->name.text), handle); },
            0x13, 0x33, true);
        return true;
    case 0x3D:
        BSPlatform_PopulateMarketplaceContent(self);
        return true;
    case 0x3E:
        sub_140596080(self, arguments);
        return true;
    case 0x41: {
        const bethesda::PlatformRequest request = Request(BSPlatform_BSBethesdaPlatform_CallProvider_56800);  // src: GUESS (high)
        BNETRequester_StartRequest_f5b70(g_pRequester, 0xC, &request, 0);
        return true;
    }
    default:
        return false;
    }
}
