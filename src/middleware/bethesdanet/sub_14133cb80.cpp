// name: BSPlatform::pagedPlayerContentSearchBundles::Start  // src: GUESS (confidence: medium) (sub_14132c360 starts its search object with it; the request is "bnet::Mods::SearchPlayerBundles", name from the exe)
// sub_14133cb80: starts a paged search of Creations bundles: one bnet::Mods::SearchPlayerBundles request with the search's
// parameters, whose answer goes to a lambda that keeps a share of the search. Takes the share by value. Returns the number of
// the operation.
#include "bs_content_search.h"
#include "global_names.h"

namespace {
// Struct_14133cb80_params: the parameters of the search in the client library (as in sub_14132c360); src: SHAPE
struct Struct_14133cb80_params {
    unsigned char data[0x638];
};

// Struct_14133cb80_paged: BSPlatform::pagedPlayerContentSearchBundles; src: SHAPE
struct Struct_14133cb80_paged {
    unsigned char _pad_000[0x48];
    Struct_14133cb80_params params;  // 048  // src: GUESS (medium)
};
static_assert(offsetof(Struct_14133cb80_paged, params) == 0x48, "Struct_14133cb80_paged layout");
}  // namespace

extern "C" char DAT_141aefe70[];  // FunctionImpl<...ListBundlesResponse...>::CopyableCallable<lambda>
extern "C" char vtbl_141aef698[];  // bnet::Callback<bnet::UniquePtr<bnet::Mods::ListBundlesResponse>,bnet::HttpResponseInfo>
extern "C" void DestroyObject_3b790(void* callable);  // 14133b790: destroys the lambda in its buffer
extern "C" bnet::AsyncOperationProxy* bnet_Mods_SearchPlayerBundles(bnet::AsyncOperationProxy* result, void* client, Struct_14133cb80_params* params,
                                                    bnet::Callback<bnet::OwnedPointer>* callback);  // bnet::Mods::SearchPlayerBundles

extern "C" unsigned long long sub_14133cb80(content_search::Shared<Struct_14133cb80_paged>* search /* src: GUESS (high) */) {
    static constexpr content_search::PageRequest<Struct_14133cb80_paged> kRequest = {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_64, DestroyObject_3b790, vtbl_141aef698, bnet_Mods_SearchPlayerBundles,
                                                                                     "bnet::Mods::SearchPlayerBundles"};
    return content_search::RequestPage(kRequest, search);
}
