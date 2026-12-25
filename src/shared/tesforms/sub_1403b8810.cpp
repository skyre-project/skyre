// name: TESIdleManager::FindActionForRootIdle  // src: FO4_PDB (TESIdleManager::FindActionForRootIdle, exact hash of the masked bytes, unique on both sides)
// sub_1403b8810: find index of a2 in a3's entries (via sub_14024aee0), then sub_1401ba840(mgr, 6, idx); returns 0 if not found or invalid.
#include "types/BGSAction.h"
#include "types/TESIdleForm.h"
#include "types/NiFormArray.h"
#include "global_names.h"  // global names
struct TESRace;
struct TESDataHandler;

// Opaque_1403b8810_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b8810_context;
extern "C" TESRace* TESDataHandler_GetFormOfTypeAtIndex(void* mgr, unsigned char type, unsigned int idx);  // 1401ba840
extern "C" TESDataHandler* DAT_14219ded8;

extern "C" BGSAction* /* src: FO4_PDB */ sub_1403b8810(Opaque_1403b8810_context* context /* src: GUESS (low) */, TESIdleForm* apIdle /* name src: FO4_PDB */, NiFormArray* apRoot /* name src: FO4_PDB */) {
    unsigned int foundIdx;  // src: GUESS (high)
    unsigned int idx;  // src: GUESS (high)
    unsigned int count;  // src: GUESS (medium)
    // idle must be a root form: parentIdle (0x38) must be null
    if (!apIdle || !apRoot || apIdle->parentIdle)
        return nullptr;
    foundIdx = 0xFFFFFFFF;
    idx = 0;
    count = apRoot->_freeIdx;
    if (!count)
        return nullptr;
    while (foundIdx == 0xFFFFFFFF) {
        if (apRoot->GetFormAt(idx) == apIdle)
            foundIdx = idx;
        if (++idx >= count) {
            if (foundIdx == 0xFFFFFFFF)
                return nullptr;
            return (BGSAction*)TESDataHandler_GetFormOfTypeAtIndex(g_pTESDataHandler, 6, foundIdx);
        }
    }
    return (BGSAction*)TESDataHandler_GetFormOfTypeAtIndex(g_pTESDataHandler, 6, foundIdx);
}
