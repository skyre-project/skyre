// name: BSAudioManager::CategoryFade  // src: GUESS (confidence: medium) (walks pending-message list, rewrites matching {type,id} entries, then appends msg via AppendNodeToLi)
// sub_140cd3120: walk the pending-message list headed at DAT_143273940 (next @+0x30): entries whose {type, id}
// pair equals the message msg's are updated (type 0x12 with sub-type 0x1a becomes 0x1a, otherwise cleared to 0);
// then append msg to the list (tail call to sub_140cd4e30).
#include "types/Struct_140ccdc90.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cd3120_pendingEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd3120_pendingEntry {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned char _pad_8[0x1C];
    unsigned short unk24;  // 24
    unsigned char _pad_26[0xA];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140cd3120_pendingEntry) == 0x38, "Struct_140cd3120_pendingEntry layout");
}
extern "C" void AppendNodeToList_d4e30(void* list, void* node);  // 140cd4e30
extern "C" char* DAT_143273940[];

extern "C" void sub_140cd3120(Struct_140ccdc90* msg /* src: GUESS (high) */) {
    Struct_140cd3120_pendingEntry* pendingEntry = (Struct_140cd3120_pendingEntry*)g_BSAudioManager_data[0];  // src: GUESS (medium)
    while (pendingEntry) {
        if (pendingEntry->unk04 == msg->unk04 && pendingEntry->unk00 == msg->unk00) {
            // type 0x12 with sub-type 0x1a is remapped to 0x1a; other matches are cleared
            if (pendingEntry->unk00 != 0x12 || pendingEntry->unk24 != 0x1A)
                pendingEntry->unk00 = 0;
            else
                pendingEntry->unk00 = 0x1A;
        }
        pendingEntry = (Struct_140cd3120_pendingEntry*)pendingEntry->unk30;
    }
    AppendNodeToList_d4e30(g_BSAudioManager_data, msg);
}
