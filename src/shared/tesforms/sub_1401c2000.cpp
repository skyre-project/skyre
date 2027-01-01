// name: TESForm::EvaluateCondition  // src: GUESS (confidence: medium) (takes form and condition item, branches on condType, returns pass/fail, does a hash lookup for type )
// sub_1401c2000: form/package condition check against global scatter table
// Known callee sub_1401e6d00 = TESForm::AddCompileIndex (comment only)
#include "types/Struct_1401c0c70.h"
#include "types/TESFile.h"
#include <stdint.h>
#include "skd_ints.h"
#include "hash_map.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" clib::BSTScatterTableBody g_LoadInStartsEnabledQuestsForFile_data;  // the whole hash map
struct TESFile;
struct TESForm;

namespace {
// Struct_1401c2000_condItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c2000_condItem {
    unsigned char _pad_0[0xC];
    unsigned int condType;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1401c2000_condItem) == 0x10, "Struct_1401c2000_condItem layout");
}

extern "C" bool TESFile_GetMaster(TESFile* a);  // 1401ce3e0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00

extern "C" unsigned int DAT_142077e7c;
extern "C" void* DAT_142077e88;
extern "C" char* DAT_142077e98;
extern "C" char* DAT_1431e0a00;


extern "C" bool sub_1401c2000(s64 ctx /* src: GUESS (low) */, TESFile* form /* src: GUESS (medium) */, Struct_1401c2000_condItem* condItem /* src: GUESS (medium) */) {
    (void)ctx;
    if (!condItem)
        return true;

    unsigned int condType = condItem->condType;  // src: GUESS (medium)
    if (condType < 4)
        return true;

    if (condType > 5) {
        if (condType == 7) {
            Struct_1401c0c70* g = (Struct_1401c0c70*)TESTopic_pLastTopic;  // src: GUESS (low)
            if (!g || g->unk32 == 0x5A)
                return true;

            unsigned int id = g->unk40;  // src: GUESS (low)
            TESForm_AddCompileIndex((TESForm*)&id, form);
            unsigned int key = id;  // src: GUESS (medium)
            uint64_t value;
            const bool found = hash_map::TableOf<uint32_t, uint64_t>(g_LoadInStartsEnabledQuestsForFile_data).GetAt(key, value);  // src: GUESS (high)
            return found;
        }
        if (condType != 9)
            return true;
    }

    if (form && !TESFile_GetMaster(form))
        return true;
    return false;
}
