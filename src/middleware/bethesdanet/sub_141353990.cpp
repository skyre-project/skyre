// name: DeleteContent  // src: GUESS (confidence: medium) (the deleter of an owned pointer to a large answer that describes content)
// Destroys an answer and gives its memory back.
#include "bnet_containers.h"

struct Content {
    char details[0x59A8];               // 0000
    char author[0x5A8];                 // 59a8
    char versions[0x4400];              // 5f50
    char dependencies[8];               // a350
};
static_assert(offsetof(Content, versions) == 0x5F50 && offsetof(Content, dependencies) == 0xA350, "Content layout");
extern "C" void bnet_FixedVector_dtor_6dfc0(void* dependencies);  // 14126dfc0: destructors of the members
extern "C" void bnet_FixedVector_dtor_6df90(void* versions);  // 14126df90
extern "C" void bnet_AccountRecord_dtor(void* author);  // 14126ee30
extern "C" void bnet_Mods_BundleInfo_dtor(void* details);  // 141354440

extern "C" void sub_141353990(Content* content) {
    if (!content)
        return;
    bnet_FixedVector_dtor_6dfc0(content->dependencies);
    bnet_FixedVector_dtor_6df90(content->versions);
    bnet_AccountRecord_dtor(content->author);
    bnet_Mods_BundleInfo_dtor(content->details);
    bnet::Free(content);
}
