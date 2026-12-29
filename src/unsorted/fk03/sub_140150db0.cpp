// name: MagicItem::IsLoaded  // src: FO4_PDB (MagicItem::IsLoaded, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
// sub_140150db0: returns true if the sub-object at +0x88 exists and its state at +0xC equals 5.
#include "types/QueuedFile.h"
#include "types/MagicItem.h"
#include <stdint.h>

extern "C" bool sub_140150db0(const MagicItem* item /* src: GUESS (high) */) {
    const QueuedFile* p = item->preloadedItem;
    if (p)
        return (const uint32_t)p->taskState == 5;
    return false;
}
