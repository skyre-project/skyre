// NiObjectNET: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiObjectNET.h
#include "types/NiObjectNET.h"
#include "global_names.h"  // global names
struct NiExtraData;
struct NiObjectNET;
extern "C" char DAT_14331c618[];
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" unsigned long long NiObjectNET_AddExtraData_ead40(NiObjectNET* param_1, NiExtraData* param_2);  // 140eead40
namespace {
struct LockRelease {
    char* l;  // src: GUESS (medium)
    ~LockRelease() { BSReadWriteLock_UnlockForWrite(l); }
};
}

// sub_140eeb980  name: NiObjectNET::MoveExtraDataFrom  // src: LE_MAP (?MoveExtraDataFrom@NiObjectNET@@IAEXAAV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.0, gap 9.4)
// sub_140eeb980: under lock DAT_14331c618, merge counts and process a2's entry list
void NiObjectNET::MoveExtraDataFrom(NiObjectNET* src /* src: GUESS (medium) */) {
    SKD_FN(140eeb980);
    char* lock = ExtraDataLock;  // src: GUESS (high)
    // global lock guards the extra-data lists while entries are moved
    BSReadWriteLock_LockForWrite(lock);
    LockRelease guard = {lock};
    this->GrowExtraDataArray(src->extraDataSize + this->extraDataSize);
    if (src->extraDataSize != 0) {
        unsigned short i = 0;  // src: GUESS (low)
        do {
            NiObjectNET_AddExtraData_ead40(this, src->extra[0]);
            BSReadWriteLock_LockForWrite(lock);
            if (i < src->extraDataSize)
                src->RemoveExtraDataAt(0);
            BSReadWriteLock_UnlockForWrite(lock);
        } while (src->extraDataSize != 0);
    }
}
