// name: DeleteContentList  // src: GUESS (confidence: medium) (the deleter of an owned pointer to an answer of three parts)
// Destroys an answer and gives its memory back.
#include "bnet_containers.h"

struct Answer {
    char details[0xED0];                // 0000
    char author[0x5A8];                 // 0ed0
    char unk1478[8];                    // 1478
};
static_assert(sizeof(Answer) == 0x1480, "Answer layout");
extern "C" void bnet_Mods_MediaList_clear(void* unk1478);  // 14134dea0: destructors of the members
extern "C" void bnet_AccountRecord_dtor(void* author);  // 14126ee30
extern "C" void bnet_Mods_CollectionInfo_dtor(void* details);  // 14134e120

extern "C" void sub_14134d730(Answer* answer) {
    if (!answer)
        return;
    bnet_Mods_MediaList_clear(answer->unk1478);
    bnet_AccountRecord_dtor(answer->author);
    bnet_Mods_CollectionInfo_dtor(answer->details);
    bnet::Free(answer);
}
