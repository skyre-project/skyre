// name: SetAchievementTagEnabled  // src: GUESS (confidence: low) (toggles byte at this+0xE4, interns a tag string via StringInternMap_GetOrInsert, applies it through )
// sub_1415bd7d0: set/clear the Achievement_Tag flag at this+0xE4, applying the tag string when set.
#include "types/MarketplaceContentEntry.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" char AddUniqueStringToVector(void* self, const char* s);  // 1415bd630
extern "C" char DAT_141b58038[];

extern "C" void sub_1415bd7d0(MarketplaceContentEntry* self /* src: GUESS (medium) */, bool enable /* src: GUESS (medium) */) {
    if (enable) {
        const char* tagStr = (const char*)StringInternMap_GetOrInsert(str_AchievementTag);  // src: GUESS (medium)
        if (!tagStr || !*tagStr)
            tagStr = str_AchievementTag;  // fall back to the default tag when interning gives nothing
        AddUniqueStringToVector(self, tagStr);
        self->isAchievementFriendly = enable;
    } else {
        self->isAchievementFriendly = 0;
    }
}
