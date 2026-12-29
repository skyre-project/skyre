// name: BSPlatform::(unknown)::OnContentEvent  // src: GUESS (confidence: low) (a handler of BSPlatform::HandleContentEvent, sub_140596cf0; what it does with the content named by the event)
// sub_14059ab70: takes an event of the platform by value (a std::shared_ptr; it lets go of it at the end). A result that counts as a
// failure (sub_140591b80) makes it return false. For a result of 0, 0x42, 0x70, 0x87 or 0xAC the content the event names is updated
// (sub_140589130, sub_140589030) and resolved (sub_1405999a0); the answer is whether that found it. Any other result is passed on
// for the content with -8 (sub_1405971f0), and the answer is true.
#include "bs_bethesda_platform.h"
#include "bs_platform_event.h"

using platform::SharedEvent;

extern "C" bool BSPlatform_IsErrorResult(int result);  // 140591b80: true for the results that count as failure
extern "C" ContentData* BSPlatform_ContentId_ContentId_FromPath(ContentData* self, const char* text);  // 14125ac30: ContentData from a text
extern "C" void sub_140589130(ContentData* content, bool unk);
extern "C" void sub_140589030(ContentData* content, bool unk);
extern "C" long long sub_1405999a0(ContentData* content);  // resolves it, -1: not found; by value: the callee destroys it
extern "C" void NotifyContentInstallResult(ContentData* content, int value);  // 1405971f0: by value: the callee destroys it
extern "C" void ReleaseSharedControlBlock_75800(SharedEvent* event);  // 140575800: ~shared_ptr, out of line

namespace {
constexpr long long kNotFound = -1;
constexpr int kPassedOnValue = -8;  // src: GUESS (low)

// The results after which the content is resolved.  // src: GUESS (low)
__forceinline bool IsResolvable(int result) {
    switch (result) {
    case 0:
    case 0x42:
    case 0x70:
    case 0x87:
    case 0xAC:
        return true;
    default:
        return false;
    }
}

__forceinline void ConstructText(BSString* self, const char* text) {
    self->text = nullptr;
    self->length = 0;
    self->capacity = 0;
    BSString_Set_0d710(self, TextOf(text), 0);
}

// ContentData's copy constructor (sub_140584b00) as retail inlined it.
__forceinline void CopyContent(ContentData* self, const ContentData* other) {
    self->unk00 = other->unk00;
    self->unk04 = other->unk04;
    ConstructText(&self->unk08, other->unk08.text);
    ConstructText(&self->unk18, other->unk18.text);
}
}  // namespace

extern "C" bool sub_14059ab70(SharedEvent* event /* src: GUESS (high) */) {
    const platform::Event* const object = event->object;  // src: GUESS (high)
    if (BSPlatform_IsErrorResult(object->result)) {
        platform::Release(event);
        return false;
    }
    if (!IsResolvable(object->result)) {
        ContentData content;  // src: GUESS (high)
        BSPlatform_ContentId_ContentId_FromPath(&content, TextOf(object->name.text));
        ContentData copy;  // src: GUESS (high)
        NotifyContentInstallResult(BSPlatform_ContentId_ContentId_Copy(&copy, &content), kPassedOnValue);
        BSPlatform_ContentId_dtor(&content);
        ReleaseSharedControlBlock_75800(event);
        return true;
    }
    ContentData content;  // src: GUESS (high)
    BSPlatform_ContentId_ContentId_FromPath(&content, TextOf(object->name.text));
    sub_140589130(&content, true);
    sub_140589030(&content, true);
    ContentData copy;  // src: GUESS (high)
    CopyContent(&copy, &content);
    const bool found = sub_1405999a0(&copy) != kNotFound;  // src: GUESS (high)
    BSPlatform_ContentId_dtor(&content);
    platform::Release(event);
    return found;
}
