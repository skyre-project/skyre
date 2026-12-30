// CombatSearchLockData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatSearchLockData.h
#include "types/NiRefObject.h"
#include "types/PathingLockData.h"
#include "types/CombatSearchLockData.h"
#include <intrin.h>
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_1408c9c90_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c9c90_refObj {
    unsigned char _pad_0[0x40];
    char* form;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1408c9c90_refObj) == 0x48, "Struct_1408c9c90_refObj layout");
}
extern "C" unsigned char PathingLockData_CanTraverse_e26d0(PathingLockData* a, void* b, void* c);  // 1404e26d0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned* PathingDoor_QDoor(char* self, unsigned* out);  // 1404e1d00
namespace {
struct RefGuard {
    char* p;
    ~RefGuard() {
        char* o = p;
        if (o) {
            if (((_InterlockedExchangeAdd((volatile long*)(o + 0x28), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)(o + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" int DAT_14369a278;
extern "C" int dword_1432556e0;
extern "C" int dword_1432556dc;
extern "C" char DAT_141964b50[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);

// sub_1408c9c90  name: CombatSearchLockData::CanTraverse  // src: LE_MAP (?CanTraverse@CombatSearchLockData@@UBE_NABV?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@AAM@Z, matched by vtable slot 0x2 of CombatSearchLockData)
// Looks up an object via sub_1404e1d00/sub_14017ed00, conditionally calls sub_1404e26d0, then releases the held ref.
unsigned int CombatSearchLockData::CanTraverse(char** objRef /* src: GUESS (low) */, unsigned* param3 /* src: GUESS (low) */) {
    SKD_FN(1408c9c90);
    unsigned char lockResult = 0;  // src: GUESS (medium)
    alignas(8) char handleBuf[4];  // sub_1404e1d00 stores a dword
    unsigned* handle = PathingDoor_QDoor(*objRef, (unsigned*)handleBuf);  // src: GUESS (medium)
    Struct_1408c9c90_refObj* refObj = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, (char**)&refObj);
    RefGuard guard = {(char*)refObj};  // src: GUESS (low)
    if (refObj) {
        char* form = refObj->form;  // src: GUESS (low)
        if (*(form + 0x1A) == 0x1D && (*(form + 0xB0) & 0x20) == 0)
            lockResult = PathingLockData_CanTraverse_e26d0(this, objRef, param3);
    }
    return (unsigned int)(unsigned char)(lockResult);
}

// sub_1408cbf60  name: CombatSearchLockData::`scalar deleting destructor'  // src: LE_MAP (??_GCombatSearchLockData@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatSearchLockData)
CombatSearchLockData* CombatSearchLockData::DeletingDtor(unsigned int releaseFlag /* src: GUESS (medium) */) {
    SKD_FN(1408cbf60);
    this->Destruct();
    // bit 0 of the flag selects the extra cleanup call (code 0x48)
    if ((releaseFlag & 1) != 0)
        operator_delete_sized(this, 0x48u);
    return this;
}

// sub_1408cfb90  name: CombatSearchLockData::GetType  // src: LE_MAP (?GetType@CombatSearchLockData@@UBEIXZ, matched by vtable slot 0x1 of CombatSearchLockData)
int CombatSearchLockData::GetType_1408cfb90() {
    SKD_FN(1408cfb90);
    try {
        // Per-thread block found via the TLS array, indexed by the module's TLS slot.
        ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        int curValue = threadBlock->initThreadEpoch;  // src: GUESS (medium)
        if (CombatSearchLockData_GetType_cfb90_guard <= curValue)
            return CombatSearchLockData_GetType_cfb90_static_int;
        // Slow path: guard is taken before computing the cached value.
        crt_Init_thread_header(&CombatSearchLockData_GetType_cfb90_guard);
        if (CombatSearchLockData_GetType_cfb90_guard != -1)
            return CombatSearchLockData_GetType_cfb90_static_int;
        int computed = 0;  // src: GUESS (medium)
        BSCRC32_GenerateCRC_e2240(&computed, str_CombatSearchLockData, 0);
        CombatSearchLockData_GetType_cfb90_static_int = computed;
        crt_Init_thread_footer(&CombatSearchLockData_GetType_cfb90_guard);
        return CombatSearchLockData_GetType_cfb90_static_int;
    } catch (...) {
        throw;
    }
}
