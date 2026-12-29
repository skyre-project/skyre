// name: BSPlatform_EnumerateAndReleaseEntries  // src: GUESS (confidence: low) (fills a BSTArray via sub_140648f30, releases held object, destroys 0x28-stride entries, frees array)
// sub_140606da0: builds a 0x28-stride result array via sub_140648f30, releases its entries and the holder.
#include "types/MessageBoxData.h"
#include "types/Struct_140352f10.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419051b8[];
extern "C" void* DAT_143220820;
extern "C" void* DAT_1432207b0;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void GetCreationClubContentIds(void* p);  // 1406043d0
extern "C" Struct_140352f10* DownloadAll_OnDownloadListReady(int forceFlag, long long a2);  // 140606890
extern "C" unsigned int StartContentDownload(void* a, void* b, void* c);  // 140648f30
extern "C" void MessageBoxMenu_CloseMessage(MessageBoxData* p);  // 140963370
extern "C" void* CreationsMenu_OnDownloadsFinished(bool a, bool b);  // 140607700

extern "C" void sub_140606da0() {
    // one BSTArray (retail rsp+0x28): {data, cap} with the size at +0x10
    struct {
        void* h[2];
        unsigned int n;
    } arrObj;  // src: GUESS (medium) BSTArray local {data pair, count}
    void*(&arrData)[2] = arrObj.h;  // src: GUESS (medium) array data pointer pair
    unsigned int& arrCount = arrObj.n;  // src: GUESS (medium) element count
    void* callTable[8];  // src: GUESS (low) callback table passed to sub_140648f30

    BSTArrayHeapAllocator_ctor(arrData);
    BSTArrayBase_ctor(&arrCount);
    GetCreationClubContentIds(arrData);
    callTable[0] = std_BSPlatform_BNetResult_int_vftable_2;
    callTable[1] = (void*)DownloadAll_OnDownloadListReady;
    callTable[7] = callTable;
    if (StartContentDownload(g_GlobalSingleton_ctor_ptr, arrData, callTable)) {
        MessageBoxData* held = (MessageBoxData*)g_ShowDownloadWaitingMessageBox_pMessageBoxData;  // src: GUESS (medium) previously held object
        if (held) {
            g_ShowDownloadWaitingMessageBox_pMessageBoxData = 0;
            MessageBoxMenu_CloseMessage(held);
        }
        CreationsMenu_OnDownloadsFinished(0, 0);
    }
    char* entry = (char*)arrData[0];  // src: GUESS (medium) current 0x28-byte element
    if (arrData[0]) {
        if (arrCount) {
            unsigned int remaining = arrCount;  // src: GUESS (high) loop countdown
            do {
                BSPlatform_ContentId_dtor(entry);
                entry += 0x28;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(arrData);
        arrCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arrCount);
    BSTArrayHeapAllocator_dtor(arrData);
}
