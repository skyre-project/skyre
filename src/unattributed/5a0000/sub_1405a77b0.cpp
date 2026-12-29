// name: HandleContentCommand  // src: GUESS (confidence: low) (the first handler sub_140591080 asks; commands 4..0x4c about Bethesda.net content)
// sub_1405a77b0: The Bethesda.net content commands of the mods menu. Most commands read the content they are about out of the first
// argument and start a request of the client library with it (rating, following, reporting, deleting, ...); a request that could not
// be started shows the menu's error state. Commands about the content list, the free disk space and the downloads go to their own
// helpers. Returns false for a command that is not one of these.
#include <stddef.h>
#include "bethesda_requests.h"
#include "bs_game_types.h"
#include "msvc_std.h"
#include "global_names.h"  // global names

namespace {
// The key of a piece of content: a 0x28-byte record of two numbers and two strings, made by sub_14125ac80 and destroyed by
// sub_14125ad10. src: SHAPE (no class identity)
struct ContentKey {
    int unk00;                          // 00  -1 when made
    int unk04;                          // 04
    BSString id;                        // 08  // src: GUESS (low)
    BSString name;                      // 18  the text a request is started with  // src: GUESS (medium)

    __forceinline ContentKey();
    __forceinline ContentKey(const ContentKey& other);
    __forceinline ~ContentKey();
};
static_assert(offsetof(ContentKey, name) == 0x18 && sizeof(ContentKey) == 0x28, "ContentKey layout");

// What sub_1405869a0 finds for a key: an object with the key at +8 and two more strings.  src: SHAPE
struct ContentEntry;
struct ContentEntryVtbl {
    void* unk00[2];
    bool (*IsFlag10)(ContentEntry* self);  // 10  // src: GUESS (low) (false: the request asks for the second operation)
    void* unk18[2];
    bool (*CanRequest)(ContentEntry* self);  // 28  // src: GUESS (low)
};
struct ContentEntry {
    const ContentEntryVtbl* vtbl;       // 00
    ContentKey key;                     // 08
    BSString text30;                    // 30
    BSString text40;                    // 40
};
static_assert(offsetof(ContentEntry, text40) == 0x40, "ContentEntry layout");

// One argument of a menu command (8 bytes) and the std::vector of them.  src: SHAPE
union CommandArgument {
    unsigned int number;
    void* any;
};
struct CommandArguments {
    CommandArgument* first;             // 00
    CommandArgument* last;              // 08
    CommandArgument* endOfBlock;        // 10
};

// std::function, as the client library's helpers take it (by value: the callee destroys it).  src: CRT_LIB (layout)
struct Function {
    void* storage[7];                   // 00  the functor when it fits
    void* impl;                         // 38  the functor's std::_Func_impl
};
static_assert(sizeof(Function) == 0x40, "std::function layout");

// A content list item of the content-list command: the key and one more string.  src: SHAPE
struct ListedContent {
    ContentKey key;                     // 00
    char unk28[8];                      // 28
    BSString text30;                    // 30  the string this item's destructor frees
};
static_assert(offsetof(ListedContent, text30) == 0x30 && sizeof(ListedContent) == 0x40, "ListedContent layout");

// A BSTArray whose allocator and size have constructors and destructors of their own.  src: SHAPE
template <class T>
struct ContentArray : BSTArray<T> {
    __forceinline ContentArray();
    __forceinline ~ContentArray();
};
}  // namespace

extern "C" bethesda::Requester* DAT_1432049c0;  // the requester of the Bethesda.net client
extern "C" void* DAT_143211180;  // the mods menu's state, when it is open
extern "C" char vtbl_1418f3770[];  // std::_Func_impl_no_alloc of the lambda of command 0x28
extern "C" char vtbl_1418f37e0[];  // ... of command 0x44
extern "C" char vtbl_1418f3888[];  // ... of command 0x46 (holds a ContentKey)

extern "C" void* BSPlatform_ContentId_ctor_5ac80(ContentKey* self);  // 14125ac80: ContentKey()
extern "C" void BSPlatform_ContentId_dtor(ContentKey* self);  // 14125ad10: ~ContentKey
extern "C" ContentKey* BSPlatform_ContentId_ContentId_Copy(ContentKey* destination, const ContentKey* source);  // 140584b00: ContentKey(const ContentKey&)
extern "C" bool ContentIdVector_GetFirst(CommandArguments* arguments, ContentKey* key);  // 140588f30: the key out of the first argument; false: none
extern "C" ContentEntry* FindMarketplaceContent(ContentKey* key);  // 1405869a0: the entry of a key, or null
extern "C" void MarketplaceMenu_ShowError(void* menu, unsigned state);  // 14057f5d0
extern "C" long long BNETRequester_StartRequest_f4380(bethesda::Requester* self, unsigned requestId, const char* name, const void* request);  // 1405f4380
extern "C" long long BNETRequester_StartRequest_f4ee0(bethesda::Requester* self, unsigned requestId, const char* name, bool flag);  // 1405f4ee0
extern "C" long long BNETRequester_StartRequest_f5350(bethesda::Requester* self, unsigned requestId, const char* name, unsigned number, void* value);  // 1405f5350
extern "C" long long BNETRequester_StartRequest_f55d0(bethesda::Requester* self, unsigned requestId, const ContentKey* key, const char* text30,
                                                      const char* text40, int flags);
extern "C" long long BNETRequester_StartRequest_f5c40(bethesda::Requester* self, unsigned requestId, const char* name);  // 1405f5c40
extern "C" long long sub_1405f5d40(bethesda::Requester* self, unsigned requestId, BSTArray<ListedContent>* contents);
extern "C" long long sub_1405ab400(ContentKey* key, unsigned command);
extern "C" long long sub_1405ab700(ContentKey* key);
extern "C" void sub_1405aafa0(ContentKey* key, bool flag);
extern "C" void sub_1405aa890(ContentKey* key);
extern "C" void BSPlatform_NotifyNamedEntryActivated(void* argument);  // 1405aab80
extern "C" void sub_1405aba40();
extern "C" void sub_1405abe20(unsigned char a, unsigned char b);
extern "C" void sub_1405ac260(unsigned char flag);
extern "C" void std_vector_T_ctor_acd00(msvc::Vector<void*>* out, const CommandArguments* source);  // 1405acd00: vector(const vector&)
extern "C" void CollectEnabledContent(BSTArray<ListedContent>* contents, BSTArray<ContentKey>* pending);  // 1405ae7b0
extern "C" void sub_1405aeaf0(BSTArray<ContentKey>* pending, Function* onDone);
extern "C" bool sub_1405aed00(ContentKey* key);  // takes the key by value
extern "C" bool NamedEntry_GetFlag0x8C(ContentKey* key);  // 1405891d0
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(ContentKey* key);  // 14125b1d0: takes the key by value
extern "C" void QueryCreationClubEntitlements(Function* callback);  // 140604800
extern "C" long long BSPlatform_BSBethesdaPlatform_DeleteCollection(BethesdaPlatform* self, ContentKey* key, Function* onResult);  // 141256b10: DeleteCollection
extern "C" void BSPlatform_DispatchListenerEvent(unsigned event, msvc::Vector<unsigned long long>* arguments, unsigned unk);  // 1415bb460: tells the listeners
extern "C" void vector_void_ptr_Emplace_reallocate(msvc::Vector<unsigned long long>* vector, unsigned long long* where, unsigned long long* value);  // 14011a950
extern "C" void BSTArrayHeapAllocator_ctor(void* allocator);  // 140ce0cb0: BSTArrayHeapAllocator()
extern "C" void BSTArrayBase_ctor(unsigned int* size);  // 140ce0970: BSTArrayBase()
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned int* size);  // 140ce0ca0: ~BSTArrayBase
extern "C" void BSTArrayHeapAllocator_dtor(void* allocator);  // 140ce0f30: ~BSTArrayHeapAllocator
extern "C" long long BSPlatform_BSBethesdaPlatform_UpdateContentPreference_550a0(), BSPlatform_BSBethesdaPlatform_UpdateContentPreference_551e0(), BSPlatform_BSBethesdaPlatform_UpdateContentPreference_54e20(), BSPlatform_BSBethesdaPlatform_UpdateContentPreference_552b0(), BSPlatform_BSBethesdaPlatform_UpdateContentPreference_55380();  // 1412550a0: BethesdaPlatform requests

extern "C" __declspec(dllimport) int __stdcall GetDiskFreeSpaceExA(const char* directory, unsigned long long* freeBytesAvailable,
                                                                   unsigned long long* totalBytes, unsigned long long* totalFreeBytes);

namespace {
ContentKey::ContentKey() { BSPlatform_ContentId_ctor_5ac80(this); }
ContentKey::ContentKey(const ContentKey& other) : unk00(other.unk00), unk04(other.unk04) {
    id.text = nullptr;
    id.length = 0;
    id.capacity = 0;
    BSString_Set_0d710(&id, TextOf(other.id.text), 0);
    name.text = nullptr;
    name.length = 0;
    name.capacity = 0;
    BSString_Set_0d710(&name, TextOf(other.name.text), 0);
}
ContentKey::~ContentKey() { BSPlatform_ContentId_dtor(this); }

template <class T>
ContentArray<T>::ContentArray() {
    BSTArrayHeapAllocator_ctor(this);
    BSTArrayBase_ctor(&this->size);
}
template <class T>
ContentArray<T>::~ContentArray() {
    BSTArrayBase_dtor_e0ca0(&this->size);
    BSTArrayHeapAllocator_dtor(this);
}

__forceinline void DestroyKey(ContentKey* key) { BSPlatform_ContentId_dtor(key); }
__forceinline void DestroyListed(ListedContent* item) {
    FreeBlockAndNull(&item->text30);
    BSPlatform_ContentId_dtor(&item->key);
}

// The end of a command that started a request: a request that could not be started shows the error state.
__forceinline bool Finish(long long operation) {
    if (operation == bethesda::kNoOperation && g_SetGlobal_a7770_ptr)
        MarketplaceMenu_ShowError(g_SetGlobal_a7770_ptr, 2);
    return true;
}

// A request named by a member function of the platform object (bethesda::PlatformRequest).
__forceinline long long StartRequest(unsigned requestId, const char* name, long long (*function)()) {
    struct alignas(16) {
        void* function;
        int adjustment;
    } request;
    request.function = (void*)function;
    request.adjustment = 0;
    return BNETRequester_StartRequest_f4380(g_pRequester, requestId, name, &request);
}

// The commands 7 and 8: one request when the entry of the key is not flagged (or is not there), another when it is.
__forceinline long long StartEntryRequest(ContentKey& key, unsigned requestId, long long (*function)(), unsigned flaggedId,
                                          long long (*flaggedFunction)()) {
    bool notFlagged = false;
    {
        ContentKey copy(key);
        ContentEntry* entry = FindMarketplaceContent(&copy);
        if (entry)
            notFlagged = !entry->vtbl->IsFlag10(entry);
    }
    if (notFlagged)
        return StartRequest(requestId, TextOf(key.name.text), function);
    return StartRequest(flaggedId, TextOf(key.name.text), flaggedFunction);
}

__forceinline void PushBack(msvc::Vector<unsigned long long>& vector, unsigned long long* value) {
    if (vector.last == vector.endOfBlock)
        vector_void_ptr_Emplace_reallocate(&vector, vector.last, value);
    else
        *vector.last++ = *value;
}
}  // namespace

extern "C" bool sub_1405a77b0(unsigned int command /* src: GUESS (high) */, CommandArguments* arguments /* src: GUESS (high) */) {
    long long operation;
    switch (command) {
    case 4:
    case 5: {
        alignas(16) ContentKey key;
        if (!ContentIdVector_GetFirst(arguments, &key))
            return true;
        operation = command == 4 ? StartRequest(0xCB, TextOf(key.name.text), BSPlatform_BSBethesdaPlatform_UpdateContentPreference_550a0)
                                 : StartRequest(0xCC, TextOf(key.name.text), BSPlatform_BSBethesdaPlatform_UpdateContentPreference_551e0);  // UpdateContentPreference
        break;
    }
    case 6: {
        alignas(16) ContentKey key;
        ContentIdVector_GetFirst(arguments, &key);
        return true;
    }
    case 7: {
        alignas(16) ContentKey key;
        if (!ContentIdVector_GetFirst(arguments, &key))
            return true;
        operation = StartEntryRequest(key, 0xCD, BSPlatform_BSBethesdaPlatform_UpdateContentPreference_54e20, 0xCF, BSPlatform_BSBethesdaPlatform_UpdateContentPreference_552b0);
        break;
    }
    case 8: {
        alignas(16) ContentKey key;
        if (!ContentIdVector_GetFirst(arguments, &key))
            return true;
        operation = StartEntryRequest(key, 0xCE, BSPlatform_BSBethesdaPlatform_UpdateContentPreference_54e20, 0xD0, BSPlatform_BSBethesdaPlatform_UpdateContentPreference_55380);
        break;
    }
    case 9: {
        alignas(16) ContentKey key;
        if (!ContentIdVector_GetFirst(arguments, &key))
            return true;
        operation = BNETRequester_StartRequest_f5350(g_pRequester, 0xD2, TextOf(key.name.text), arguments->first[2].number, arguments->first[3].any);
        break;
    }
    case 0xC:
    case 0xD: {
        alignas(16) ContentKey key;
        if (ContentIdVector_GetFirst(arguments, &key))
            sub_1405aafa0(&key, command == 0xC);
        return true;
    }
    case 0xF: {
        alignas(16) ContentKey key;
        if (ContentIdVector_GetFirst(arguments, &key))
            sub_1405aa890(&key);
        return true;
    }
    case 0x10:
        BSPlatform_NotifyNamedEntryActivated(arguments->first[0].any);
        return true;
    case 0x11:
    case 0x12:
        return true;
    case 0x13:
    case 0x26: {
        alignas(16) ContentKey key;
        if (!ContentIdVector_GetFirst(arguments, &key))
            return true;
        operation = sub_1405ab400(&key, command);
        break;
    }
    case 0x18:
        sub_1405aba40();
        return true;
    case 0x19: {
        const size_t count = arguments->last - arguments->first;
        sub_1405ac260(count ? (unsigned char)arguments->first[count - 1].number : 0);
        return true;
    }
    case 0x1A: {
        sub_1405abe20(0, 0);
        msvc::Vector<unsigned long long> values = {};
        BSPlatform_DispatchListenerEvent(0x15, &values, 0);
        if (values.first)
            values.FreeBlock();
        return true;
    }
    case 0x27: {
        alignas(16) ContentKey key;
        if (!ContentIdVector_GetFirst(arguments, &key))
            return true;
        operation = bethesda::kNoOperation;
        ContentEntry* entry = FindMarketplaceContent(&key);
        if (entry && entry->vtbl->CanRequest(entry)) {
            ContentKey copy(entry->key);
            const char* text40 = TextOf(entry->text40.text);
            const char* text30 = TextOf(entry->text30.text);
            operation = BNETRequester_StartRequest_f55d0(g_pRequester, 0xDE, &copy, text30, text40, 0);
        }
        break;
    }
    case 0x28: {
        msvc::Vector<void*> values;
        std_vector_T_ctor_acd00(&values, arguments);  // the callback keeps a copy of the arguments
        Function callback;
        callback.storage[0] = vtbl_1418f3770;
        callback.storage[1] = values.first;
        callback.storage[2] = values.last;
        callback.storage[3] = values.endOfBlock;
        callback.impl = &callback;
        QueryCreationClubEntitlements(&callback);
        return true;
    }
    case 0x3F: {
        alignas(16) ContentKey key;
        if (!ContentIdVector_GetFirst(arguments, &key) || NamedEntry_GetFlag0x8C(&key))
            return true;
        operation = BNETRequester_StartRequest_f4ee0(g_pRequester, 0xD7, TextOf(key.name.text), false);
        break;
    }
    case 0x43: {
        alignas(16) ContentKey key;
        if (!ContentIdVector_GetFirst(arguments, &key))
            return true;
        operation = BNETRequester_StartRequest_f5c40(g_pRequester, 0xD9, TextOf(key.name.text));
        break;
    }
    case 0x44: {
        alignas(16) ContentArray<ListedContent> contents;
        ContentArray<ContentKey> pending;
        CollectEnabledContent(&contents, &pending);
        if (pending.size) {
            Function onDone;
            onDone.storage[0] = vtbl_1418f37e0;
            onDone.impl = &onDone;
            sub_1405aeaf0(&pending, &onDone);
        } else {
            sub_1405f5d40(g_pRequester, 0xDA, &contents);
        }
        ClearArray<ContentKey>(&pending, DestroyKey);
        ClearArray<ListedContent>(&contents, DestroyListed);
        return true;
    }
    case 0x45: {
        alignas(16) ContentKey key;
        if (!ContentIdVector_GetFirst(arguments, &key))
            return true;
        alignas(8) char copy[sizeof(ContentKey)];
        return sub_1405aed00(BSPlatform_ContentId_ContentId_Copy((ContentKey*)copy, &key));
    }
    case 0x46: {
        alignas(16) ContentKey key;
        if (!ContentIdVector_GetFirst(arguments, &key))
            return true;
        alignas(8) char kept[sizeof(ContentKey)];
        ContentKey* content = BSPlatform_ContentId_ContentId_Copy((ContentKey*)kept, &key);
        alignas(8) char copy[sizeof(ContentKey)];
        if (!BSPlatform_ContentId_IsSet_AndRelease(BSPlatform_ContentId_ContentId_Copy((ContentKey*)copy, content))) {
            BSPlatform_ContentId_dtor(content);
            return true;
        }
        // the callback holds its own copy of the key
        Function onResult;
        BSPlatform_ContentId_ContentId_Copy((ContentKey*)copy, content);
        onResult.impl = nullptr;
        void** impl = (void**)GameAllocate(0x30);
        impl[0] = vtbl_1418f3888;
        BSPlatform_ContentId_ContentId_Copy((ContentKey*)(impl + 1), (ContentKey*)copy);
        onResult.impl = impl;
        BSPlatform_ContentId_dtor((ContentKey*)copy);
        alignas(8) char argument[sizeof(ContentKey)];
        const bool failed = BSPlatform_BSBethesdaPlatform_DeleteCollection(g_pBSPlatform_BSBethesdaPlatform, BSPlatform_ContentId_ContentId_Copy((ContentKey*)argument, content), &onResult) == bethesda::kNoOperation;
        BSPlatform_ContentId_dtor(content);
        return failed;
    }
    case 0x4A: {
        alignas(16) ContentKey key;
        if (!ContentIdVector_GetFirst(arguments, &key))
            return true;
        operation = sub_1405ab700(&key);
        break;
    }
    case 0x4C: {
        // the free disk space, as (total bytes, bytes free for the user)
        alignas(16) unsigned long long freeBytesAvailable;
        unsigned long long totalBytes;
        alignas(16) unsigned long long totalFreeBytes;
        GetDiskFreeSpaceExA(nullptr, &freeBytesAvailable, &totalBytes, &totalFreeBytes);
        unsigned long long available = freeBytesAvailable;
        unsigned long long total = totalBytes;
        msvc::Vector<unsigned long long> values = {};
        PushBack(values, &total);
        PushBack(values, &available);
        BSPlatform_DispatchListenerEvent(0x41, &values, 0);
        if (values.first)
            values.FreeBlock();
        return true;
    }
    default:
        return false;
    }
    return Finish(operation);
}
