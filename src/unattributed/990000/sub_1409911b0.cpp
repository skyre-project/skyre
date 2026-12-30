// name: RequestGridCoordinateUpdate  // src: GUESS (confidence: low) (converts two doubles at request+0x28 to ints for a helper call, then gates a tail call on a SaveData)
// sub_1409911b0: stores into the DAT_1431e0140 context block, calls helpers, and tail-calls sub_14116ec00 when sub_14159aca0 returns nonzero.
#include "types/BGSSaveLoadManager.h"
#include "types/UISaveLoadManager.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409911b0_srcRef_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409911b0_srcRef_3 {
    unsigned char _pad_0[0x48];
    long long entryList;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409911b0_srcRef_3) == 0x50, "Struct_1409911b0_srcRef_3 layout");
}

namespace {
// Struct_1409911b0_srcRef_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409911b0_srcRef_2 {
    unsigned char _pad_0[0x70];
    double scale;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_1409911b0_srcRef_2) == 0x78, "Struct_1409911b0_srcRef_2 layout");
}
struct BGSSaveLoadManager;

namespace {
struct Struct_1409911b0_srcRef;
}

namespace {
// Struct_1409911b0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409911b0_request {
    unsigned char _pad_0[0x28];
    Struct_1409911b0_srcRef* ref;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1409911b0_request) == 0x30, "Struct_1409911b0_request layout");
}

namespace {
// Struct_1409911b0_srcObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409911b0_srcObj {
    unsigned char _pad_0[0x10];
    double firstArg;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    double secondArg;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x40];
    double unk70;  // 70
};
static_assert(sizeof(Struct_1409911b0_srcObj) == 0x78, "Struct_1409911b0_srcObj layout");
}
extern "C" UISaveLoadManager* DAT_1431e0140;  // class: UISaveLoadManager (te: heap scan)
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" long long* GFxValue_assign(void* a, void* b);  // 1405759c0
extern "C" void sub_14159aca0(void*** a);
extern "C" long long PostUIMessage(void* a, int b, int c);  // 14116ec00

typedef long long (*fn_aca0_t)(void***);

extern "C" long long sub_1409911b0(long long unused1 /* src: GUESS (low) */, Struct_1409911b0_request* request /* src: GUESS (low) */) {
    UISaveLoadManager_pInstance->lastBatchUpdateTime = 0;
    Struct_1409911b0_srcObj* srcObj = (Struct_1409911b0_srcObj*)request->ref;  // src: GUESS (low) request sub-object
    int coords[2];  // src: GUESS (medium) two ints converted from doubles at +0x10 and +0x28
    coords[0] = (int)(long long)srcObj->firstArg;
    coords[1] = (int)(long long)srcObj->secondArg;
    pSaveLoadManager->UpdateCurrentCharacter((char*)coords);
    Struct_1409911b0_srcRef_2* srcRef = (Struct_1409911b0_srcRef_2*)request->ref;  // src: GUESS (low) reloaded before use
    UISaveLoadManager* context = UISaveLoadManager_pInstance;  // src: GUESS (medium) global context block
    double scale = srcRef->scale;  // src: GUESS (low) stored as a char at context+0x60
    GFxValue_assign(&context->entryList, &((Struct_1409911b0_srcRef_3*)srcRef)->entryList);
    context->batchSize = (char)(int)scale;
    BSWin32SaveDataSystemUtility* utility = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (low)
    long long result = ((fn_aca0_t)sub_14159aca0)((void***)utility);  // src: GUESS (medium) nonzero result triggers tail call
    if ((char)result)
        return PostUIMessage(&UISaveLoadManager_pInstance->menuName, 0, 3);
    return result;
}
