// name: bnet::InitJob::OnSocketInit  // src: GUESS (confidence: high) (its own message: "InitJob was aborted in OnSocketInit()"; the lambda sub_141468070 calls it with the result of the socket's start)
// sub_14146b140: the job that starts the library's connection learns that its socket is ready. An error ends the job
// with the result's message. Otherwise the job is a third done; an aborted job ends with an error, else the next step
// is made as a child operation from the two wide texts (as UTF-8) and the narrow text of the job.
#include "bnet_b_message_callback.h"
#include "bnet_wide_string.h"

namespace {

using Message = bnet::FixedString<512>;
using Result = bnet::MessageResult;

struct ChildList {
    struct Vtbl {
        void (*Add)(ChildList* self, bnet::OwnedPointer* child);  // 00  takes the operation over
    };
    const Vtbl* vtbl;
};

struct TextView {  // a text and its length, as the next step takes them; src: SHAPE
    const char* text;
    size_t length;
};

// src: SHAPE
struct InitJob {
    const void* vtbl;  // 000
    unsigned char _pad_008[0x9];
    bool isAborted;  // 011
    unsigned char _pad_012[0x6];
    ChildList children;  // 018
    unsigned char _pad_020[0x138];
    unsigned char factory[0x10];        // 158  makes the next step (sub_14145f040)
    bnet::MessageCallback* callback;    // 168
    unsigned char _pad_170[0x10];
    bnet::WideString<0x80> unk180;      // 180
    bnet::WideString<0x80> unk2A0;      // 2A0
    unsigned char _pad_3C0[0x8];
    unsigned char settings[0x600];      // 3C8  handed to the next step
    bnet::FixedString<8> unk9C8;        // 9C8  its room is not known: only Get() and length are used
    unsigned char _pad_9F0[0x600];
    float progress;  // FF0  src: GUESS (confidence: low) (a third once the socket is there)
};
static_assert(offsetof(InitJob, isAborted) == 0x11 && offsetof(InitJob, children) == 0x18 && offsetof(InitJob, factory) == 0x158, "InitJob layout");
static_assert(offsetof(InitJob, callback) == 0x168 && offsetof(InitJob, unk180) == 0x180 && offsetof(InitJob, unk2A0) == 0x2A0, "InitJob layout");
static_assert(offsetof(InitJob, settings) == 0x3C8 && offsetof(InitJob, unk9C8) == 0x9C8 && offsetof(InitJob, progress) == 0xFF0, "InitJob layout");

constexpr long long kAborted = 0x2000000000012;

}  // namespace

extern "C" Message* FixedString_ctor_90280(Message* self, const char* text);  // 141390280: constructor
extern "C" void bnet_WebSocketJob_Fail(InitJob* self, long long error, const Message* message);  // 14146a160: ends the operation with an error
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_512_Append(Message* self, const char* text, size_t length);  // 1413049c0: Append
extern "C" void FixedString_127_Assign_Wide(bnet::FixedString<0x80>* self, const wchar_t* text, size_t length);  // 14146c680: assigns a wide text as UTF-8
extern "C" void* sub_14145f040(void* factory, void* settings, const TextView* first, const TextView* second, const TextView* third,
                               void** none, InitJob** job);  // makes the next step
extern "C" void bnet_DeleteObject_8be50(void* operation);  // 14138be50: its deleter

extern "C" void sub_14146b140(InitJob* self, const Result* result) {
    if (result->error) {
        Message message;
        FixedString_ctor_90280(&message, result->message.Get());
        const long long error = result->error;
        self->callback->params.operationId = result->operationId;
        bnet_WebSocketJob_Fail(self, error, &message);
        bnet::FreeText(&message);
        return;
    }

    self->progress = 0.33f;
    if (self->isAborted) {
        bnet::LocalFixedString<512> message;
        FixedString_512_Append(&message, "InitJob was aborted in OnSocketInit()", bnet_StringLength("InitJob was aborted in OnSocketInit()"));
        bnet_WebSocketJob_Fail(self, kAborted, &message);
        return;
    }

    bnet::LocalFixedString<0x80> first;
    FixedString_127_Assign_Wide(&first, self->unk180.Get(), self->unk180.length);
    bnet::FixedString<0x80> second;
    bnet::SetEmpty(&second);
    FixedString_127_Assign_Wide(&second, self->unk2A0.Get(), self->unk2A0.length);
    InitJob* job = self;
    void* none = nullptr;
    const TextView third = {self->unk9C8.Get(), self->unk9C8.length};
    const TextView secondView = {second.Get(), second.length};
    const TextView firstView = {first.Get(), first.length};
    bnet::OwnedPointer child = {sub_14145f040(self->factory, self->settings, &firstView, &secondView, &third, &none, &job), bnet_DeleteObject_8be50};
    self->children.vtbl->Add(&self->children, &child);
    ((bnet::Vector<char>*)&second)->FreeBlock();
}
