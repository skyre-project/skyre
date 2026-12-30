// CombatThreat: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatThreat.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatThreat.cpp.
#include "types/CombatThreat.h"
#include "types/NiRefObject.h"
#include "types/Struct_140863730.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct CombatThreat;
namespace {
// Struct_140863730_recordOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140863730_recordOut {
    unsigned char _pad_0[0x48];
    unsigned int angleX;                 // 48  src: GUESS (low)
    unsigned int angleY;                 // 4C  src: GUESS (low)
    unsigned int angleZ;                 // 50  src: GUESS (low)
    unsigned int locationX;                 // 54  src: GUESS (low)
    unsigned int locationY;                 // 58  src: GUESS (low)
    unsigned int locationZ;                 // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_140863730_recordOut) == 0x60, "Struct_140863730_recordOut layout");
}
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
    Struct_140863730* self /* src: GUESS (medium) */ = (Struct_140863730*)this;
    char result = 0;  // src: GUESS (medium) return flag, 1 = early out or lookup failed
    float threshold = *(float*)AITimer_fTimer;  // src: GUESS (medium) global limit compared against self+0x40
    if (threshold > self->unk40)
        return 1;
    Struct_140863730_recordOut* recordOut = 0;  // src: GUESS (medium) out-param of sub_14017ebe0
    BSPointerHandleManagerInterface_GetSmartPointer(&self->unk14[0], &recordOut);
    Struct_140863730_recordOut* record = recordOut;  // src: GUESS (medium) looked-up record, refcounted
    RefGuard recordGuard;  // src: GUESS (medium) releases record refcount on scope exit
    recordGuard.p = (char*)record;
    if (record) {
        self->unk18 = record->locationX;
        self->unk1C = record->locationY;
        self->unk20 = record->locationZ;
        self->unk24 = record->angleX;
        self->unk28 = record->angleY;
        self->unk2C = record->angleZ;
        CombatThreat_UpdateThreatDirection((CombatThreat*)self, record);
    } else {
        result = 1;
    }
    return result;
}
