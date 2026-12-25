// name: ContentFilter::Accepts  // src: GUESS (confidence: low) (an empty list accepts all content, else it must be in the list)
// Whether some content is in the list; without a list all of it is. The content is passed by value and destroyed here.
#include <string.h>
#include "bs_game_types.h"

struct ContentData {
    unsigned kind;                      // 00
    unsigned unk04;                     // 04
    BSString name;                      // 08
    BSString unk18;                     // 18
};
static_assert(sizeof(ContentData) == 0x28, "content data layout");
struct ContentFilter {
    char unk00[0x18];                   // 00
    BSTArray<ContentData> contents;     // 18
};
static_assert(sizeof(ContentFilter) == 0x30, "ContentFilter layout");
extern "C" void BSPlatform_ContentId_dtor(ContentData* self);  // 14125ad10: destructor

static __forceinline bool IsSame(const ContentData& a, const ContentData& b) {
    return _stricmp(TextOf(a.name.text), TextOf(b.name.text)) == 0 && a.kind == b.kind;
}

static __forceinline bool Contains(ContentFilter* self, const ContentData& content) {
    ContentData* end = self->contents.end();
    for (ContentData* item = self->contents.begin(); item != end; ++item) {
        if (IsSame(content, *item))
            return true;
    }
    return false;
}

extern "C" bool sub_1412b8300(ContentFilter* self, ContentData* content) {
    bool isAccepted = self->contents.size == 0 || Contains(self, *content);
    BSPlatform_ContentId_dtor(content);
    return isAccepted;
}
