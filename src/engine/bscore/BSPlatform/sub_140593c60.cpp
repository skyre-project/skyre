// name: MarketplaceDataProducer::OnBundleContents  // src: GUESS (confidence: low) (MarketplaceDataProducer::HandleEvent hands it the events of kind 0x14, which carry a bundle's list of Creations)
// sub_140593c60: the answer that lists the Creations of a bundle (an event taken by value, a std::shared_ptr). If it
// succeeded, each Creation's marketplace record is brought up to date and added to the bundle's record; for the ones the
// game has installed, the installed version is compared with the newest one and the record told whether it is current.
// At the end the bundle's record learns whether all its Creations are installed and current. Returns whether the answer
// succeeded.
#include "bnet_user_content_copy.h"
#include "bs_platform_event.h"
#include "global_names.h"  // global names
struct MarketplaceContent;
struct MarketplaceContentRecord;

using platform::SharedEvent;
using usercontent::UserContent;

extern "C" void* DAT_143210eb0;  // the installed content
extern "C" void* DAT_1421a36f8;  // the versions of the installed content

namespace {

// The answer with the bundle's Creations. src: SHAPE
struct BundleEvent : platform::Event {
    BSTArray<UserContent> contents;  // 38
};
static_assert(offsetof(BundleEvent, contents) == 0x38, "BundleEvent layout");

struct VersionText {  // a version and its text; see sub_140ce7ac0
    unsigned int version;  // 00  ~0: none
    unsigned int _pad_04;
    BSString text;  // 08
};
static_assert(sizeof(VersionText) == 0x18, "VersionText layout");

struct MarketplaceRecord {  // what sub_1405869a0 finds; src: SHAPE
    unsigned char _pad_00[0x50];
    VersionText newest;  // 50
};
static_assert(offsetof(MarketplaceRecord, newest) == 0x50, "MarketplaceRecord layout");

// The results that count as success (as in sub_140591e90).
__forceinline bool IsSuccess(int result) {
    switch (result) {
    case 0x00:
    case 0x24:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x41:
    case 0x43:
    case 0x55:
    case 0x6F:
    case 0x70:
    case 0x87:
    case 0x91:
    case 0xAC:
        return true;
    default:
        return false;
    }
}

}  // namespace

extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, const void* text);  // 14125ac30: ContentData from a text
extern "C" long long MarketplaceContent_AddOrUpdate(MarketplaceContentRecord* content);  // 140586cf0: brings the content's marketplace record up to date
extern "C" void* NamedEntry_SetBundleContents(void* bundle, void* content);  // 140589170: adds the content to the bundle's record
extern "C" unsigned char InstalledContent_HasEntry(void* installed, void* content);  // 1406081b0: whether it is installed; takes the content by value
extern "C" MarketplaceContent* FindMarketplaceContent(void* content);  // 1405869a0: the content's marketplace record
extern "C" int* GetInstalledContentVersion(void* versions, void* result, void* content);  // 140a68d70: the installed version; takes the content by value
extern "C" void* Rec_ctor_e7ac0(void* self, const void* other);  // 140ce7ac0: copy constructor
extern "C" void FreeBlockAndNull_Member08(void* self);  // 140ce7b10: destructor
extern "C" bool sub_140ce82f0(const VersionText* installed, const VersionText* newest);  // installed is the same or newer
extern "C" void* SetMarketplaceContentInstalled(void* content, unsigned char installed, unsigned char current);  // 1405890b0: tells the content's record

namespace {

// ContentData's copy constructor as retail inlined it.
__forceinline void CopyContent(ContentData* to, const ContentData* from) {
    to->unk00 = from->unk00;
    to->unk04 = from->unk04;
    usercontent::Construct(&to->unk08, from->unk08.text);
    usercontent::Construct(&to->unk18, from->unk18.text);
}

}  // namespace

extern "C" bool sub_140593c60(void* self, SharedEvent* event) {
    if (!IsSuccess(event->object->result)) {
        platform::Release(event);
        return false;
    }
    alignas(16) ContentData bundle;  // 16-aligned, as retail has it
    BSPlatform_ContentId_ContentId_FromPath(&bundle, TextOf(event->object->name.text));
    BundleEvent* answer = (BundleEvent*)event->object;
    bool allInstalled = true;
    bool allCurrent = true;
    for (unsigned i = 0; i < answer->contents.size; ++i) {
        UserContent* content = &answer->contents.data[i];
        MarketplaceContent_AddOrUpdate((MarketplaceContentRecord*)content);
        NamedEntry_SetBundleContents(&bundle, content);
        ContentData id;
        CopyContent(&id, &content->contentId);
        ContentData argument;
        CopyContent(&argument, &id);
        if (InstalledContent_HasEntry(g_pInstalledContent, &argument)) {
            MarketplaceRecord* record = (MarketplaceRecord*)FindMarketplaceContent(&id);
            ContentData versionArgument;
            CopyContent(&versionArgument, &id);
            VersionText installed;
            GetInstalledContentVersion(g_Main_Init_ptr, &installed, &versionArgument);
            VersionText newest;
            Rec_ctor_e7ac0(&newest, &record->newest);
            const bool current = sub_140ce82f0(&installed, &newest);
            FreeBlockAndNull_Member08(&newest);
            SetMarketplaceContentInstalled(&id, true, current);
            if (!current)
                allCurrent = false;
            FreeBlockAndNull_Member08(&installed);
        } else {
            allInstalled = false;
        }
        BSPlatform_ContentId_dtor(&id);
    }
    SetMarketplaceContentInstalled(&bundle, allInstalled, allCurrent);
    BSPlatform_ContentId_dtor(&bundle);
    platform::Release(event);
    return true;
}
