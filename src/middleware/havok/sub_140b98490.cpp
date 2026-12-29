// name: hkpCharacterStateManager::~hkpCharacterStateManager  // src: LE_MAP (??1hkpCharacterStateManager@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpCharacterStateManager)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419f6990[];
extern "C" char DAT_141820b98[];

// hkpCharacterStateManager dtor: reset vptr, release 11 held slots, rebase to hkBaseObject vptr
extern "C" void** sub_140b98490(void** self) {
    self[0] = hkpCharacterStateManager_vftable;
    void** cursor = self + 2;
    unsigned long long remaining = 0xB;
    do {
        if (*cursor) {
            hkReferencedObject_RemoveReference((RefObj*)*cursor);
            *cursor = nullptr;
        }
        ++cursor;
        --remaining;
    } while (remaining);
    self[0] = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
