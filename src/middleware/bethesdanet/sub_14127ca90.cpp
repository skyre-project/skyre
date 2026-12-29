// name: MessageOfTheDay::OnReceived  // src: GUESS (confidence: medium) (the answer is a bnet::MOTD::Messages; ends the game's request)
// The messages of the day have arrived. The first one's text is kept and given to the function that waits; then the request is forgotten.
#include "bs_async_request.h"
#include "bs_game_types.h"
#include "global_names.h"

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
extern "C" char DAT_14217bb30[];  // type descriptor of the request
extern "C" void BSPlatform_LogOperationResult_Stripped(unsigned long long operation, long long error, const bnet::HttpResponseInfo* response);  // 1412b1ec0: does nothing

extern "C" void sub_14127ca90(MessageOfTheDay* self, unsigned long long operation, const Messages* messages, long long error,
                              const bnet::HttpResponseInfo* response) {
    BSPlatform_LogOperationResult_Stripped(operation, error, response);
    FinishAsyncRequest(operation, BSAsyncRequest_u64_char_const_ptr_TypeDescriptor, [=](AsyncRequest* request) {
        BNetResult result = BSPlatform_GetBNetResultFromError(error);
        if (messages && result == (BNetResult)0 && messages->size != 0)
            BSString_Set_0d710(&self->text, messages->Front()->text.Get(), 0);
        if (msvc::FunctionImplementation* callable = request->onResult.callable) {
            const char* text = TextOf(self->text.text);
            CallOnResult(callable, result, operation, &text);
        }
    });
}
