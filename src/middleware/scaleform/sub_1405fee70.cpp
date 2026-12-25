// name: FileStreamRequests_Remove  // src: GUESS (confidence: medium) (finds an entry by its handle, releases it and closes the gap in the table)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405fee70: find entry whose first qword == a1 in global array, release it and compact the array.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_143211b10;
extern "C" void* DAT_143211b00;
extern "C" void BSFileStreamRequest_delete(void* self, int flag);  // 1405ff3d0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1405fee70(void* a1) {
    unsigned int requestCount = g_FileStreamRequests_DestroyAll_BSTArrayBase;
    unsigned int v2 = 0;
    if (requestCount) {
        void** arr = (void**)g_FileStreamRequests_DestroyAll_BSTArrayHeapAllocator;
        void** entry;
        for (;;) {
            entry = (void**)arr[v2];
            if (*entry == a1)
                break;
            v2 = v2 + 1;
            if (v2 >= requestCount)
                return;
        }
        if (entry) {
            BSFileStreamRequest_delete(entry, 1);
            requestCount = g_FileStreamRequests_DestroyAll_BSTArrayBase;
            arr = (void**)g_FileStreamRequests_DestroyAll_BSTArrayHeapAllocator;
        }
        if (requestCount == 1) {
            if (arr)
                g_FileStreamRequests_DestroyAll_BSTArrayBase = 0;
        } else {
            BSTArrayBase_MoveItems(&g_FileStreamRequests_DestroyAll_BSTArrayBase, (char*)arr, v2, v2 + 1, requestCount - v2 - 1, 8);
            --g_FileStreamRequests_DestroyAll_BSTArrayBase;
        }
    }
}
