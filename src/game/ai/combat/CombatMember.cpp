// CombatMember: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMember.h
#include "types/CombatMember.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* param_1, TESObjectREFR* param_2);
extern "C" unsigned DAT_14219e55c;

// sub_140817cc0  name: CombatMember::CombatMember  // src: LE_MAP (??0CombatMember@@QAE@PAVActor@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 2.2 above the next one)
// sub_140817cc0: init 3-dword record; slot0 = global or sub_14017e4b0 out-value; returns a1
unsigned* CombatMember::Construct_140817cc0(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(140817cc0);
    unsigned int* record /* src: GUESS (medium) */ = (unsigned int*)this;
    unsigned int outValue;  // src: GUESS (medium)
    record[0] = 0;
    record[1] = 0xBF800000;
    record[2] = 0xBF800000;
    // Null ref, or ref with low refcount bits set: resolve slot0 through the helper.
    if (!((long long)ref) || (ref->_refCount & 0x3FF) != 0) {
        BSPointerHandleManager_GetHandle(&outValue, ref);
        record[0] = outValue;
        return record;  // src: GUESS (low)
    }
    record[0] = BSUntypedPointerHandle_16_10_hNull;
    return record;  // src: GUESS (low)
}
