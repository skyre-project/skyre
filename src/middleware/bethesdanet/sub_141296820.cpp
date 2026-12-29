// name: BSPlatform::FindNewestContentText  // src: GUESS (confidence: low) (keeps the newest version of the files for this platform and copies the text entry of that version that names the content's slot)
// sub_141296820: walks the files of a mod that are for the running platform and keeps the newest version (its time in seconds
// and name in `newest`, its other text in `versionText`). For each newer version it looks through its text entries and copies
// into `found` the ones named "<content>Slot", named like the content's second id, starting with "CSV2_", or with "_" and
// "Slot" in the name. Returns whether it found one.
#include <string.h>
#include "bnet_fixed_string.h"
#include "bs_bethesda_platform.h"
#include "types/_nested.h"

namespace {

struct ContentText {  // as sub_141294270 has it; src: SHAPE
    bnet::FixedString<64> unk000;       // 000
    bnet::FixedString<40> unk060;       // 060
    bnet::FixedString<2048> unk0a8;     // 0a8
    unsigned long long unk8c8;          // 8c8
    unsigned long long unk8d0;          // 8d0
};
static_assert(offsetof(ContentText, unk0a8) == 0xA8 && offsetof(ContentText, unk8c8) == 0x8C8 && sizeof(ContentText) == 0x8D8, "ContentText layout");

struct ModVersion {  // src: SHAPE (one version of a file of a mod)
    ContentText* textsFirst;            // 000
    ContentText* textsLast;             // 008
    unsigned char unk010[0x20];
    bnet::FixedString<0x20> name;       // 030
    bnet::FixedString<0x28> unk070;     // 070
    long long time;                     // 0B8  100 ns ticks
    unsigned char unk0C0[0x48];
};
static_assert(offsetof(ModVersion, unk070) == 0x70 && offsetof(ModVersion, time) == 0xB8 && sizeof(ModVersion) == 0x108, "ModVersion layout");

struct VersionList {
    ModVersion* first;
    ModVersion* last;
    ModVersion* end;
    __forceinline size_t Count() const { return last - first; }
};

struct ModFile {  // src: SHAPE (a file of a mod, for one platform)
    VersionList versions;               // 00
    VersionList otherVersions;          // 18  used when the first list is empty
    unsigned long long platform;        // 30
};
static_assert(sizeof(ModFile) == 0x38, "ModFile layout");

struct FileSpan {
    const ModFile* first;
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
extern "C" ContentText* sub_141294270(ContentText* self, const ContentText* other);  // copy constructor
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

// ContentText's copy constructor (sub_141294270) as retail inlined it here, over an entry that exists.
__forceinline void CopyText(ContentText* self, const ContentText* other) {
    bnet_FixedString_64_ctor(&self->unk000, &other->unk000);
    bnet_FixedString_assign_93ef0(&self->unk060, &other->unk060);
    bnet::ClearString(&self->unk0a8);
    FixedString_2047_Append(&self->unk0a8, other->unk0a8.Get(), other->unk0a8.length);
    self->unk8c8 = other->unk8c8;
    self->unk8d0 = other->unk8d0;
}

}  // namespace

extern "C" bool sub_141296820(void* self, const FileSpan* files, const char* contentIdText, VersionRecord* newest, BSString* versionText,
                              ContentText* found) {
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

        for (const ModFile* file = files->first; file != files->first + files->count; ++file) {
            if (!BSPlatform_IsForCurrentPlatform(file->platform))
                continue;
            VersionList versions = file->versions;
            size_t count = versions.Count();
            if (count == 0) {
                versions = file->otherVersions;
                count = versions.Count();
            }
            for (const ModVersion* version = versions.first; version != versions.first + count; ++version) {
                if (newestTime >= version->time)
                    continue;
                newestTime = version->time;
                SetContentVersion(newest, (int)(version->time / kTicksPerSecond), version->name.Get());
                BSString_Set_0d710(versionText, version->unk070.Get(), 0);
                const ContentText* texts = version->textsFirst;
                const ContentText* textsEnd = texts + (version->textsLast - version->textsFirst);
                for (const ContentText* text = texts; text != textsEnd; ++text) {
                    const char* name = text->unk000.Get();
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
