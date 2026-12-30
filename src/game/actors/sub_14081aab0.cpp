// name: AIProcess::GetRecentSighting  // src: GUESS (confidence: low) (searches 0xA8-stride record array by key, gates on age at +0x88 vs threshold, copies position-like f)
// Finds the record whose key matches the handle of obj, then copies its data out if it is recent enough.
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14081aab0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081aab0_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xA0];
};
static_assert(sizeof(Struct_14081aab0_unk08_el) == 0xA8, "Struct_14081aab0_unk08_el layout");
}

namespace {
// Struct_14081aab0_recordList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081aab0_recordList {
    unsigned char _pad_0[0x8];
    Struct_14081aab0_unk08_el* records;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14081aab0_recordList) == 0x20, "Struct_14081aab0_recordList layout");
}

namespace {
// Struct_14081aab0_outData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14081aab0_outData {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14081aab0_outData) == 0x18, "Struct_14081aab0_outData layout");
}

namespace {
// Struct_14081aab0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14081aab0_record {
    unsigned int actorHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x3C];
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
    unsigned long long unk50;  // 50
    unsigned char _pad_58[0x30];
    float timeStamp;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_14081aab0_record) == 0x90, "Struct_14081aab0_record layout");
}

extern "C" float DAT_14324430c;

extern "C" char sub_14081aab0(Struct_14081aab0_recordList* recordList /* src: GUESS (medium) */, TESObjectREFR* obj /* src: GUESS (medium) */, Struct_14081aab0_outData* outData /* src: GUESS (medium) */, float maxAge /* src: GUESS (low) */) {
    unsigned handleValue;  // src: GUESS (medium)
    unsigned* handlePtr = ((Actor*)obj)->GetActorHandle(&handleValue);  // src: GUESS (medium)
    unsigned count = recordList->count;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (high)
    Struct_14081aab0_record* record;  // src: GUESS (medium)
    if (!count)
        return 0;
    unsigned key = *handlePtr;  // src: GUESS (medium)
    while (1) {
        record = (Struct_14081aab0_record*)(recordList->records)[index].unk00;
        if (record->actorHandle == key)
            break;
        if (++index >= count)
            return 0;
    }
    // record age at +0x88 must be within maxAge
    if (!record || (float)(AITimer_fTimer - record->timeStamp) >= maxAge)
        return 0;
    outData->unk00 = record->unk40;
    outData->unk04 = record->unk44;
    outData->unk08 = record->unk48;
    outData->unk10 = record->unk50;
    return 1;
}
