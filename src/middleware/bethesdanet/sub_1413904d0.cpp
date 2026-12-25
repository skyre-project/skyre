// name: CallbackRequest::CallbackRequest  // src: GUESS (confidence: low) (move constructor: takes two shared pointers, a fixed string and an owned functor, and empties the source)
// Moves a record with what one request needs out of another one, which keeps nothing that has to be destroyed.
#include "bnet_support.h"
#include "msvc_shared_ptr.h"

namespace {
struct Request {
    msvc::SharedPointer unk0;           // 00
    msvc::SharedPointer unk10;          // 10
    bnet::FixedString<0x28> text;       // 20
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    msvc::SharedPointer unk80;          // 80
};
static_assert(sizeof(Request) == 0x90, "Request layout");

__forceinline void MoveConstruct(msvc::SharedPointer& target, msvc::SharedPointer& source) {
    target.object = nullptr;
    target.count = nullptr;
    target.object = source.object;
    target.count = source.count;
    source.object = nullptr;
    source.count = nullptr;
}
}

extern "C" void* FixedString_FixedString_Move_0c6e0(void* target, void* source);  // 14130c6e0: FixedString's move constructor

extern "C" Request* sub_1413904d0(Request* self, Request* other) {
    MoveConstruct(self->unk0, other->unk0);
    MoveConstruct(self->unk10, other->unk10);
    FixedString_FixedString_Move_0c6e0(&self->text, &other->text);
    self->unk68 = other->unk68;
    self->unk70 = other->unk70;
    self->unk78 = other->unk78;
    self->unk80 = other->unk80;
    other->unk80.object = nullptr;
    other->unk80.count = nullptr;
    return self;
}
