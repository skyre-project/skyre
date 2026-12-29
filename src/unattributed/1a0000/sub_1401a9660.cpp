// name: ShutdownGameSubsystems  // src: GUESS (confidence: medium) (sequentially tears down globals and subsystems, nulls their pointers, ends with a final teardown cal)
#include "types/TESIdleForm.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1401a9660: TLS-tag-guarded shutdown of globals and subsystems; returns sub_1402b7960(true).
struct FileObj;

extern "C" void BSFile_Release(void* pp);  // 140ebae20
extern "C" void operator_delete_sized(void* obj /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */);  // 1415a743c
extern "C" void EmptyFunction_ce9c0();  // 1403ce9c0
extern "C" void BGSBttDB_InitSDM();  // 14050aa60
extern "C" void sub_140504cc0();
extern "C" void BGSBtrDB_InitSDM();  // 140510860
extern "C" void BSFaceGenAnimationData_ClearEntryArray();  // 140423cc0
extern "C" void sub_140435be0();
extern "C" void sub_140438db0();
extern "C" void sub_14025bf30(void* global /* src: GUESS (low) */);
extern "C" void DecalCaster_DestroyInstances();  // 14105e2c0
extern "C" void sub_1403ff440();
extern "C" void sub_14024c510();
extern "C" void sub_1402b7960(char enable /* src: GUESS (low) */);

extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_14219e7d8;
extern "C" void* DAT_14219e7e0;
extern "C" void* DAT_1421a05f0;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) {
        slot = s;
        old = *s;
        *s = v;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" void sub_1401a9660() {
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
    unsigned* tagSlot = (unsigned*)((char*)((void**)__readgsqword(0x58))[tlsIndex] + 0x768);  // src: GUESS (medium) per-thread tag word
    TagScope guard(tagSlot, 0x59);  // src: GUESS (medium) RAII restore of tag

    void* fileObj = g_TES_SystemInit_ptr;  // src: GUESS (medium) first owned file object
    g_TES_SystemInit_ptr = 0;
    if (fileObj) {
        BSFile_Release(fileObj);
        operator_delete_sized(fileObj, 8);
    }

    fileObj = g_TES_SystemInit_ptr_2;
    g_TES_SystemInit_ptr_2 = 0;
    if (fileObj) {
        BSFile_Release(fileObj);
        operator_delete_sized(fileObj, 8);
    }

    EmptyFunction_ce9c0();
    BGSBttDB_InitSDM();
    sub_140504cc0();
    BGSBtrDB_InitSDM();
    BSFaceGenAnimationData_ClearEntryArray();
    sub_140435be0();
    sub_140438db0();

    TESIdleForm* cachePtr = (TESIdleForm*)TESIdleManager_pInstance;  // src: GUESS (low) cached global object
    if (cachePtr) {
        cachePtr->Destruct();
        TESIdleManager_pInstance = 0;
    }
    sub_14025bf30(cachePtr);
    DecalCaster_DestroyInstances();
    sub_1403ff440();
    sub_14024c510();
    sub_1402b7960(true);
}
