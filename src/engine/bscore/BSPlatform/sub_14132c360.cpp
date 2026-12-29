// name: BSPlatform::BSUserContentSearcherAgent::SearchBundles  // src: GUESS (confidence: medium) (slot 6 of the agent's vtable; it starts "bnet::Mods::SearchPlayerBundles" or a std::_Ref_count_obj<BSPlatform::pagedPlayerContentSearchBundles>, names from the exe)
// sub_14132c360: searches the Creations bundles that match a query, for the Creations menu. Small searches (count up to 12) go to a
// paged search object of the game's own; bigger ones are one bnet::Mods::SearchPlayerBundles request, whose answer goes to onResult.
// Returns the number of the operation (-1 when not signed in or when the request could not start). onResult is taken by value.
#include "bs_content_search.h"
#include "bs_string_list.h"
#include "global_names.h"  // global names

namespace {
// Struct_14132c360_agent: BSPlatform::BSUserContentSearcherAgent; src: SHAPE
struct Struct_14132c360_agent {
    const void* vtbl;                   // 00
    void* platform;                     // 08  // src: GUESS (medium)
};

// Struct_14132c360_query: what the menu asks for; src: SHAPE
struct Struct_14132c360_query {
    unsigned char _pad_00[8];
    unsigned long long count;  // 08  // src: GUESS (low)
    unsigned char _pad_10[0x18];
    const char* text;  // 28  // src: GUESS (low)
};
static_assert(offsetof(Struct_14132c360_query, text) == 0x28, "Struct_14132c360_query layout");

// Struct_14132c360_params: the parameters of the search in the client library (bnet::CatalogSearchParams of sub_141336f00); src: SHAPE
struct Struct_14132c360_params {
    unsigned char data[0x638];
};

// Struct_14132c360_paged: BSPlatform::pagedPlayerContentSearchBundles; src: SHAPE
struct Struct_14132c360_paged {
    unsigned char _pad_000[0x698];
    unsigned long long operation;  // 698  // src: GUESS (medium)
    unsigned char _pad_6A0[0x10];
};
static_assert(offsetof(Struct_14132c360_paged, operation) == 0x698, "Struct_14132c360_paged layout");
static_assert(sizeof(content_search::Made<Struct_14132c360_paged>) == 0x6C0, "std::_Ref_count_obj<pagedPlayerContentSearchBundles> layout");

// Struct_14132c360_onAnswer: the lambda that gets the answer of the request; it keeps a copy of the key; src: SHAPE
struct Struct_14132c360_onAnswer {
    const void* vtbl;                   // 00  bnet_std::detail::FunctionImpl<...>::CopyableCallable<lambda>
    BSString key;                       // 08  // src: GUESS (medium)
};
}  // namespace

extern "C" const msvc::RefCountVtbl vtbl_141aefa08;  // std::_Ref_count_obj<BSPlatform::pagedPlayerContentSearchBundles>
extern "C" char DAT_141aef678[];  // bnet::detail::CallbackImpl<1,bnet::UniquePtr<bnet::Mods::ListBundlesResponse>,bnet::HttpResponseInfo>
extern "C" char vtbl_141aef698[];  // bnet::Callback<bnet::UniquePtr<bnet::Mods::ListBundlesResponse>,bnet::HttpResponseInfo>
extern "C" char DAT_141aefee8[];  // FunctionImpl<...ListBundlesResponse...>::CallableBase
extern "C" char DAT_141aeff10[];  // FunctionImpl<...ListBundlesResponse...>::CopyableCallable<lambda>

extern "C" bool BSPlatform_BSBethesdaPlatform_IsAvailable(void* platform);  // 141252f90: signed in to Bethesda.net
extern "C" void* bnet_Mods_SearchBundlesParams_ctor(void* self);  // 1413356d0: constructor of the parameters
extern "C" void bnet_Mods_SearchBundlesParams_dtor(void* self);  // 141336f00: their destructor
extern "C" long long BSPlatform_SearchQuery_FillRequest(void* query, void* params);  // 141261810: fills them from the query
extern "C" bool BSTArray_CopyTo_AtOffset_0x48(void* query, void* keys);  // 1412610e0
extern "C" void BSPlatform_pagedPlayerContentSearchBundles_ctor(Struct_14132c360_paged* self, msvc::Function* onResult, Struct_14132c360_params* params, unsigned int pages,
                                                                unsigned int count, const char* key);  // its constructor; takes onResult by value
extern "C" unsigned long long BSPlatform_pagedPlayerContentSearchBundles_Start(content_search::Shared<Struct_14132c360_paged>* search);  // 14133cb80: starts it; takes the share by value
extern "C" void DestroyObject_3b740(void* callable);  // 14133b740: destroys the lambda in its buffer
extern "C" void* bnet_Mods_SearchPlayerBundles(void* result, void* client, void* params, const void* callback);  // 1412e6530: bnet::Mods::SearchPlayerBundles
extern "C" void MemoryManager_Deallocate_de6a0(void* manager, void* block, bool aligned);  // 140cde6a0: MemoryManager::Deallocate

namespace {
__forceinline void EmptyString(BSString* string) {
    string->text = nullptr;
    string->length = 0;
    string->capacity = 0;
}

// A big search: one request to the client library.
__forceinline unsigned long long SearchAll(Struct_14132c360_params* params, const char* key, msvc::Function* onResult) {
    BSString captured;  // src: GUESS (high)
    EmptyString(&captured);
    BSString_Set_0d710(&captured, TextOf(key), 0);

    bnet::Callback<bnet::OwnedPointer> callback;  // src: GUESS (high)
    callback.vtbl = bnet_ListBundlesResponse_bnet_HttpResponseInfo_vftable;
    BSString lambdaKey;  // src: GUESS (high)
    EmptyString(&lambdaKey);
    BSString_Set_0d710(&lambdaKey, TextOf(captured.text), 0);
    Struct_14132c360_onAnswer* onAnswer = (Struct_14132c360_onAnswer*)callback.callableBuffer;  // src: GUESS (high)
    onAnswer->vtbl = bnet_ICopyableCallable_lambda_0a19a9583547489a643c1d25b09011dc_vftable;
    EmptyString(&onAnswer->key);
    BSString_Set_0d710(&onAnswer->key, TextOf(lambdaKey.text), 0);
    onAnswer->vtbl = bnet_CopyableCallable_lambda_0a19a9583547489a643c1d25b09011dc_vftable;
    callback.callable.object = onAnswer;
    callback.callable.deleter = DestroyObject_3b740;
    FreeBlockAndNull(&lambdaKey);
    content_search::InitCallback(&callback, vtbl_141aef698);

    bnet::AsyncOperationProxy proxy;  // src: GUESS (high)
    bnet_Mods_SearchPlayerBundles(&proxy, *sub_1412b71c0(), params, &callback);
    content_search::DestroyCallback(&callback);
    FreeBlockAndNull(&captured);
    return content_search::RememberSearch(&proxy, onResult, "bnet::Mods::SearchPlayerBundles");
}
}  // namespace

extern "C" unsigned long long sub_14132c360(Struct_14132c360_agent* self /* src: GUESS (high) */, Struct_14132c360_query* query /* src: GUESS (medium) */,
                                            msvc::Function* onResult /* src: GUESS (medium) */) {
    static constexpr content_search::PagedKind<Struct_14132c360_paged, Struct_14132c360_params> kPaged = {&vtbl_141aefa08, BSPlatform_pagedPlayerContentSearchBundles_ctor, BSPlatform_pagedPlayerContentSearchBundles_Start};
    unsigned long long operation = bnet::kNoOperation;  // src: GUESS (high)
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform)) {
        Struct_14132c360_params params;  // src: GUESS (high)
        bnet_Mods_SearchBundlesParams_ctor(&params);
        BSPlatform_SearchQuery_FillRequest(query, &params);
        BSString key;  // the first key of the query, or its text  // src: GUESS (medium)
        EmptyString(&key);
        {
            LocalStringList keys;  // src: GUESS (medium)
            BSTArray_CopyTo_AtOffset_0x48(query, &keys);
            const char* first = str_Empty_19;  // src: GUESS (high)
            if (keys.size != 0) {
                if (keys.data->text)
                    first = keys.data->text;
            } else if (query->text) {
                first = query->text;
            }
            BSString_Set_0d710(&key, first, 0);
            const unsigned long long count = query->count;  // src: GUESS (high)
            if (count > 12)
                operation = SearchAll(&params, key.text, onResult);
            else
                operation = content_search::StartPaged(kPaged, &params, count, TextOf(key.text), onResult);
        }
        if (key.text)
            MemoryManager_Deallocate_de6a0(MemoryManager(), key.text, false);
        bnet_Mods_SearchBundlesParams_dtor(&params);
    }
    onResult->Tidy();
    return operation;
}
