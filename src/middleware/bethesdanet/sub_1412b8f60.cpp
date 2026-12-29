// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListContentResponse>,bnet::HttpResponseInfo> && __ptr64)>::CallableBase<bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListContentResponse>,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable,<lambda_a911d0f86e7b47fcd96773506be69108> >::Call  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListContentResponse>,bnet::HttpResponseInfo> && __ptr64)>::ICallableBase; 12 of 12 other sourced functions in this slot have the name)
// The library calls this with a list of contents. Their ids are added to the list of the one who asked, who is then told.
// After an error the next attempt has to wait for ten seconds.
#include "bnet_callback.h"
#include "bs_bnet_wait.h"
#include "bs_game_types.h"

using Params = bnet::CallbackParams<bnet::OwnedPointer>;
struct Content {
    bnet::FixedString<64> id;           // 0000  its real room is not known
    char unk0060[0x5708];               // 0060
};
static_assert(sizeof(Content) == 0x5768, "Content layout");
struct ListContentResponse {
    char unk00[0x28];                   // 00
    bnet::Vector<Content> contents;     // 28
};
struct ContentId {
    char bytes[0x28];
};
struct ContentIdList {
    void* unk00;                        // 00
    unsigned long long operation;       // 08
    BNetResult result;                  // 10
    int pad14;                          // 14
    BSTArray<ContentId> ids;            // 18
    char unk30[0x18];                   // 30
    msvc::Function onReceived;          // 48
    long long nextAttempt;              // 88  in units of 100 nanoseconds
};
static_assert(offsetof(ContentIdList, onReceived.callable) == 0x80 && offsetof(ContentIdList, nextAttempt) == 0x88, "ContentIdList layout");
struct Callable {
    const void* vtbl;                   // 00
    ContentIdList* target;              // 08
};
constexpr long long kTenSeconds = 100000000;
constexpr unsigned long long kNoOperation = ~0ull;
extern "C" Params* bnet_CallbackParams_ctor_81040(Params* self, Params* other);  // 141281040: move constructor
extern "C" BNetResult BSPlatform_GetBNetResultFromError(long long error);  // 1412b4840
extern "C" void BSPlatform_BSBlacklist_AddContentId(ContentIdList* self, const char* id);  // 1412b8440: adds an id unless it is there
extern "C" long long crt_Xtime_get_ticks();  // 1415a6ede: _Xtime_get_ticks

static __forceinline void DelayNextAttempt(ContentIdList* list) {
    long long now = crt_Xtime_get_ticks();
    if (list->nextAttempt < now) {
        list->nextAttempt = now + kTenSeconds;
        list->operation = kNoOperation;
    }
}

extern "C" void sub_1412b8f60(const Callable* self, Params* params) {
    alignas(8) char room[sizeof(Params)];
    Params* moved = bnet_CallbackParams_ctor_81040((Params*)room, params);
    BNetResult result = BSPlatform_GetBNetResultFromError(moved->error);
    self->target->result = result;
    if (moved->error != 0) {
        DelayNextAttempt(self->target);
    } else if (const ListContentResponse* response = (const ListContentResponse*)moved->answer.object) {
        const Content* content = response->contents.first;
        for (size_t left = response->contents.last - content; left != 0; --left, ++content)
            BSPlatform_BSBlacklist_AddContentId(self->target, content->id.Get());
    }
    ContentIdList* list = self->target;
    if (list->ids.size == 0)
        BSPlatform_BSBlacklist_AddContentId(list, "-1");
    if (msvc::FunctionImplementation* callable = list->onReceived.callable) {
        using Call = void(msvc::FunctionImplementation * self, BSTArray<ContentId>*);
        ((Call*)callable->vtbl->doCall)(callable, &list->ids);
    }
    list->operation = kNoOperation;
    moved->answer.Reset();
}
