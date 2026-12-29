// name: InstallContent  // src: GUESS (confidence: medium) (adds the content of an answer to the installed ones and tells the listeners the result)
// Takes a finished download: adds the content to the list of the installed ones and tells the listeners how it went. Returns 0 or one
// of the errors below.
#include "bs_bethesda_platform.h"
#include "bs_game_free.h"
#include "shared_result.h"
#include "global_names.h"  // global names

namespace {
enum InstallError : int {
    kInstalled = 0,
    kFailed = -1,
    kCancelled = -2,
    kNotAdded = -3,  // InstalledContent::AddEntry returned 1 to 3
    kNotWritten = -4,  // 4 or 5
    kUnknownContent = -7,
};
struct Answer {
    void* unk00;                        // 00
    const char* name;                   // 08
    void* unk10;                        // 10
    int error;                          // 18
    char unk1c[0x1C];                   // 1c
    char files[8];                      // 38
};
static_assert(offsetof(Answer, files) == 0x38, "layout");

struct Version {
    int number;                         // 00
    int pad04;                          // 04
    BSString text;                      // 08
};
static_assert(sizeof(Version) == 0x18, "layout");

struct StoreContent {
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void GetPath(BSString* path) const;  // slot 18
    char unk08_[0x48];                  // 08
    Version version;                    // 50
    char unk68[0x27];                   // 68
    bool unk8f;                         // 8f
};

struct InstalledContent;
}

extern "C" InstalledContent* DAT_143210eb0;
extern "C" void* DAT_143210fb0;  // the store's menu, if it is open
extern "C" ContentData* BSPlatform_ContentId_ContentId_FromPath(ContentData* self, const char* name);  // 14125ac30: constructor: takes the name of a content apart
extern "C" const StoreContent* FindMarketplaceContent(const ContentData* id);  // 1405869a0: finds the content
extern "C" Version* Rec_ctor_e7ac0(Version* self, const Version* other);  // 140ce7ac0: copy constructor
extern "C" unsigned InstalledContent_AddEntry(InstalledContent* self, const void* files, const ContentData* id, Version* version, const char* path,
                                              bool unk6);  // AddEntry; destroys `version'
extern "C" void SetMarketplaceContentInstalled(const ContentData* id, bool unk2, bool unk3);  // 1405890b0: marks the content as installed
extern "C" void SetFlag_At49(void* menu);  // 14057f9f0: updates the menu
extern "C" void NotifyContentInstallResult(ContentData* id, int error);  // 1405971f0: tells the listeners; destroys `id'

namespace {
__forceinline int AddToInstalled(const Answer* answer, const ContentData* id) {
    const StoreContent* content = FindMarketplaceContent(id);
    if (!content)
        return kUnknownContent;
    BSString path = {};
    content->GetPath(&path);
    Version version;
    const int result = InstalledContent_AddEntry(g_pInstalledContent, answer->files, id, Rec_ctor_e7ac0(&version, &content->version), TextOf(path.text), content->unk8f);
    if (path.text)
        GameFree(path.text);
    if (result <= 0)
        return kInstalled;
    if (result <= 3)
        return kNotAdded;
    if (result <= 5)
        return kNotWritten;
    return result == 6 ? kCancelled : kInstalled;
}

__forceinline void Construct(BSString* self, const char* text) {
    self->text = nullptr;
    self->length = 0;
    self->capacity = 0;
    BSString_Set_0d710(self, TextOf(text), 0);
}

// The library's numbers 0x17 to 0x19 mean that the player or the game has stopped the download.
__forceinline bool IsCancelled(int error) {
    return (unsigned)(error - 0x17) <= 2;
}
}

extern "C" int sub_140599040(SharedResult<Answer> answer) {
    ContentData id;
    BSPlatform_ContentId_ContentId_FromPath(&id, TextOf(answer->name));
    int error;
    if (answer->error) {
        error = IsCancelled(answer->error) ? kCancelled : kFailed;
    } else {
        error = AddToInstalled(answer.object, &id);
        if (error == kInstalled) {
            SetMarketplaceContentInstalled(&id, true, true);
            if (g_MemoryManager_InitWithRootPath_ptr)
                SetFlag_At49(g_MemoryManager_InitWithRootPath_ptr);
        }
    }
    ContentData reported;
    reported.unk00 = id.unk00;
    reported.unk04 = id.unk04;
    Construct(&reported.unk08, id.unk08.text);
    Construct(&reported.unk18, id.unk18.text);
    NotifyContentInstallResult(&reported, error);
    BSPlatform_ContentId_dtor(&id);
    return error;
}
