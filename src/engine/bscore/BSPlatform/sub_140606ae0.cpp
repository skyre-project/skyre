// name: BSPlatform_BNetCallbackDispatch  // src: GUESS (confidence: low) (mode==0 registers functor tables, tears down a 0x28-stride array, then calls a shared helper; otherw)
// Dispatches a BNet callback registration/teardown on a0==0; otherwise tears down the global callback state.
#include <windows.h>
#include "global_names.h"  // global names
struct MessageBoxData;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void ShowDownloadWaitingMessageBox();  // 1406064d0
extern "C" long long BSPlatform_BSBethesdaPlatform_Mods_UpdateFirstPartyEntitlements(void* reg, void* functor);  // 1412576f0
extern "C" void GetCreationClubContentIds(void* a);  // 1406043d0
extern "C" unsigned int StartContentDownload(void* reg, void* a, void* b);  // 140648f30
extern "C" void MessageBoxMenu_CloseMessage(MessageBoxData* p);  // 140963370
extern "C" long long CreationsMenu_OnDownloadsFinished(unsigned int a, unsigned int b);  // 140607700
extern "C" long long DownloadAll_OnDownloadListReady(int forceFlag, long long a2);  // 140606890

extern "C" char DAT_1419051f0[];
extern "C" char DAT_1419051b8[];
extern "C" long long DAT_1431e0138;
extern "C" long long DAT_143220820;
extern "C" long long DAT_1432207b0;

extern "C" long long sub_140606ae0(unsigned int mode /* src: GUESS (medium) */) {
    // one BSTArray (retail rsp+0x20): {data, cap} with the size at +0x10
    struct {
        char* h[2];
        unsigned int n;
    } arr;
    char*(&arrHandles)[2] = arr.h;  // src: GUESS (medium) alias of arr.h
    unsigned int& arrCount = arr.n;  // src: GUESS (medium) alias of arr.n
    void* functorA[9];  // src: GUESS (medium) callback table with self-reference at [7]
    void* functorB[9];  // src: GUESS (medium) callback table with self-reference at [7]
    long long regResult;  // src: GUESS (medium) return value of registration
    long long oldState;  // src: GUESS (medium) previous global callback state
    char* elem;  // src: GUESS (medium) cursor over array elements
    unsigned int remaining;  // src: GUESS (medium) loop counter

    if (mode == 0) {
        ShowDownloadWaitingMessageBox();
        functorB[0] = std_int64_vftable_2;
        functorB[7] = functorB;
        regResult = BSPlatform_BSBethesdaPlatform_Mods_UpdateFirstPartyEntitlements((void*)g_pBSPlatform_BSBethesdaPlatform, functorB);  // src: GUESS (low)
        if (regResult != -1)
            return regResult;  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor(arrHandles);
        BSTArrayBase_ctor(&arrCount);
        GetCreationClubContentIds(arrHandles);
        functorA[0] = std_BSPlatform_BNetResult_int_vftable_2;
        functorA[1] = (void*)DownloadAll_OnDownloadListReady;
        functorA[7] = functorA;
        if (StartContentDownload((void*)g_GlobalSingleton_ctor_ptr, arrHandles, functorA)) {
            oldState = g_ShowDownloadWaitingMessageBox_pMessageBoxData;
            if (oldState) {
                g_ShowDownloadWaitingMessageBox_pMessageBoxData = 0;
                MessageBoxMenu_CloseMessage((MessageBoxData*)oldState);
            }
            CreationsMenu_OnDownloadsFinished(0, 0);
        }
        elem = arrHandles[0];
        if (elem) {
            if (arrCount) {
                remaining = arrCount;
                do {
                    BSPlatform_ContentId_dtor(elem);
                    elem += 0x28;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(arrHandles);
            arrCount = 0;
        }
        BSTArrayHeapAllocator_dtor();
    }
    return CreationsMenu_OnDownloadsFinished(1, 0);
}
