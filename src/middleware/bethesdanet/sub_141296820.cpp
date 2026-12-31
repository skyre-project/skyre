// name: BSPlatform::FindNewestContentText  // src: GUESS (confidence: low) (keeps the newest version of the files for this platform and copies the text entry of that version that names the content's slot)
// sub_141296820: walks the files of a mod that are for the running platform and keeps the newest version (its time in seconds
// and name in `newest`, its other text in `versionText`). For each newer version it looks through its text entries and copies
// into `found` the ones named "<content>Slot", named like the content's second id, starting with "CSV2_", or with "_" and
// "Slot" in the name. Returns whether it found one.
#include <string.h>
#include "bnet_mods.h"
#include "bnet_fixed_string.h"
#include "bs_bethesda_platform.h"
#include "types/_nested.h"

using bnet::Mods::BinaryReleaseInfo;
using bnet::Mods::BinarySlot;
using bnet::Mods::ContentDownloadInfo;

namespace {

struct FileSpan {
    const ContentDownloadInfo* first;
    size_t count;
};

// BSPlatform's record of a version: a number and a text (here the time in seconds and the version's name).  src: SHAPE
struct VersionRecord {
    int number;                         // 00
    BSString text;                      // 08
};
static_assert(sizeof(VersionRecord) == 0x18, "VersionRecord layout");

const long long kTicksPerSecond = 10000000;  // FILETIME counts 100 ns

}  // namespace

extern "C" ContentData* BSPlatform_ContentId_ctor_5b430(ContentData* self, const char* text);  // 14125b430: ContentData from a text
extern "C" const char* BSPlatform_ContentId_GetText(const ContentData* content);  // 14125b070: its name
extern "C" clib::BSFixedString* BSPlatform_GetSlotName(clib::BSFixedString* result, ContentData* content);  // 141260f70: GetSlotName; takes the content by value
extern "C" void FormatString_27190(BSString* self, const char* format, ...);  // 140127190: formats a text
extern "C" clib::BSFixedString* BSFixedString_ctor_b0f90(clib::BSFixedString* self, const char* text);  // 140eb0f90: constructor
extern "C" void BSFixedString_Release(clib::BSFixedString* self);  // 140eb1100: BSFixedString::Release
extern "C" void MemoryManager_Deallocate_de6a0(void* manager, void* block, bool aligned);  // 140cde6a0: MemoryManager::Deallocate
extern "C" bool BSPlatform_IsForCurrentPlatform(unsigned long long platform);  // 1412b4de0: IsSameKind: a file for the running platform
extern "C" bool SetContentVersion(VersionRecord* self, int number, const char* text);  // 140ce7e10: sets both
extern "C" char* crt_strstr_a97e6(const char* text, const char* part);  // 1415a97e6: strstr
extern "C" BinarySlot* sub_141294270(BinarySlot* self, const BinarySlot* other);  // copy constructor
extern "C" bnet::FixedString<64>* bnet_FixedString_64_ctor(bnet::FixedString<64>* self, const bnet::FixedString<64>* other);  // 1412940b0: copy constructor
extern "C" bnet::FixedString<40>* bnet_FixedString_assign_93ef0(bnet::FixedString<40>* self, const bnet::FixedString<40>* other);  // 141293ef0: copy constructor
extern "C" void FixedString_2047_Append(bnet::FixedString<2048>* self, const char* text, size_t length);  // 1412716a0: Append

namespace {

// ContentData's copy constructor as retail inlined it here.
__forceinline void CopyContentId(ContentData* self, const ContentData* other) {
    self->unk00 = other->unk00;
    self->unk04 = other->unk04;
    self->unk08.text = nullptr;
    self->unk08.length = 0;
    self->unk08.capacity = 0;
    BSString_Set_0d710(&self->unk08, TextOf(other->unk08.text), 0);
    self->unk18.text = nullptr;
    self->unk18.length = 0;
    self->unk18.capacity = 0;
    BSString_Set_0d710(&self->unk18, TextOf(other->unk18.text), 0);
}

// BinarySlot's copy constructor (sub_141294270) as retail inlined it here, over an entry that exists.
__forceinline void CopyText(BinarySlot* self, const BinarySlot* other) {
    bnet_FixedString_64_ctor(&self->name, &other->name);
    bnet_FixedString_assign_93ef0(&self->etag, &other->etag);
    bnet::ClearString(&self->downloadUrl);
    FixedString_2047_Append(&self->downloadUrl, other->downloadUrl.Get(), other->downloadUrl.Length());
    self->creationTime = other->creationTime;
    self->size = other->size;
}

}  // namespace

extern "C" bool sub_141296820(void* self, const FileSpan* files, const char* contentIdText, VersionRecord* newest, BSString* versionText,
                              BinarySlot* found) {
    bool foundText = false;
    alignas(16) ContentData contentId;
    BSPlatform_ContentId_ctor_5b430(&contentId, contentIdText);
    if (files->count) {
        long long newestTime = 0;
        clib::BSFixedString slotName;
        {
            ContentData argument;  // by value: the callee destroys it
            CopyContentId(&argument, &contentId);
            BSPlatform_GetSlotName(&slotName, &argument);
        }
        BSString suffix;
        suffix.text = nullptr;
        suffix.length = 0;
        suffix.capacity = 0;
        FormatString_27190(&suffix, "_%s", BSPlatform_ContentId_GetText(&contentId));
        clib::BSFixedString suffixName;  // made and let go of without use
        BSFixedString_ctor_b0f90(&suffixName, TextOf(suffix.text));

        for (const ContentDownloadInfo* file = files->first; file != files->first + files->count; ++file) {
            if (!BSPlatform_IsForCurrentPlatform(file->hardwarePlatform))
                continue;
            bnet::Vector<BinaryReleaseInfo> versions = file->unpublished;
            size_t count = versions.last - versions.first;
            if (count == 0) {
                versions = file->published;
                count = versions.last - versions.first;
            }
            for (const BinaryReleaseInfo* version = versions.first; version != versions.first + count; ++version) {
                if (newestTime >= version->creationTime)
                    continue;
                newestTime = version->creationTime;
                SetContentVersion(newest, (int)(version->creationTime / kTicksPerSecond), version->versionName.Get());
                BSString_Set_0d710(versionText, version->versionId.Get(), 0);
                const BinarySlot* texts = version->clientFiles.first;
                const BinarySlot* textsEnd = texts + (version->clientFiles.last - version->clientFiles.first);
                for (const BinarySlot* text = texts; text != textsEnd; ++text) {
                    const char* name = text->name.Get();
                    if (strcmp(name, slotName.data) == 0 || strcmp(name, TextOf(contentId.unk18.text)) == 0) {
                        CopyText(found, text);
                        foundText = true;
                    } else if (crt_strstr_a97e6(name, "_") && crt_strstr_a97e6(name, "Slot")) {
                        sub_141294270(found, text);
                        foundText = true;
                    } else if (crt_strstr_a97e6(name, "CSV2_") == name) {
                        CopyText(found, text);
                        foundText = true;
                    }
                }
            }
        }
        BSFixedString_Release(&suffixName);
        if (suffix.text)
            MemoryManager_Deallocate_de6a0(MemoryManager(), suffix.text, false);
        BSFixedString_Release(&slotName);
    }
    BSPlatform_ContentId_dtor(&contentId);
    return foundText;
}
