// TESDataHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESDataHandler.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with TESDataHandler.cpp.
#include "types/TESObjectCELL.h"
#include "types/TESDataHandler.h"
#include "types/TESWorldSpace.h"
#include "field_vcall_ref_extra_handle.h"
#include "global_names.h"
extern "C" char DAT_141b58020[];
extern "C" __declspec(thread) char tls_saveLoad;

// sub_1401bb4e0  name: TESDataHandler::GetCellFromCellCoord  // src: FO4_PDB (TESDataHandler::GetCellFromCellCoord, Diaphora partial match (Same rare KOKA hash, ratio 0.845), agrees with candidate rank 1)
// sub_1401bb4e0 -- try sub_1401b4b50(p); if that fails and (TLS flag byte +0x5d8 clear) and flag set, fall back to
// sub_1401bab60(a, str, x, y, p). Returns 0 if p is null.
TESObjectCELL* TESDataHandler::GetCellFromCellCoord(int x, int y, TESWorldSpace* p, char flag /* src: GUESS (low) (gates the loader fallback) */) {
    SKD_FN(1401bb4e0);
    if (p) {
        TESObjectCELL* found;  // src: GUESS (medium) (result of the form lookup)
        found = (TESObjectCELL*)(p->LookupFormByID(x, y));
        if (found) return found;
        // Fallback loader only runs when the boot TLS flag is clear.
        if (!tls_saveLoad && flag) return (TESObjectCELL*)this->NewCell((Opaque_1401bab60_form*)str_Empty_19, x, y, p);
    }
    return nullptr;
}
