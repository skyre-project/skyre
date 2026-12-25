// name: BSPlatform::InstallAndForgetContent  // src: GUESS (confidence: low) (the handler of platform event 0x100 in 140596cf0: InstallContent, then 1405979b0 takes the content off the list it is on)
// sub_140599280: Installs the content of an answer of the platform (InstallContent, which gets its own copy of the event), then
// makes the content data of the answer's name and hands a copy of it to 1405979b0, which takes it off the list of the content
// that is waited for. Takes the event by value (lets go of it at the end); always true.
#include "bs_bethesda_platform.h"
#include "bs_platform_event.h"

extern "C" int InstallContent(platform::SharedEvent* event);  // 140599040: InstallContent; takes its own copy of the event
extern "C" ContentData* BSPlatform_ContentId_ContentId_FromPath(ContentData* self, const char* text);  // 14125ac30: ContentData from a text
extern "C" void sub_1405979b0(ContentData* content);  // content by value: the callee destroys it

namespace {

// BSString(const char*) as retail inlined it: empty, then Set.
__forceinline void Construct(BSString* self, const char* text) {
    self->text = nullptr;
    self->length = 0;
    self->capacity = 0;
    BSString_Set_0d710(self, TextOf(text), 0);
}

}  // namespace

extern "C" bool sub_140599280(platform::SharedEvent* event /* src: GUESS (high) (std::shared_ptr by value) */) {
    platform::Pass(event, InstallContent);

    platform::SharedEvent answer;
    platform::Copy(&answer, event);
    ContentData content;
    BSPlatform_ContentId_ContentId_FromPath(&content, TextOf(answer.object->name.text));
    ContentData copy;  // ContentData(const ContentData&), inlined
    copy.unk00 = content.unk00;
    copy.unk04 = content.unk04;
    Construct(&copy.unk08, content.unk08.text);
    Construct(&copy.unk18, content.unk18.text);
    sub_1405979b0(&copy);
    BSPlatform_ContentId_dtor(&content);
    platform::Release(&answer);

    platform::Release(event);
    return true;
}
