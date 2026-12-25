// name: BSPlatform::ContentId::ContentId  // src: GUESS (confidence: medium) (constructor from a text: a path, a long name or a number)
// Makes an identifier from a text. A text with a known prefix is a path, one of more than 32 characters a name, any other a number.
#include <string.h>
#include "bs_bethesda_platform.h"

constexpr int kNameKind = 2;
extern "C" int sub_14125bbe0(const char* text);  // which known prefix it has, or -1
extern "C" void BSPlatform_ContentId_ctor_5ac80(ContentData* self);  // 14125ac80: the empty constructor
extern "C" void BSPlatform_ContentId_SetFromPath(ContentData* self, const char* path);  // 14125ad40: sets a path
extern "C" void BSPlatform_ContentId_Set(ContentData* self, int kind, int unk2, const char* text);  // 14125b7a0: sets a name
extern "C" unsigned long long std_stoull(const char* text);  // 14125b090: std::stoull
extern "C" void BSPlatform_ContentId_ContentId_FromNumber(ContentData* self, int kind, int unk2, unsigned long long number);  // 14125b5f0: constructor from a number

extern "C" ContentData* sub_14125b430(ContentData* self, const char* text) {
    if (sub_14125bbe0(text) != -1) {
        BSPlatform_ContentId_ctor_5ac80(self);
        BSPlatform_ContentId_SetFromPath(self, text);
    } else if (strlen(text) > 32) {
        BSPlatform_ContentId_ctor_5ac80(self);
        BSPlatform_ContentId_Set(self, kNameKind, 0, text);
    } else {
        BSPlatform_ContentId_ContentId_FromNumber(self, 0, 0, std_stoull(text));
    }
    return self;
}
