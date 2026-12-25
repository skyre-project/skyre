// name: AIProcess::GetCurrentDestinationRadius  // src: FO4_PDB (?GetCurrentDestinationRadius@AIProcess@@QEAAMPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.7, gap 15.7)
// Switch on per-type action table; dispatches to sub_14049e290 / sub_14049e410 and returns float in xmm0.
#include "types/TESObjectREFR.h"
#include "types/TESPackage.h"
#include "types/AIProcess.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_1406e9220_procedureTable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e9220_procedureTable;

extern "C" float DAT_141820e34;
extern "C" char DAT_1420b7dc0[];

extern "C" __m128 sub_1406e9220(AIProcess* self, TESObjectREFR* actionContext /* src: GUESS (low) */) {
    __m128 actionValue;  // src: GUESS (low)
    __m128 returnValue = _mm_set_ss(kFloat_128);  // src: GUESS (low)
    TESPackage* packageAddr = self->currentPackage.package;  // src: GUESS (medium)
    if (packageAddr) {
        s64 procedureType = (int)packageAddr->procedureType;  // src: GUESS (medium)
        int procedureIndex;  // src: GUESS (medium)
        if (self->GetCurrentPackage_140721f30())
            procedureIndex = self->GetRunOnceProcedureIndex();
        else
            procedureIndex = self->currentPackage.currentProcedureIndex;
        // per-procedure-type table of action ids, indexed by procedure index
        Opaque_1406e9220_procedureTable* procedureTable = (Opaque_1406e9220_procedureTable*)*(char**)(Procedure_Action + procedureType * 8);  // src: GUESS (medium)
        switch (((int*)procedureTable)[procedureIndex]) {
        case 0:
        case 0x31: {
            TESPackage* pkg = (TESPackage*)(*(long long*)&self->currentPackage.package);  // src: GUESS (medium)
            if (pkg->packLoc) {
                actionValue = _mm_set_ss(pkg->GetPackageRadiusActorToLocation(actionContext, 0));
                returnValue = actionValue;
                break;
            }
            break;
        }
        case 1:
        case 2:
        case 3:
        case 6:
        case 7:
        case 8:
        case 0xC:
        case 0xD:
        case 0xE:
        case 0x1D: {
            TESPackage* pkgTarget = (TESPackage*)(*(long long*)&self->currentPackage.package);  // src: GUESS (medium)
            if (pkgTarget->packTarg) {
                actionValue = _mm_set_ss(pkgTarget->GetPackageRadiusActorToRefTarget((long long*)actionContext, 0, 0));
                returnValue = actionValue;
            }
            break;
        }
        default:
            return returnValue;  // src: GUESS (low)
        }
    }
    return returnValue;  // src: GUESS (low)
}
