// name: BSPlatform::ContentId::Set  // src: GUESS (confidence: medium) (keeps a name and builds the folder path in front of it)
// Sets the name of some content and the path that belongs to it: the folder of its kind, for some content one more folder, and the name.
#include "bs_bethesda_platform.h"
#include "global_names.h"

enum ContentKind { kMod = 0,
                   kCreation = 1,
                   kSave = 2 };
extern "C" const char* DAT_1420d4de8;  // the folder of any other kind
extern "C" const char* DAT_1420d4df0[3];  // the folders of the three kinds
extern "C" const char* DAT_1420d4e18;  // the folder between them
extern "C" const char* DAT_1420d4e20;  // the separator
extern "C" BSString* BSString_Append_497e0(BSString* self, const char* text);  // 1401497e0: Append

static __forceinline const char* FolderOf(int kind) {
    switch (kind) {
    case kMod: return g_ContentKindPrefixes[0];
    case kCreation: return g_ContentKindPrefixes[1];
    case kSave: return g_ContentKindPrefixes[2];
    default: return g_pszContentKindPrefixUnknown;
    }
}

extern "C" BSString* sub_14125b7a0(ContentData* self, int kind, int hasInnerFolder, const char* name) {
    self->unk00 = kind;
    self->unk04 = hasInnerFolder;
    BSString_Set_0d710(&self->unk08, name, 0);
    const char* ownName = TextOf(self->unk08.text);
    int ownKind = self->unk00;
    int ownFlag = self->unk04;
    BSString* path = &self->unk18;
    BSString_Set_0d710(path, FolderOf(ownKind), 0);
    BSString_Append_497e0(path, g_pszContentIdSeparator);
    if (ownFlag == 1) {
        BSString_Append_497e0(path, g_pszContentSortFolderTC);
        BSString_Append_497e0(path, g_pszContentIdSeparator);
    }
    return BSString_Append_497e0(path, ownName);
}
