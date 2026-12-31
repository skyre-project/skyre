// BaseExtraList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BaseExtraList.h
#include "types/BaseExtraList.h"
#include "extra_list_rwlock_guard_helpers.h"
#include <string.h>
#include "global_names.h"  // global names

// sub_140156bc0  name: BaseExtraList::RemoveAllDefault  // src: FO4_PDB (?RemoveAllDefault@BaseExtraList@@QEAAX_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 11.1, 2.7 above the next one)
// sub_140156bc0 -- BaseExtraList: unlink every extra-data entry except the persistent kinds
// (0x10,0x2d,0x37,0x4e,0x51,0x53,0x61,0x6d,0x74,0x75,0x77,0x79,0x80,0x91,0xa2,0xa5,0xad),
// optionally deleting them, and clear their presence bits. Bumps the global + per-thread
// modification counters and flushes this thread's lookup cache if it belongs to this list.
void BaseExtraList::RemoveAllDefault(bool destroy) {
    SKD_FN(140156bc0);
    AutoMemContext tag(MC_GAME_EXTRADATA);
    ++GlobalStateCounter;
    ++h4_tlsExtraEpoch;
    if (((char*)this) == h4_tlsExtraCacheList) {
        // this thread's cache belongs to this list; drop it
        memset(h4_tlsExtraCache, 0, sizeof(h4_tlsExtraCache));
        h4_tlsExtraCacheList = 0;
    }
    BSExtraData* prev = 0;  // src: GUESS (medium) last entry kept so far
    BSExtraData* entry = this->data;  // src: GUESS (medium) current entry in the chain
    while (entry) {
        unsigned extraType = ExtraType(entry);  // src: GUESS (medium) entry kind byte
        bool remove = true;  // src: GUESS (high) cleared for persistent kinds
        switch (extraType) {
        case 0x10:
        case 0x2d:
        case 0x37:
        case 0x4e:
        case 0x51:
        case 0x53:
        case 0x61:
        case 0x6d:
        case 0x74:
        case 0x75:
        case 0x77:
        case 0x79:
        case 0x80:
        case 0x91:
        case 0xa2:
        case 0xa5:
        case 0xad:
            remove = false;
            break;
        }
        BSExtraData* nextEntry = entry->next;  // src: GUESS (high) read before unlinking
        if (remove) {
            if (prev)
                prev->next = nextEntry;
            else
                this->data = nextEntry;
            if (destroy) ExtraDelete(entry);
            PresenceClear((char*)this, extraType);
        } else {
            prev = entry;
        }
        entry = nextEntry;
    }
}
