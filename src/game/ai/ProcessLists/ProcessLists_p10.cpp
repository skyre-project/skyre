// ProcessLists: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProcessLists.h
// Part 10: methods whose helper headers / declarations cannot share a translation unit with ProcessLists.cpp.
#include "types/ProcessLists.h"
#include "types/Actor.h"
#include "task_msg_ref28_spin_guard.h"
#include "skd_ints.h"
#include "types/BSTempEffect.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
struct Actor;
namespace {
// Struct_1407811d0_handleArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407811d0_handleArray {
    void* handles;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int handleCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1407811d0_handleArray) == 0x18, "Struct_1407811d0_handleArray layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void*, void*);  // 1402676c0
extern "C" unsigned char Actor_IsAlarmed(Actor*);  // 140681d60
struct ProcessLists;
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue(void*);  // 1406e49e0
extern "C" void sub_140669340(void*, BSTempEffect*);
extern "C" void ProcessLists_AddTempEffectNow(ProcessLists*, void*);  // 140788830
extern "C" void* DAT_143242650;

// sub_1407811d0  name: ProcessLists::GetAlarmRunningOnPlayer  // src: LE_MAP (?GetAlarmRunningOnPlayer@ProcessLists@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool ProcessLists::GetAlarmRunningOnPlayer() {
    SKD_FN(1407811d0);
    unsigned char found = 0;  // src: GUESS (medium)
    Struct_1407811d0_handleArray** handleArrays = (Struct_1407811d0_handleArray**)&this->allProcesses[0];  // src: GUESS (medium)
    s64 remaining = 4;  // src: GUESS (high)
    do {
        Struct_1407811d0_handleArray* handleArray = *handleArrays;  // src: GUESS (medium)
        if (handleArray != 0 && handleArray->handleCount != 0) {
            unsigned idx = 0;  // src: GUESS (medium)
            do {
                Actor* obj = 0;  // src: GUESS (medium) (actor resolved from the handle)
                // resolve the handle at this slot to a live object (BSPointerHandle::get)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&((unsigned int*)handleArray->handles)[(unsigned long long)idx], &obj);
                RefP28 guard((char*)obj);  // src: GUESS (low)
                // flag bit 30 gates the predicate; a hit means an active witness exists
                if (obj && ((obj->boolBits >> 0x1e) & 1) && Actor_IsAlarmed(obj) != 0) {
                    found = 1;
                    break;
                }
                idx++;
            } while (idx < handleArray->handleCount);
        }
        handleArrays++;
        remaining--;
    } while (remaining != 0);
    return found;  // src: GUESS (low)
}

// sub_140784ad0  name: ProcessLists::AddTempEffect  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ProcessLists::AddTempEffect: called on ProcessLists with a BSTempEffect; adds it at once or by the task queue)
// sub_140784ad0 -- if (sub_1406e49e0(a)) tail sub_140669340(DAT_143242650, b) else tail sub_140788830(a, b).
void ProcessLists::AddTempEffect(BSTempEffect* data /* src: GUESS (low) */) {
    SKD_FN(140784ad0);
    if (TaskQueueInterface_ShouldUseTaskQueue(this)) {
        sub_140669340(TaskQueueInterface_pInstance, data);
        return;
    }
    ProcessLists_AddTempEffectNow(this, data);
}
