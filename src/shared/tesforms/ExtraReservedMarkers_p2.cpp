// ExtraReservedMarkers: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraReservedMarkers.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraReservedMarkers.cpp.
#include "types/ExtraReservedMarkers.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "mem_tag_rwlock_extra_list_remove.h"
#include "global_names.h"  // global names

namespace {
// Struct_ExtraReservedMarkers_reservedMarkerArray_data_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_ExtraReservedMarkers_reservedMarkerArray_data_el {
    unsigned int unk00;                 // 00
    int unk04;                          // 04
    float unk08;                        // 08
};
}
struct Actor;
extern "C" float DAT_1420a0898;
extern "C" float DAT_14324430c;
extern "C" unsigned long long BSTArray_Add_8d300(void*, int, Actor*, float);  // 14018d300

// sub_140182280  name: ExtraReservedMarkers::SetMarkerReserved  // src: LE_MAP (?SetMarkerReserved@ExtraReservedMarkers@@QAEXIPAVActor@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140182280 -- upsert into the 12-byte-entry table at +0x10 (count at +0x20): find the entry whose key (+4) equals
// `key` and refresh {value, time}; otherwise append under the table lock (+0x28) via sub_14018d300. Runs under tag 0x61.
void ExtraReservedMarkers::SetMarkerReserved(int key /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */, bool far /* src: GUESS (medium) */) {
    SKD_FN(140182280);
    AutoMemContext tag(MC_GAME_EXTRADATA);
    float timeOffset /* src: GUESS (medium) */ = fReservationExpirationSeconds;
    if (far) timeOffset = 5.0e9f;  // far entries get a large expiry offset
    unsigned index /* src: GUESS (high) */ = 0;
    if (this->reservedMarkerArray.size != 0) {
        char* entries /* src: GUESS (high) */ = (char*)this->reservedMarkerArray.data;
        do {
            if (key == ((Struct_ExtraReservedMarkers_reservedMarkerArray_data_el*)entries)[(unsigned long long)index].unk04) {
                long long scratch /* src: GUESS (low) */;
                unsigned* result /* src: GUESS (low) */ = ((Actor*)ref)->GetActorHandle((unsigned*)&scratch);
                *(unsigned*)&((Struct_ExtraReservedMarkers_reservedMarkerArray_data_el*)entries)[(unsigned long long)index].unk00 = *result;
                ((Struct_ExtraReservedMarkers_reservedMarkerArray_data_el*)entries)[(unsigned long long)index].unk08 = AITimer_fTimer + timeOffset;
                return;
            }
            ++index;
        } while (index < this->reservedMarkerArray.size);
    }
    ListLock tableLock /* src: GUESS (medium) */ ((char*)&this->lock);
    BSTArray_Add_8d300(&this->reservedMarkerArray, key, (Actor*)ref, timeOffset);
}
