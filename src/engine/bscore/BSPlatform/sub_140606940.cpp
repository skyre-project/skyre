// name: BSPlatform::RegisterBNetCallbacks  // src: GUESS (confidence: medium) (registers a fn via sub_1412576f0 on a global ctx, then runs cleanup and returns registration success)
// Registers a BNet result callback, runs cleanup over a 0x28-stride record array, returns registration success.
#include "types/MessageBoxData.h"
#include "types/Struct_140352f10.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_140606940_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140606940_owner;

extern "C" char* BSTArrayBase_ctor(void* self);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* self);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" long long ShowDownloadWaitingMessageBox(void* a);  // 1406064d0
// registers fn on the global ctx; -1 signals failure
extern "C" long long BSPlatform_BSBethesdaPlatform_Mods_UpdateFirstPartyEntitlements(void* ctx, void* fn);  // 1412576f0
extern "C" unsigned int StartContentDownload(void* ctx, void* a, void* b);  // 140648f30
extern "C" void GetCreationClubContentIds(void* p);  // 1406043d0
extern "C" void MessageBoxMenu_CloseMessage(MessageBoxData* p);  // 140963370
extern "C" void* CreationsMenu_OnDownloadsFinished(bool a, bool b);  // 140607700
extern "C" Struct_140352f10* DownloadAll_OnDownloadListReady(int forceFlag, long long a2);  // 140606890

extern "C" char DAT_1419051f0[];
extern "C" char DAT_1419051b8[];
extern "C" void* DAT_1431e0138;
extern "C" void* DAT_143220820;
extern "C" void* DAT_1432207b0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140606940(Opaque_140606940_owner* owner /* src: GUESS (low) */) {
    void* records[3];  // src: GUESS (medium) BSTArray {data, cap} + size at +0x10 (sub_1406043d0 grows it)
    unsigned recordCount;  // src: GUESS (medium) element count of records
    struct alignas(8) v8_frame {  // frame_fix: retail frame object frameSlots (frameSlots,frameCursor), class 25
        void* v8[7];                    // 00
        void** v9;                      // 38
    } v8_ff;
    typedef void* v8_ff_t[7];
    v8_ff_t& frameSlots = v8_ff.v8;
    typedef void** v9_ff_t;
    v9_ff_t& frameCursor = v8_ff.v9;
    long long regResult;  // src: GUESS (medium) -1 signals registration failure
    char* cursor;  // src: GUESS (medium) walks records in 0x28 steps
    unsigned remaining;  // src: GUESS (medium) countdown over recordCount

    ShowDownloadWaitingMessageBox(owner);
    frameSlots[0] = std_int64_vftable_2;
    frameCursor = frameSlots;
    regResult = BSPlatform_BSBethesdaPlatform_Mods_UpdateFirstPartyEntitlements(g_pBSPlatform_BSBethesdaPlatform, frameSlots);
    if (regResult == -1) {
        BSTArrayHeapAllocator_ctor(records);
        BSTArrayBase_ctor(&recordCount);
        GetCreationClubContentIds(records);
        frameSlots[0] = std_BSPlatform_BNetResult_int_vftable_2;
        frameSlots[1] = (void*)DownloadAll_OnDownloadListReady;
        frameCursor = frameSlots;
        if (StartContentDownload(g_GlobalSingleton_ctor_ptr, records, frameSlots)) {
            MessageBoxData* oldObj = (MessageBoxData*)g_ShowDownloadWaitingMessageBox_pMessageBoxData;  // src: GUESS (low) previous holder, released below
            if (oldObj) {
                g_ShowDownloadWaitingMessageBox_pMessageBoxData = 0;
                MessageBoxMenu_CloseMessage(oldObj);
            }
            CreationsMenu_OnDownloadsFinished(0, 0);
        }
        cursor = (char*)records[0];
        if (records[0]) {
            if (recordCount) {
                remaining = recordCount;
                do {
                    BSPlatform_ContentId_dtor(cursor);
                    cursor += 0x28;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(records);
            recordCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&recordCount);
        BSTArrayHeapAllocator_dtor(records);
    }
    return regResult != -1;
}
