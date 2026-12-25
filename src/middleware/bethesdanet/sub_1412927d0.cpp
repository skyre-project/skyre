// name: BSPlatform::BSBNETFile::GetContent  // src: GUESS (confidence: medium) (takes the third part of the description, between "|")
// Reads which content a file's description is about.
#include "bs_bethesda_platform.h"
#include "bs_string_list.h"

extern "C" void BSPlatform_ContentId_SetFromPath(ContentData* self, const char* path);  // 14125ad40: sets a path

extern "C" void sub_1412927d0(const char* description, ContentData* content) {
    if (!description)
        return;
    LocalStringList parts;
    SplitStringIntoArray(description, "|", &parts, true);
    BSPlatform_ContentId_SetFromPath(content, TextOf(parts.data[2].text));
}
