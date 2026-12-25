// name: TESDataHandler::SelectCell  // src: FO4_PDB (order: between 1401bc1c0 and 1401bd590; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 349, here 338)
// sub_1401bcc70 -- snap a world position to its grid cell and make sure that cell exists.
// Looks the cell up under `cell` (the current owner when null); if it is missing and the
// thread-local "no create" flag is clear, creates it.  When the lookup fails outright the
// position is snapped to the cell origin (z = 0), the cell is created and *created is set.
#include "types/TESObjectCELL.h"
#include "scrap_event_source_helpers.h"
#include "undefined_types.h"
#include "global_names.h"  // global names
struct TESDataHandler;
struct TESObjectCELL;
struct TESWorldSpace;
using namespace h11;

extern "C" long long DAT_1432303b8;
extern "C" char DAT_141b58020[];
extern "C" long long TES_GetWorldSpace(long long g);  // 1401a2610
extern "C" long long TESForm_LookupFormByID(long long owner, int x, int y);  // 1401b4b50
extern "C" TESObjectCELL* TESDataHandler_NewCell_bab60(TESDataHandler* mgr, void* form, unsigned int x, unsigned int y, TESWorldSpace* owner);  // 1401bab60

extern "C" TESObjectCELL* sub_1401bcc70(undefined8 mgr /* src: GUESS (low) */, float* pos, undefined1* created, longlong cell) {
    if (cell == 0)
        cell = TES_GetWorldSpace(g_tes);
    if (created != 0)
        *created = 0;
    int ix = FloorI(pos[0]) >> 0xc;
    int iy = FloorI(pos[1]) >> 0xc;
    if (cell != 0) {
        TESObjectCELL* r = (TESObjectCELL*)TESForm_LookupFormByID(cell, ix, iy);  // src: GUESS (confidence: low) (read off the code: r -> TESObjectCELL)
        if (r != 0)
            return r;
        if (h11_tlsFlag5d8 == 0) {
            r = TESDataHandler_NewCell_bab60((TESDataHandler*)mgr, str_Empty_19, ix, iy, (TESWorldSpace*)cell);
            if (r != 0)
                return r;
        }
    }
    pos[2] = 0.0f;
    pos[0] = ix << 0xc;
    pos[1] = iy << 0xc;
    TESObjectCELL* result = TESDataHandler_NewCell_bab60((TESDataHandler*)mgr, str_Empty_19, ix, iy, (TESWorldSpace*)cell);  // src: GUESS (confidence: low) (read off the code: result -> TESObjectCELL)
    if (created != 0)
        *created = 1;
    return result;
}
