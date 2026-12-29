// name: NiTimeController::ItemsInList  // src: FO4_PDB (NiTimeController::ItemsInList, Diaphora partial match (Local affinity, ratio 0.920), agrees with candidate rank 1)
// sub_140ef86a0: counts nodes in a linked list chained at offset +0x40
#include "types/NiTimeController.h"
#include <stdint.h>

extern "C" unsigned int sub_140ef86a0(const NiTimeController* node /* src: GUESS (medium) */) {
    unsigned int count = 0;
    while (node) {
        node = node->next;
        ++count;
    }
    return count;
}
