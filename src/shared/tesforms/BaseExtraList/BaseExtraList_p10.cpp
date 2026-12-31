// BaseExtraList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BaseExtraList.h
#include "types/ExtraDataList.h"
#include "types/BaseExtraList.h"
#include "extra_list_rwlock_guard_helpers.h"
struct BSExtraData;
extern "C" bool ExtraDataList_IsCopyableExtra(void* list /* src: GUESS (high) */, BSExtraData* entry /* src: GUESS (high) */);  // 140157480

// sub_140157590  name: ExtraDataList::RemoveAllCopyableExtra  // src: LE_MAP (?RemoveAllCopyableExtra@ExtraDataList@@QAEX_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 3.1 above the next one)
// sub_140157590 -- ExtraDataList: unlink (and optionally delete) every entry for which the
// filter sub_140157480((BaseExtraList*)list, entry) is true. Write-locked, TLS alloc tag 0x61; bumps the
// modification counters and flushes this thread's lookup cache first.
void BaseExtraList::RemoveExtraDataIf(bool destroy /* src: GUESS (high) */) {
    SKD_FN(140157590);
    WriteGuard guard((char*)&((ExtraDataList*)this)->_lock);  // src: GUESS (high)
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (high)
    BSExtraData* entry = ListHead((char*)this);  // src: GUESS (high)
    BSExtraData* prev = 0;  // src: GUESS (high)
    ExtraCacheTouch((char*)this);
    while (entry) {
        BSExtraData* current = entry;  // src: GUESS (high)
        entry = entry->next;
        // Unlink the matching entry; the walk continues from the saved successor.
        if (ExtraDataList_IsCopyableExtra(this, current)) {
            if (current == ListHead((char*)this)) this->data = entry;
            if (prev) prev->next = entry;
            if (destroy) ExtraDelete(current);
        } else {
            prev = current;
        }
    }
}
