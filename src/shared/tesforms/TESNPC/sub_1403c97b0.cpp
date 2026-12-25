// name: ReleaseGlobalFreeList  // src: GUESS (confidence: low) (loops over global list head, unlinks each node, frees it via sub_1415a743c with size 0x200)
// sub_1403c97b0: drain the global free list at DAT_1431e0460, releasing each node via sub_1415a743c(node, 0x200); returns the final head. (src: GUESS (low))
#include "types/Struct_1403c90c0.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* DAT_1431e0460;

extern "C" void* sub_1403c97b0() {
    Struct_1403c90c0* node;  // src: GUESS (medium) current free-list head being released
    for (node = (Struct_1403c90c0*)NPCAutoCalc_pThreadLocalStorage; NPCAutoCalc_pThreadLocalStorage; node = (Struct_1403c90c0*)NPCAutoCalc_pThreadLocalStorage) {
        NPCAutoCalc_pThreadLocalStorage = node->unk00;
        operator_delete_sized(node, 0x200);
    }
    return node;  // src: GUESS (low)
}
