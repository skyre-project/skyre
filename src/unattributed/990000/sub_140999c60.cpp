// name: MapMarker::UpdatePlayerSetMarker  // src: GUESS (confidence: high) (gives every player-set marker of the array the handle visible from here for playerMapMarker and returns it)
// Walks a 0x38-stride record array at recs->base (count at +0x10); for type-2 records passing sub_14099a5a0, stores sub_140999780 result to *out and record[-5]. Returns out.
#include "types/Struct_14074cbb0.h"
#include "types/_nested.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
extern "C" PlayerCharacter* DAT_143230778;
extern "C" bool AreMarkersInSameWorld(const void* p);  // 14099a5a0
extern "C" unsigned int* Map_GetVisibleTarget(void* out, const void* in, const void* r8, int r9, bool stk5);  // 140999780

extern "C" int* sub_140999c60(int* out /* src: GUESS (medium) */, clib::BSTArray<void>* recs /* src: GUESS (medium) */) {
    long long base;  // src: GUESS (medium) array start, loaded from recs
    int* rec;  // src: GUESS (medium) walking pointer into the records
    int inVal, outVal;  // src: GUESS (low) scratch args for sub_140999780
    *out = 0;
    if ((int)recs->size == 0)
        base = 0;
    else
        base = (long long)recs->data;
    // rec starts at record+0x1c and steps one 0x38-byte record per iteration, so rec-7 is the record start.
    for (rec = (int*)(base + 0x1c);; rec += 0xE) {
        long long count = recs->size;  // src: GUESS (medium) record count
        long long end = (int)count ? (long long)recs->data + 0x38 * count : 0LL;  // src: GUESS (medium) one past last record
        if ((char*)(rec - 7) == (char*)end)
            break;
        if (rec[-1] == 2) {
            if (AreMarkersInSameWorld(g_pPlayer->playerMarkerPath)) {
                int flags = *rec;  // src: GUESS (low) record field passed as r9
                Struct_14074cbb0* ctx = (Struct_14074cbb0*)*(void**)&g_pPlayer->playerMarkerPath;  // src: GUESS (low) passed as r8
                inVal = g_pPlayer->playerMapMarker;
                int* res = (int*)Map_GetVisibleTarget(&outVal, &inVal, ctx, flags, 0);  // src: GUESS (medium) returned pointer
                int val = *res;  // src: GUESS (medium) value stored to *out and record[-5]
                *out = val;
                rec[-5] = val;
            }
        }
    }
    return out;
}
