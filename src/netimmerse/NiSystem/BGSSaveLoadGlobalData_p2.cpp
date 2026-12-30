// BGSSaveLoadGlobalData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadGlobalData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSSaveLoadGlobalData.cpp.
#include "types/BGSSaveLoadGlobalData.h"
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "global_names.h"  // global names
namespace {
// Struct_14061e300_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14061e300_node {
    void* modifier;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14061e300_node) == 0x10, "Struct_14061e300_node layout");
}
namespace {
// Struct_14061e300_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14061e300_record {
    unsigned char _pad_0[0x14];
    float strength;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    float startTime;                        // 20  src: GUESS (medium)
    int flags;                          // 24  src: GUESS (low)
    unsigned long long sourceForm;           // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14061e300_record) == 0x30, "Struct_14061e300_record layout");
}
extern "C" char* DAT_1432303b8;
extern "C" float DAT_1431a5810;
extern "C" char DAT_1431a57dc[];
extern "C" char DAT_1431a57d8[];

// sub_14061e300  name: BGSSaveLoadGlobalData::SaveEffects  // src: LE_MAP (?SaveEffects@BGSSaveLoadGlobalData@@KAXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14061e300: walks a linked list of entries at DAT_1432303b8+0x108, emits per-entry records, then a trailer.
// static
void BGSSaveLoadGlobalData::SaveEffects(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14061e300);
    unsigned count = 0;  // src: GUESS (medium) number of emitted entries
    unsigned patchOffset = buf->StartVariableSizedValue();  // src: GUESS (low) position reserved for the count
    Struct_14061e300_node* node = (Struct_14061e300_node*)(g_tes + 0x108);  // src: GUESS (medium) head of the entry list
    if (node) {
        do {
            char* entry = (char*)node->modifier;  // src: GUESS (medium)
            if (node->modifier) {
                // Entries with bit 0 of byte 0x24 set are skipped.
                if ((entry[0x24] & 1) == 0) {
                    Struct_14061e300_record* record = (Struct_14061e300_record*)(*(char* (**)(char*))(*(char**)entry + 0x138))(entry);  // src: GUESS (medium)
                    if (record) {
                        float value14 = record->strength;  // src: GUESS (low)
                        buf->SaveDataEndian(&value14, 4);
                        float value20Inverted = g_Main_OnIdle_float - record->startTime;  // src: GUESS (low)
                        buf->SaveDataEndian(&value20Inverted, 4);
                        int flags = record->flags;  // src: GUESS (low)
                        buf->SaveDataEndian(&flags, 4);
                        buf->WriteTag3(record->sourceForm);
                        ++count;
                    }
                }
            }
            node = (Struct_14061e300_node*)node->next;
        } while (node);
    }
    // Patch the reserved count slot now that the number of entries is known.
    buf->WriteVariableSizedInt(count, patchOffset);
    buf->SaveDataEndian(g_BGSSaveLoadGlobalData_float, 4);
    buf->SaveDataEndian(ImageSpaceModifierInstanceForm_fCrossFadeDuration, 4);
}
