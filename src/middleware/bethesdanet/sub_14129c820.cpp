// name: UserContentListRequest::OnResult  // src: GUESS (confidence: low) (ends a BSPlatform::BSAsyncRequest whose function takes a BSTArray<BSPlatform::BSUserContent> const&, names from RTTI)
// sub_14129c820: the library has answered a request for a list of Creations: in the answer's order, each content or bundle
// that is released for this platform becomes a BSPlatform::BSUserContent, and the list goes to the function that waits;
// then the request is forgotten and the answer let go of. The answer's lists are checked like bnet::ArrayView does.
#include "bnet_optional.h"
#include "bnet_user_content_copy.h"
#include "bs_async_request.h"
#include "bs_string_list.h"
#include "global_names.h"  // global names

namespace {

using Params = bnet::CallbackParams<bnet::OwnedPointer>;  // passed by value: this function lets go of the answer
using usercontent::UserContent;

using PlatformList = bnet::SmallVector<unsigned long long, 1>;  // the platforms it is released for; its inline room is not known

struct ContentEntry {  // a content of the answer (0xAB58 bytes, see sub_1413500f0); src: SHAPE
    unsigned char _pad_0000[0xD58];
    PlatformList platforms;  // 0D58
    unsigned char _pad_0D80[0xAB58 - 0xD80];
};
static_assert(offsetof(ContentEntry, platforms) == 0xD58 && sizeof(ContentEntry) == 0xAB58, "ContentEntry layout");

struct BundleEntry {  // a bundle of the answer (0xAC78 bytes, see sub_141353a50); src: SHAPE
    unsigned char _pad_0000[0xD50];
    PlatformList platforms;  // 0D50
    unsigned char _pad_0D78[0xAC78 - 0xD78];
};
static_assert(offsetof(BundleEntry, platforms) == 0xD50 && sizeof(BundleEntry) == 0xAC78, "BundleEntry layout");

enum EntryKind : unsigned long long {  // src: GUESS (confidence: medium) (which list the next item comes from)
    kNone = 0,
    kContent = 1,
    kBundle = 2,
};
struct OrderEntry {  // src: SHAPE
    EntryKind kind;
    unsigned long long unk08;
};

struct ContentListAnswer {  // src: SHAPE (the library's answer)
    unsigned char _pad_000[0xC98];
    bnet::Vector<ContentEntry> contents;  // C98
    unsigned char _pad_CB0[0x18];
    bnet::Vector<BundleEntry> bundles;  // CC8
    bnet::Vector<OrderEntry> order;     // CE0  the items in the order they are shown
};
static_assert(offsetof(ContentListAnswer, contents) == 0xC98 && offsetof(ContentListAnswer, bundles) == 0xCC8, "ContentListAnswer layout");
static_assert(offsetof(ContentListAnswer, order) == 0xCE0, "ContentListAnswer layout");

struct ReleasePlatforms {  // an ArrayView of the platforms, as sub_1412b4760 takes it (by value)
    const unsigned long long* first;
    size_t count;
};

// bnet::ArrayView: a pointer and a count, with a checked operator[].
template <class T>
struct ArrayView {
    T* first;
    size_t count;
    __forceinline T& operator[](size_t index) const {
        if (index >= count && bnet_ReportAssert("i < m_size", "Out of bounds access in ArrayView",
                                                "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\sdk10\\bethesdanet\\bdk\\include\\bnet\\common\\arrayview.h",
                                                0x4F))
            __debugbreak();
        return first[index];
    }
};
template <class T>
__forceinline ArrayView<T> ViewOf(const bnet::Vector<T>& vector) {
    return {vector.first, (size_t)(vector.last - vector.first)};
}

struct ContentVtbl {
    void (*Destroy)(UserContent* self, unsigned int flags);  // 00  scalar deleting destructor
};
__forceinline void DestroyContent(UserContent* content) {
    ((const ContentVtbl*)content->vtbl)->Destroy(content, 0);
}

struct LocalContents : BSTArray<UserContent> {
    __forceinline LocalContents() {
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~LocalContents() {
        ClearArray<UserContent>(this, DestroyContent);
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};

}  // namespace

extern "C" char DAT_14217be20[];  // type descriptor of the request
extern "C" void BSPlatform_LogOperationResult_Stripped(unsigned long long operation, long long error, const bnet::HttpResponseInfo* response);  // 1412b1ec0: does nothing
extern "C" bool bnet_IsForThisPlatform(ReleasePlatforms* platforms);  // 1412b4760: IsForThisPlatform; takes the view by value
extern "C" UserContent* BSUserContentCollection_ctor_5cf40(UserContent* self, const ContentEntry* content);  // 14125cf40: BSUserContent from a content
extern "C" UserContent* BSUserContentCollection_ctor_5d050(UserContent* self, const BundleEntry* bundle);  // 14125d050: BSUserContent from a bundle
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(UserContent* self);  // 14125d0f0: ~BSUserContent
extern "C" unsigned int BSTArray_BSPlatform_BSUserContent_push_back(BSTArray<UserContent>* array, UserContent* item);  // 14129e800: appends a copy

namespace {

template <class Entry>
__forceinline bool IsForThisPlatform(const Entry& entry) {
    const PlatformList& platforms = entry.platforms;
    alignas(16) ReleasePlatforms view = {platforms.IsInline() ? platforms.inlineItems : platforms.first, platforms.size};
    return bnet_IsForThisPlatform(&view);
}

template <class Entry, class Make>
__forceinline void AddIfForThisPlatform(BSTArray<UserContent>* list, const ArrayView<Entry>& entries, size_t index, Make make) {
    if (!IsForThisPlatform(entries[index]))
        return;
    UserContent content;
    make(&content, &entries[index]);
    BSTArray_BSPlatform_BSUserContent_push_back(list, &content);
    BSPlatform_BSUserContent_dtor_5d0f0(&content);
}

// Gives the answer's Creations for this platform to the function that waits.
__forceinline void Finish(AsyncRequest* request, Params* params) {
    const BNetResult result = BSPlatform_GetBNetResultFromError(params->error);
    const ContentListAnswer* answer = (const ContentListAnswer*)params->answer.object;
    LocalContents list;
    if (result == (BNetResult)0 && answer) {
        const ArrayView<OrderEntry> order = ViewOf(answer->order);
        const ArrayView<BundleEntry> bundles = ViewOf(answer->bundles);
        const ArrayView<ContentEntry> contents = ViewOf(answer->contents);
        size_t contentIndex = 0;
        size_t bundleIndex = 0;
        for (const OrderEntry* entry = order.first; entry != order.first + order.count; ++entry) {
            if (entry->kind == kNone)
                continue;
            if (entry->kind == kContent) {
                AddIfForThisPlatform(&list, contents, contentIndex, BSUserContentCollection_ctor_5cf40);
                ++contentIndex;
            } else if (entry->kind == kBundle) {
                AddIfForThisPlatform(&list, bundles, bundleIndex, BSUserContentCollection_ctor_5d050);
                ++bundleIndex;
            }
        }
    }
    if (msvc::FunctionImplementation* callable = request->onResult.callable) {
        // CallOnResult, with the result where retail has it (16-byte aligned: the home of a register argument)
        alignas(16) BNetResult resultArgument = result;
        unsigned long long operation = params->operationId;
        using Call = void(msvc::FunctionImplementation * self, BNetResult*, unsigned long long*, BSTArray<UserContent>*);
        ((Call*)callable->vtbl->doCall)(callable, &resultArgument, &operation, &list);
    }
}

}  // namespace

extern "C" void sub_14129c820(void* self, Params* params) {
    BSPlatform_LogOperationResult_Stripped(params->operationId, params->error, &params->response);
    if (AsyncRequestBase* base = BSPlatform_BSAsyncRequestMap_Find(params->operationId)) {
        if (AsyncRequest* request = (AsyncRequest*)RTDynamicCast_a97da(base, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, BSAsyncRequest_u64_BSUserContentArray_TypeDescriptor, 0))
            Finish(request, params);
        BSPlatform_BSAsyncRequestMap_Remove(params->operationId);
    }
    if (params->answer.deleter)
        params->answer.deleter(params->answer.object);
    params->answer.object = nullptr;
}
