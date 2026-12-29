// name: BSPlatform::pagedPlayerContentSearch::Start  // src: GUESS (confidence: medium) (sub_14132c840 starts its search object with it; the request is "bnet::Mods::SearchPlayerContent", name from the exe)
// sub_14133ca10: starts a paged search of Creations: one bnet::Mods::SearchPlayerContent request with the search's parameters,
// whose answer goes to a lambda that keeps a share of the search. Takes the share by value. Returns the number of the operation.
#include "bs_content_search.h"
#include "global_names.h"

namespace {
// Struct_14133ca10_params: the parameters of the search in the client library (as in sub_14132c840); src: SHAPE
struct Struct_14133ca10_params {
    unsigned char data[0x638];
};

// Struct_14133ca10_paged: BSPlatform::pagedPlayerContentSearch; src: SHAPE
struct Struct_14133ca10_paged {
    unsigned char _pad_000[0x48];
    Struct_14133ca10_params params;  // 048  // src: GUESS (medium)
};
static_assert(offsetof(Struct_14133ca10_paged, params) == 0x48, "Struct_14133ca10_paged layout");
}  // namespace

extern "C" char DAT_141aefe20[];  // FunctionImpl<...ListContentResponse...>::CopyableCallable<lambda>
extern "C" char vtbl_141ad18c8[];  // bnet::Callback<bnet::UniquePtr<bnet::Mods::ListContentResponse>,bnet::HttpResponseInfo>
extern "C" void DestroyObject_3b780(void* callable);  // 14133b780: destroys the lambda in its buffer
extern "C" bnet::AsyncOperationProxy* bnet_Mods_SearchPlayerContent(bnet::AsyncOperationProxy* result, void* client, Struct_14133ca10_params* params,
                                                    bnet::Callback<bnet::OwnedPointer>* callback);  // bnet::Mods::SearchPlayerContent

extern "C" unsigned long long sub_14133ca10(content_search::Shared<Struct_14133ca10_paged>* search /* src: GUESS (high) */) {
    static constexpr content_search::PageRequest<Struct_14133ca10_paged> kRequest = {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_62, DestroyObject_3b780, vtbl_141ad18c8, bnet_Mods_SearchPlayerContent,
                                                                                     "bnet::Mods::SearchPlayerContent"};
    return content_search::RequestPage(kRequest, search);
}
