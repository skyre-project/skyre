// name: bnet_std::Functional::Callable::Call  // src: GUESS (confidence: medium) (the answer is a bnet::MOTD::Messages; ends the game's request)
// The library calls this with the messages of the day. The first one's text is kept and given to the function that waits; then the
// request is forgotten.
#include "bnet_callback.h"
#include "bs_bnet_wait.h"
#include "bs_game_types.h"
#include "global_names.h"  // global names

using Params = bnet::CallbackParams<bnet::OwnedPointer>;
struct Message {
    char unk0000[0x1528];               // 0000
    bnet::FixedString<64> text;         // 1528  its real room is not known
};
static_assert(offsetof(Message, text) == 0x1528, "Message layout");
struct Messages {
    char unk000[0x110];                 // 000
    Message* first;                     // 110  null: the only message is in the object itself
    Message* last;                      // 118
    Message* endOfBlock;                // 120
    size_t size;                        // 128
    char firstItem[8];                  // 130

    __forceinline const Message* Front() const { return first == last ? (const Message*)firstItem : first; }
};
static_assert(offsetof(Messages, size) == 0x128 && offsetof(Messages, firstItem) == 0x130, "Messages layout");
struct MessageOfTheDay {
    void* unk00;                        // 00
    BSString text;                      // 08
};
struct Callable {
    const void* vtbl;                   // 00
    MessageOfTheDay* target;            // 08
};
struct AsyncRequestBase;
struct AsyncRequest {  // BSPlatform::BSAsyncRequest<std::function<...>>
    char unk00[0x48];                   // 00
    msvc::Function onResult;            // 48
};
static_assert(offsetof(AsyncRequest, onResult.callable) == 0x80, "AsyncRequest layout");
extern "C" char DAT_14217baf8[];  // type descriptors of the base class and of the request
extern "C" char DAT_14217bb30[];
extern "C" void* RTDynamicCast_a97da(void* object, long offset, void* sourceType, void* targetType, int isReference);  // 1415a97da: __RTDynamicCast
extern "C" Params* bnet_CallbackParams_ctor_810c0(Params* self, Params* other);  // 1412810c0: move constructor
extern "C" void BSPlatform_LogOperationResult_Stripped(unsigned long long operation, long long error, const bnet::HttpResponseInfo* response);  // 1412b1ec0: does nothing
extern "C" AsyncRequestBase* BSPlatform_BSAsyncRequestMap_Find(unsigned long long operation);  // 1412b2b60: finds the request
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long operation);  // 1412b2ef0: removes the request
extern "C" BNetResult BSPlatform_GetBNetResultFromError(long long error);  // 1412b4840

static __forceinline void Finish(AsyncRequest* request, BNetResult result, unsigned long long operation, const Messages* messages, MessageOfTheDay* target) {
    if (messages && result == (BNetResult)0 && messages->size != 0)
        BSString_Set_0d710(&target->text, messages->Front()->text.Get(), 0);
    if (msvc::FunctionImplementation* callable = request->onResult.callable) {
        const char* text = TextOf(target->text.text);
        using Call = void(msvc::FunctionImplementation * self, BNetResult*, unsigned long long*, const char**);
        ((Call*)callable->vtbl->doCall)(callable, &result, &operation, &text);
    }
}

extern "C" void sub_141284320(const Callable* self, Params* params) noexcept {
    alignas(8) char room[sizeof(Params)];
    Params* moved = bnet_CallbackParams_ctor_810c0((Params*)room, params);
    const Messages* messages = (const Messages*)moved->answer.object;
    long long error = moved->error;
    unsigned long long operation = moved->operationId;
    MessageOfTheDay* target = self->target;
    BSPlatform_LogOperationResult_Stripped(operation, error, &moved->response);
    if (AsyncRequestBase* base = BSPlatform_BSAsyncRequestMap_Find(operation)) {
        if (AsyncRequest* request = (AsyncRequest*)RTDynamicCast_a97da(base, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, BSAsyncRequest_u64_char_const_ptr_TypeDescriptor, 0))
            Finish(request, BSPlatform_GetBNetResultFromError(error), operation, messages, target);
        BSPlatform_BSAsyncRequestMap_Remove(operation);
    }
    moved->answer.Reset();
}
