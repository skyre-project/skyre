// name: QueryCreationClubEntitlements  // src: GUESS (confidence: medium) (calls the function at once if all answers are known, else queues it or asks the platform about each Creation Club item)
// sub_140604800: somebody wants to be called once it is known which of the 74 downloads that are on a list the player has. If that is known they are called at
// once; if the questions are on their way they are put on a list. Otherwise the shop is asked about each download. False if it can't be asked.
// locals: src: GUESS (confidence: high) (named from their use)
#include <windows.h>
#include <stdint.h>
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140604800_NameOf_DAT_1431e0138: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140604800_NameOf_DAT_1431e0138 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140604800_NameOf_DAT_1431e0138) == 0x14, "Struct_140604800_NameOf_DAT_1431e0138 layout");
}

namespace {
struct BSStr;
struct Allocator;
}
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* std_Func_impl_no_alloc_ctor_04d10(char* self, char* src);  // 140604d10
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long sub_141256330(char* self, void* id, void* cb);  // asks the shop: which download, whom to call; -1 if it fails
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsEmpty(void* self);  // 14125b030
extern "C" __declspec(noreturn) void std_Xbad_function_call();
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];
extern "C" char* DAT_1431e0138;  // the shop
extern "C" CRITICAL_SECTION DAT_143211b70;  // for the list of those who wait
extern "C" char* DAT_143211b98;  // that list: a BSTArray of functions; the next two are parts of it
extern "C" unsigned int DAT_143211ba0;
extern "C" unsigned int DAT_143211ba8;
extern "C" char DAT_143211be0[];  // 30 bytes behind the start of the list of downloads
extern "C" unsigned int DAT_1432147a0;  // questions on their way
extern "C" bool DAT_1432147a4;  // all are answered
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, Allocator* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {

struct Allocator {
    void* vtable;
    void* array;
};

struct BSStr {  // BSString
    char* data;
    uint16_t size;
    uint16_t capacity;
    uint32_t _pad_C;
    __forceinline void Init() {
        data = nullptr;
        size = capacity = 0;
    }
    __forceinline void Set(const BSStr& other) { BSString_Set_0d710(this, other.data ? other.data : str_Empty_19, 0); }
};

struct Download {  // the shop's name for it
    int first, second;  // src: GUESS (low)
    BSStr name;                         // 08
    BSStr otherName;                    // 18
    __forceinline Download() { BSPlatform_ContentId_ctor_5ac80(this); }
    __forceinline Download(const Download& other) { CopyFrom(other); }
    __forceinline void CopyFrom(const Download& other) {
        name.Init();
        otherName.Init();
        *this = other;
    }
    __forceinline Download& operator=(const Download& other) {
        first = other.first;
        second = other.second;
        name.Set(other.name);
        otherName.Set(other.otherName);
        return *this;
    }
    __forceinline ~Download() { BSPlatform_ContentId_dtor((char*)this); }
};
static_assert(sizeof(Download) == 0x28, "download id layout");

struct ListEntry {  // the same download in three shops
    Download inShop7, inShop6, inOthers;  // src: GUESS (medium)
    unsigned char _pad_78[0x20];
};
static_assert(sizeof(ListEntry) == 0x98, "download list layout");
const unsigned kDownloads = 74;

__forceinline const Download& NameOf(const ListEntry& entry) {
    switch (((Struct_140604800_NameOf_DAT_1431e0138*)g_pBSPlatform_BSBethesdaPlatform)->unk10) {  // which shop it is
    case 6: return entry.inShop6;
    case 7: return entry.inShop7;
    default: return entry.inOthers;
    }
}

struct Function {  // std::function<void(bool)>
    struct Target {
        virtual Target* CopyTo(void* storage);
        virtual Target* MoveTo(void* storage);
        virtual void Call(bool* argument);
        virtual void* GetType();
        virtual void Delete(bool isOnHeap);
    };
    char storage[56];
    Target* target;

    __forceinline Function() : target(nullptr) {}
    __forceinline Function(const Function& other) : target(nullptr) {
        if (other.target) target = other.target->CopyTo(this);
    }
    __forceinline void Clear() {
        if (!target) return;
        target->Delete((void*)target != (void*)this);
        target = nullptr;
    }
};
static_assert(sizeof(Function) == 0x40, "std::function layout");

struct Question {  // what is done with the answer: a lambda with these values
    Download download;
    unsigned index;
    unsigned _pad_2C;
    Function whenKnown;
    __forceinline Question(const Download& itsDownload, unsigned itsIndex, const Function& function)
        : download(itsDownload), index(itsIndex), whenKnown(function) {}
    __forceinline ~Question() { whenKnown.Clear(); }
};

__forceinline void PutOnList(const Function& function) {
    Allocator allocator = {vtbl_1417e16e8, &g_DeferredCallbackRegistry_Flush_BSTArrayHeapAllocator};
    const unsigned index = BSTArrayBase_AddUninitialized(&g_DeferredCallbackRegistry_Flush_BSTArrayBase, &allocator, g_BSPlatform_RegisterOrDeferCallback_int, sizeof(Function));
    allocator.vtable = vtbl_1417e1408;
    if (index == 0xFFFFFFFF) return;
    Function* const added = (Function*)g_DeferredCallbackRegistry_Flush_BSTArrayHeapAllocator + index;
    added->target = nullptr;
    if (function.target) added->target = function.target->CopyTo(added);
}

__forceinline bool Ask(const Download& download, unsigned index, const Function& function) {
    Function answered;
    {
        Question question(download, index, function);
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* const memory = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Question) + 8, 0, false);
        std_Func_impl_no_alloc_ctor_04d10((char*)memory, (char*)&question);
        answered.target = (Function::Target*)memory;
    }
    struct Argument {  // the shop ends it
        alignas(Download) char data[sizeof(Download)];
    } argument;
    Download* const copy = (Download*)&argument;
    copy->CopyFrom(download);
    const long long kFailed = -1;
    if (sub_141256330(g_pBSPlatform_BSBethesdaPlatform, copy, &answered) == kFailed) return false;
    ++g_BSPlatform_RegisterOrDeferCallback_count;
    return true;
}

__forceinline bool AskForAll(const Function& function) {
    const ListEntry* const list = (const ListEntry*)(g_InitCreationClubContentTable_data - 0x30);
    Download download;
    for (unsigned i = 0; i < kDownloads; ++i) {
        {
            Download next;
            next = NameOf(list[i]);
            download = next;
        }
        if (BSPlatform_ContentId_IsEmpty(&download) && !Ask(download, i, function)) return false;  // IsEmpty: really whether it is a name that the shop can have
    }
    return true;
}

struct FuncHolder;

}  // namespace

extern "C" bool sub_140604800(FuncHolder* whenKnown /* src: GUESS (high) */) {
    Function& function = *(Function*)whenKnown;
    bool isDone = true;
    if (g_DeferredCallbackRegistry_Flush_flag) {
        bool argument = true;
        if (!function.target) std_Xbad_function_call();
        function.target->Call(&argument);
    } else {
        EnterCriticalSection(&g_StaticInitializer_InitCriticalSection_data);
        const bool isAsked = g_BSPlatform_RegisterOrDeferCallback_count > 0;
        if (isAsked) PutOnList(function);
        LeaveCriticalSection(&g_StaticInitializer_InitCriticalSection_data);
        if (!isAsked) isDone = AskForAll(function);
    }
    function.Clear();
    return isDone;
}
