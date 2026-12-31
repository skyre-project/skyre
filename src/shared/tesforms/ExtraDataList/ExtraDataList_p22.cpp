// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
#include "types/Main.h"
#include "types/BaseExtraList.h"
#include "extra_list_rwlock_guard_helpers.h"
#include "types/BGSSaveLoadGame.h"
#include "types/ExtraDataList.h"
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned tls_threadSpecificFlags;
extern "C" __declspec(thread) char tls_hotLoading;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" char* DAT_143230530;

// sub_1401576f0  name: ExtraDataList::RemoveNonPersistentCellData  // src: LE_MAP (?RemoveNonPersistentCellData@ExtraDataList@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401576f0 -- ExtraDataList: purge transient entries. Type 4 is always kept; types
// 1/2/0xaa are kept while this thread's flags (TLS +0x670 bit 2, or byte +0x5d9) say so;
// type 10 is kept unless global flags (DAT_143223e18+0x340 bit 1 / DAT_143230530+0x11) are
// set; everything else is unlinked, its presence bit cleared and deleted. TLS tag 0x61 +
// write lock; bumps the modification counters / flushes this thread's lookup cache.
void ExtraDataList::RemoveNonPersistentCellData() {
    SKD_FN(1401576f0);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low)
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (low)
    ExtraCacheTouch((char*)this);
    BSExtraData* nextEntry = ListHead((char*)this);  // src: GUESS (medium)
    BSExtraData* prev = 0;  // src: GUESS (medium)
    while (nextEntry) {
        BSExtraData* cur = nextEntry;  // src: GUESS (medium)
        nextEntry = nextEntry->next;
        bool keep;  // src: GUESS (high)
        switch (ExtraType(cur)) {
        case 4:
            keep = true;
            break;
        case 10:
            keep = !((pSaveLoadGame->globalFlags >> 1) & 1) && !((Main*)appMain)->resetGame;
            break;
        case 1:
        case 2:
        case 0xaa:
            keep = ((tls_threadSpecificFlags >> 2) & 1) || tls_hotLoading;
            break;
        default:
            keep = false;
            break;
        }
        if (keep) {
            prev = cur;
            continue;
        }
        if (cur == ListHead((char*)this)) this->_extraData.data = nextEntry;
        if (prev) prev->next = nextEntry;
        PresenceClear((char*)this, ExtraType(cur));
        ExtraDelete(cur);
    }
}
