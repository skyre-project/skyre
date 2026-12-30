// name: BSAudioManager::CategoryFade  // src: GUESS (confidence: medium) (walks pending-message list, rewrites matching {type,id} entries, then appends msg via AppendNodeToLi)
// sub_140cd3120: walk the pending-message list headed at DAT_143273940 (next @+0x30): entries whose {type, id}
// pair equals the message msg's are updated (type 0x12 with sub-type 0x1a becomes 0x1a, otherwise cleared to 0);
// then append msg to the list (tail call to sub_140cd4e30).
#include "types/Struct_140ccdc90.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cd3120_pendingEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd3120_pendingEntry {
    unsigned int messageType;                 // 00  src: GUESS (medium)
    unsigned int soundID;                 // 04  src: GUESS (medium)
    unsigned char _pad_8[0x1C];
    unsigned short subType;  // 24  src: GUESS (low)
    unsigned char _pad_26[0xA];
    void* next;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd3120_pendingEntry) == 0x38, "Struct_140cd3120_pendingEntry layout");
}
extern "C" void AppendNodeToList_d4e30(void* list, void* node);  // 140cd4e30
extern "C" char* DAT_143273940[];

extern "C" void sub_140cd3120(Struct_140ccdc90* msg /* src: GUESS (high) */) {
    Struct_140cd3120_pendingEntry* pendingEntry = (Struct_140cd3120_pendingEntry*)g_BSAudioManager_data[0];  // src: GUESS (medium)
    while (pendingEntry) {
        if (pendingEntry->soundID == msg->soundId && pendingEntry->messageType == msg->messageType) {
            // type 0x12 with sub-type 0x1a is remapped to 0x1a; other matches are cleared
            if (pendingEntry->messageType != 0x12 || pendingEntry->subType != 0x1A)
                pendingEntry->messageType = 0;
            else
                pendingEntry->messageType = 0x1A;
        }
        pendingEntry = (Struct_140cd3120_pendingEntry*)pendingEntry->next;
    }
    AppendNodeToList_d4e30(g_BSAudioManager_data, msg);
}
