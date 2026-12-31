// name: MarketplaceDataProducer::HandleContentEvent  // src: GUESS (confidence: low) (MarketplaceDataProducer::HandleEvent (sub_140591e90) passes every event to it; it handles the kinds 0xC9..0xDF, the answers about single Creations)
// sub_1405a8470: takes an answer of the Bethesda.net platform about Creations (a std::shared_ptr, which it lets go of at the
// end) and hands it on by its kind: most kinds to a handler of their own, the rest are handled here. Returns whether the
// event was handled without a failure; kinds it does not know count as handled.
#include "bnet_user_content_copy.h"
#include "bs_platform_event.h"
#include "global_names.h"  // global names
struct MarketplaceContentRecord;

namespace {

using platform::SharedEvent;
using usercontent::UserContent;

// An answer about one Creation; src: SHAPE
struct ContentEvent : platform::Event {
    UserContent content;  // 38
};
static_assert(offsetof(ContentEvent, content) == 0x38, "ContentEvent layout");

// An answer about a list of Creations; src: SHAPE
struct ContentListEvent : platform::Event {
    BSTArray<UserContent> contents;  // 38
};
static_assert(offsetof(ContentListEvent, contents) == 0x38, "ContentListEvent layout");

}  // namespace

extern "C" void* DAT_1431e0138;  // src: GUESS (confidence: low) (the BSBethesdaPlatform object the first argument of sub_1412571c0 is)
extern "C" void* DAT_1432049c0;  // src: GUESS (confidence: low) (the user-content service of sub_1405f4ee0)

extern "C" long long ReleaseSharedControlBlock_75800(void* event);  // 140575800: ~shared_ptr, out of line
extern "C" bool BSPlatform_IsErrorResult(int result);  // 140591b80: src: GUESS (confidence: medium) (false for the results that count as success)
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, const void* text);  // 14125ac30: ContentData from a text
extern "C" void* sub_140589030(void* content, unsigned char unk);
extern "C" void* NamedEntry_SetBundleContents(void* content, void* bundle);  // 140589170
extern "C" long long MarketplaceContent_AddOrUpdate(MarketplaceContentRecord* self);  // 140586cf0: ResolveMarketplaceContent
extern "C" void BSPlatform_UpdateMarketplaceContent(MarketplaceContentRecord* self);  // 1405882b0: BSPlatform::UpdateMarketplaceContent
extern "C" void MarketplaceContentCollection_UpdateAndNotify(void* self);  // 1405884e0: MarketplaceContentCollection::OnContentChanged
extern "C" unsigned BSPlatform_BSBethesdaPlatform_Mods_Telemetry_SendBundleViewEvent(void* platform, ContentData* content, const char* text, const char* name, bool unk);  // 1412571c0: content by value: the callee destroys it
extern "C" long long BNETRequester_StartRequest_f4ee0(void* service, unsigned int what, const void* text, bool unk);  // 1405f4ee0
extern "C" void BNETRequester_SetRequestText(void* service, long long request, const char* text);  // 1405f5fe0
// handlers that take the event by value
extern "C" bool sub_1405a9220(SharedEvent* event, bool unk);
extern "C" bool sub_1405a9060(SharedEvent* event, bool unk);
extern "C" bool sub_1405a8e00(void* event, bool unk);
extern "C" bool sub_1405a9420(SharedEvent* event);
extern "C" bool sub_1405a9610(SharedEvent* event);
extern "C" bool BSPlatform_HandleUserContentResult(SharedEvent* event);  // 1405a9cb0
extern "C" bool sub_1405aa230(SharedEvent* event);
extern "C" bool sub_1405aa380(SharedEvent* event);
extern "C" bool sub_1405aa4d0(SharedEvent* event);
extern "C" bool sub_1405aa6d0(SharedEvent* event);

namespace {

// Kinds 0xC9 and 0xCA: three results fail; a done one hands the content named in the event on.
__forceinline bool OnNamedContent(const SharedEvent* original, bool unk) {
    SharedEvent event;
    platform::Copy(&event, original);
    const int result = event.object->result;
    if (result == 0x4B || result == 0x31 || result == 2) {
        platform::Release(&event);
        return false;
    }
    if (result == 0) {
        ContentData content;
        BSPlatform_ContentId_ContentId_FromPath(&content, TextOf(event.object->name.text));
        sub_140589030(&content, unk);
        BSPlatform_ContentId_dtor(&content);
    }
    ReleaseSharedControlBlock_75800(&event);
    return true;
}

// The kinds that fail by sub_140591b80 and otherwise run `action` on the event.
template <class Action>
__forceinline bool UnlessFailed(const SharedEvent* original, Action action) {
    SharedEvent event;
    platform::Copy(&event, original);
    if (BSPlatform_IsErrorResult(event.object->result)) {
        platform::Release(&event);
        return false;
    }
    action(&event);
    platform::Release(&event);
    return true;
}

// Kinds 0xD3 and 0xDC: one Creation changed.
__forceinline void OnContentChanged(SharedEvent* event, int kind) {
    ContentEvent* changed = static_cast<ContentEvent*>(event->object);
    if (changed->result != 0)
        return;
    MarketplaceContent_AddOrUpdate((MarketplaceContentRecord*)&changed->content);
    if (kind == 0xDC)
        return;
    ContentData content;
    BSPlatform_ContentId_ContentId_Copy(&content, &changed->content.contentId);
    BSPlatform_BSBethesdaPlatform_Mods_Telemetry_SendBundleViewEvent(g_pBSPlatform_BSBethesdaPlatform, &content, TextOf(changed->content.unk0B0.text), TextOf(changed->content.authorId.text), changed->content.price.isBundle);
}

// Kind 0xD5: a list of Creations, each one asked for again.
__forceinline void OnContentList(SharedEvent* event) {
    ContentListEvent* list = static_cast<ContentListEvent*>(event->object);
    for (unsigned i = 0; i < list->contents.size; ++i) {
        UserContent* content = &list->contents.data[i];
        MarketplaceContent_AddOrUpdate((MarketplaceContentRecord*)content);
        const long long request = BNETRequester_StartRequest_f4ee0(g_pRequester, 0xD6, TextOf(content->contentId.unk18.text), false);
        BNETRequester_SetRequestText(g_pRequester, request, TextOf(event->object->name.text));
    }
}

// Kind 0xD6: a bundle of Creations.
__forceinline void OnBundle(SharedEvent* event) {
    ContentEvent* bundle = static_cast<ContentEvent*>(event->object);
    MarketplaceContent_AddOrUpdate((MarketplaceContentRecord*)&bundle->content);
    ContentData content;
    BSPlatform_ContentId_ContentId_FromPath(&content, TextOf(event->object->unk28.text));
    NamedEntry_SetBundleContents(&content, &bundle->content);
    BSPlatform_ContentId_dtor(&content);
}

// Kind 0xD4: done, or one of two results that also count as done.
__forceinline bool OnFinished(const SharedEvent* original) {
    SharedEvent event;
    platform::CopyOver(&event, original);
    const int result = event.object->result;
    if (result == 0 || result == 0x6F || result == 0x24) {
        platform::Release(&event);
        return true;
    }
    ReleaseSharedControlBlock_75800(&event);
    return false;
}

}  // namespace

extern "C" unsigned char sub_1405a8470(SharedEvent* event /* src: GUESS (high) */) {
    bool handled = true;
    const int kind = event->object->kind;
    switch (kind) {
    case 0xC9:
        handled = OnNamedContent(event, true);
        break;
    case 0xCA:
        handled = OnNamedContent(event, false);
        break;
    case 0xCB:
    case 0xCC:
        handled = platform::Pass(event, [](SharedEvent* copy) { return sub_1405a8e00(copy, copy->object->kind == 0xCB); });
        break;
    case 0xCD:
    case 0xCE:
        handled = platform::Pass(event, [](SharedEvent* copy) { return sub_1405a9220(copy, copy->object->kind == 0xCD); });
        break;
    case 0xCF:
    case 0xD0:
        handled = platform::Pass(event, [](SharedEvent* copy) { return sub_1405a9060(copy, copy->object->kind == 0xCF); });
        break;
    case 0xD1:
        handled = platform::Pass(event, sub_1405a9420);
        break;
    case 0xD2:
        handled = platform::Pass(event, sub_1405a9610);
        break;
    case 0xD3:
    case 0xDC:
        handled = UnlessFailed(event, [](SharedEvent* copy) { OnContentChanged(copy, copy->object->kind); });
        break;
    case 0xD4:
        handled = OnFinished(event);
        break;
    case 0xD5:
        handled = UnlessFailed(event, OnContentList);
        break;
    case 0xD6:
        handled = UnlessFailed(event, OnBundle);
        break;
    case 0xD7:
        handled = UnlessFailed(event, [](SharedEvent* copy) {
            if (copy->object->result == 0)
                BSPlatform_UpdateMarketplaceContent((MarketplaceContentRecord*)&static_cast<ContentEvent*>(copy->object)->content);
        });
        break;
    case 0xD8:
        handled = platform::Pass(event, BSPlatform_HandleUserContentResult);
        break;
    case 0xD9:
        handled = UnlessFailed(event, [](SharedEvent* copy) {
            if (copy->object->result == 0)
                MarketplaceContentCollection_UpdateAndNotify(&static_cast<ContentEvent*>(copy->object)->content);
        });
        break;
    case 0xDA:
        handled = platform::Pass(event, sub_1405aa230);
        break;
    case 0xDB:
        handled = platform::Pass(event, sub_1405aa380);
        break;
    case 0xDD:
        handled = platform::Pass(event, sub_1405aa4d0);
        break;
    case 0xDE:
    case 0xDF:
        handled = platform::Pass(event, sub_1405aa6d0);
        break;
    }
    platform::Release(event);
    return handled;
}
