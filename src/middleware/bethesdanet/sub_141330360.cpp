// name: ModListRequest::OnResult  // src: GUESS (confidence: low) (ends a BSPlatform::BSAsyncRequest whose function takes a BSTArray<BSPlatform::BSUserContent> const&, names from RTTI; the lambda sub_14133aa30 calls it)
// sub_141330360: the library has answered a request for a page of mods: each mod released for this platform (or every
// mod, if the settings say so) becomes a BSPlatform::BSUserContent, up to the most the lambda allows, and the list goes
// to the function that waits; then the request is forgotten and the answer let go of.
#include "bnet_user_content_copy.h"
#include "bs_async_request.h"
#include "bs_string_list.h"
#include "global_names.h"  // global names

namespace {

using Params = bnet::CallbackParams<bnet::OwnedPointer>;  // passed by value: this function lets go of the answer
using usercontent::UserContent;
using PlatformList = bnet::SmallVector<unsigned long long, 1>;  // the platforms it is released for; its inline room is not known

struct Mod {  // a mod of the answer (0x5768 bytes, as in sub_14127da60); src: SHAPE
    unsigned char _pad_0000[0xD58];
    PlatformList platforms;  // D58
    unsigned char _pad_0D80[0x5768 - 0xD80];
};
static_assert(offsetof(Mod, platforms) == 0xD58 && sizeof(Mod) == 0x5768, "Mod layout");

struct ModPage {  // the library's answer; src: SHAPE
    unsigned char _pad_00[0x28];
    Mod* first;                         // 28
    Mod* last;                          // 30
};
static_assert(offsetof(ModPage, first) == 0x28, "ModPage layout");

struct ListSettings {  // src: SHAPE
    unsigned char _pad_0[0xB];
    bool allPlatforms;  // 0B  src: GUESS (confidence: low) (with it set the platforms are not looked at)
};
struct ListOwner {  // src: SHAPE
    void* unk0;
    ListSettings* settings;  // 08
};
struct ModListLambda {  // what the lambda captured
    ListOwner* owner;                   // 00
    unsigned int maxCount;              // 08  the most contents the list gets
};

struct ReleasePlatforms {  // an ArrayView of the platforms, as sub_1412b4760 takes it (by value)
    const unsigned long long* first;
    size_t count;
};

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
extern "C" UserContent* BSPlatform_BSUserContent_ctor_5cf90(UserContent* self, const Mod* mod);  // 14125cf90: BSUserContent from a mod
extern "C" UserContent* BSPlatform_BSUserContent_ctor_84ba0(UserContent* self, const UserContent* other);  // 140584ba0: copy constructor
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(UserContent* self);  // 14125d0f0: ~BSUserContent

namespace {

__forceinline bool IsForThisPlatform(const Mod* mod) {
    const PlatformList& platforms = mod->platforms;
    alignas(16) ReleasePlatforms view = {platforms.IsInline() ? platforms.inlineItems : platforms.first, platforms.size};
    return bnet_IsForThisPlatform(&view);
}

// Gives the answer's mods to the function that waits.
__forceinline void Finish(const ModListLambda* self, AsyncRequest* request, unsigned long long operation, const ModPage* answer, long long error) {
    const BNetResult result = BSPlatform_GetBNetResultFromError(error);
    LocalContents list;
    if (result == (BNetResult)0 && answer) {
        for (const Mod* mod = answer->first; mod != answer->first + (answer->last - answer->first); ++mod) {
            if (!self->owner->settings->allPlatforms && !IsForThisPlatform(mod))
                continue;
            // retail makes the content twice: one is appended, the other only destroyed
            UserContent content;
            BSPlatform_BSUserContent_ctor_5cf90(&content, mod);
            UserContent copy;
            UserContent* made = BSPlatform_BSUserContent_ctor_5cf90(&copy, mod);
            const unsigned int index = usercontent::AddUninitialized(&list, &list.size, list.capacity, sizeof(UserContent));
            BSPlatform_BSUserContent_ctor_84ba0(&list.data[index], made);
            BSPlatform_BSUserContent_dtor_5d0f0(&copy);
            const bool isFull = list.size >= self->maxCount;
            BSPlatform_BSUserContent_dtor_5d0f0(&content);
            if (isFull)
                break;
        }
    }
    if (msvc::FunctionImplementation* callable = request->onResult.callable) {
        // CallOnResult, with the result where retail has it (16-byte aligned: the home of a register argument)
        alignas(16) BNetResult resultArgument = result;
        unsigned long long operationArgument = operation;
        using Call = void(msvc::FunctionImplementation * self, BNetResult*, unsigned long long*, BSTArray<UserContent>*);
        ((Call*)callable->vtbl->doCall)(callable, &resultArgument, &operationArgument, &list);
    }
}

}  // namespace

extern "C" void sub_141330360(const ModListLambda* self, Params* params) {
    const unsigned long long operation = params->operationId;
    const ModPage* answer = (const ModPage*)params->answer.object;
    const long long error = params->error;
    BSPlatform_LogOperationResult_Stripped(operation, error, &params->response);
    if (AsyncRequestBase* base = BSPlatform_BSAsyncRequestMap_Find(operation)) {
        if (AsyncRequest* request = (AsyncRequest*)RTDynamicCast_a97da(base, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, BSAsyncRequest_u64_BSUserContentArray_TypeDescriptor, 0))
            Finish(self, request, operation, answer, error);
        BSPlatform_BSAsyncRequestMap_Remove(operation);
    }
    if (params->answer.deleter)
        params->answer.deleter(params->answer.object);
    params->answer.object = nullptr;
}
