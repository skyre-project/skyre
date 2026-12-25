// name: BSPlatform::BNet::FillUploadOptions  // src: GUESS (confidence: medium) (sub_1412ceef0 fills the options of an upload with it)
// Fills what the server gets to know about a file of a mod before the upload: the platforms, the note on the newest version and the file's
// name. Without a name the file is called after the mod.
#include "bs_game_free.h"
#include "bs_platform_tags.h"
#include "global_names.h"  // global names

namespace {
struct ContentId {
    unsigned unk00;                     // 00
    unsigned unk04;                     // 04
    BSString unk08;                     // 08
    BSString name;                      // 18
};
struct ReleaseNote {
    char unk00[0x98];                   // 00
    BSString note;                      // 98
};
struct ReleaseNotePointer {
    ReleaseNote* note;                  // 00
    void* unk08;                        // 08
};
struct Content {
    char unk000[0xD0];                          // 000
    ContentId id;                               // 0D0
    char unk0F8[0x130];                         // 0F8
    BSTArray<ReleaseNotePointer> releaseNotes;  // 228
};
static_assert(offsetof(Content, releaseNotes) == 0x228, "Content layout");
struct UploadOptions {
    char unk000[0x60];                  // 000
    bnet::FixedString<0x40> fileName;   // 060
    ServerPlatforms platforms;          // 0C0
    const char* releaseNote;            // 128
    void* unk130[2];                    // 130
    unsigned long long unk140;          // 140
};
static_assert(offsetof(UploadOptions, platforms) == 0xC0 && offsetof(UploadOptions, releaseNote) == 0x128, "UploadOptions layout");
static_assert(offsetof(UploadOptions, unk140) == 0x140, "UploadOptions layout");
struct BSFixedString {
    const char* text;
};
}

extern "C" void bnet_FixedVector_MoveInlineToHeap(ServerPlatforms* self, size_t capacity);  // 1412724c0: moves the items to the heap
extern "C" ContentId* BSPlatform_ContentId_ContentId_Copy(ContentId* self, const ContentId* other);  // 140584b00: copy constructor
extern "C" void BSPlatform_ContentId_dtor(ContentId* self);  // 14125ad10: destructor
extern "C" int FormatString_27190(BSString* self, const char* format, ...);  // 140127190: makes a text
extern "C" BSFixedString* BSFixedString_ctor_b0f90(BSFixedString* self, const char* text);  // 140eb0f90: constructor
extern "C" void BSFixedString_Release(BSFixedString* self);  // 140eb1100: destructor
extern "C" void FixedString_Assign_OrWarn_70950(bnet::FixedString<0x40>* self, const char* text);  // 141270950: adds a text

namespace {
// "<name>Slot"
__forceinline void MakeSlotName(BSFixedString* result, const Content* content) {
    ContentId id;
    BSPlatform_ContentId_ContentId_Copy(&id, &content->id);
    BSString name = {};
    FormatString_27190(&name, "%sSlot", TextOf(id.name.text));
    BSFixedString_ctor_b0f90(result, TextOf(name.text));
    if (name.text)
        GameFree(name.text);
    BSPlatform_ContentId_dtor(&id);
}
}

extern "C" void sub_141260a00(const Content* content, UploadOptions* options, GamePlatforms* platforms, const char* fileName) {
    AddPlatforms(&options->platforms, platforms, bnet_FixedVector_MoveInlineToHeap);
    options->unk140 = 1;
    options->releaseNote = str_Empty_19;
    if (const unsigned count = content->releaseNotes.size)
        options->releaseNote = TextOf(content->releaseNotes.data[count - 1].note->note.text);
    if (fileName) {
        ClearText(&options->fileName);
        FixedString_Assign_OrWarn_70950(&options->fileName, fileName);
    } else {
        BSFixedString slotName;
        MakeSlotName(&slotName, content);
        ClearText(&options->fileName);
        FixedString_Assign_OrWarn_70950(&options->fileName, slotName.text);
        BSFixedString_Release(&slotName);
    }
}
