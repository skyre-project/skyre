// CombatThreat: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatThreat.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatThreat.cpp.
#include "types/CombatThreat.h"
#include "types/Projectile.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct CombatThreat;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handleKey /* src: GUESS (medium) self+0x14 handle */, void* out);  // 14017ebe0
extern "C" void CombatThreat_UpdateThreatDirection(CombatThreat* self, void* record /* src: GUESS (medium) */);  // 140863f50
extern "C" char DAT_14324430c[];
namespace {
struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

// sub_140863730  name: CombatThreat::Update  // src: FO4_PDB (?Update@CombatThreat@@QEAA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 4.0 above the next one)
// sub_140863730: threshold check on a1+0x40; looks up a record via sub_14017ebe0, copies fields into a1, and releases the record's refcount.
char CombatThreat::Update() {
    SKD_FN(140863730);
    CombatThreat* self /* src: GUESS (medium) */ = (CombatThreat*)this;
    char result = 0;  // src: GUESS (medium) return flag, 1 = early out or lookup failed
    float threshold = *(float*)AITimer_fTimer;  // src: GUESS (medium) global limit compared against self+0x40
    if (threshold > (*(float*)&self->endTimeStamp))
        return 1;
    Projectile* recordOut = 0;  // src: GUESS (medium) out-param of sub_14017ebe0
    BSPointerHandleManagerInterface_GetSmartPointer(&self->threatRefHandle, &recordOut);
    Projectile* record = recordOut;  // src: GUESS (medium) looked-up record, refcounted
    RefGuard recordGuard;  // src: GUESS (medium) releases record refcount on scope exit
    recordGuard.p = (char*)record;
    if (record) {
        (*(uint32_t*)&self->threatLocation.x) = (*(unsigned int*)&record->data.location.x);
        (*(uint32_t*)&self->threatLocation.y) = (*(unsigned int*)&record->data.location.y);
        (*(uint32_t*)&self->threatLocation.z) = (*(unsigned int*)&record->data.location.z);
        (*(uint32_t*)&self->threatAngle.x) = (*(unsigned int*)&record->data.angle.x);
        (*(uint32_t*)&self->threatAngle.y) = (*(unsigned int*)&record->data.angle.y);
        (*(uint32_t*)&self->threatAngle.z) = (*(unsigned int*)&record->data.angle.z);
        CombatThreat_UpdateThreatDirection((CombatThreat*)self, record);
    } else {
        result = 1;
    }
    return result;
}
