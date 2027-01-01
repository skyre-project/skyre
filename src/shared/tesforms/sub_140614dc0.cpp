// name: BGSNumericIDIndex::LookupFormIDMapping  // src: GUESS (confidence: medium) (hash-bucket lookup of formId returning mapped value; global-set passthrough; caller is BGSNumericIDI)
// sub_140614dc0: check global set membership for a2, else hash-bucket lookup of a2 in *(a1) table; returns mapped value or 0
#include "types/_nested.h"
#include "hash_map.h"
#include "global_names.h"  // global names
struct TESDataHandler;

namespace {
// Struct_140614dc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140614dc0_self {
    unsigned char _pad_0[0x30];         // 00
    clib::BSTScatterTable map;          // 30
};
static_assert(sizeof(Struct_140614dc0_self) == 0x60, "Struct_140614dc0_self layout");
}

extern "C" bool TESDataHandler_IsFormIDCreated(TESDataHandler* a, void* b);  // 1401c3680
extern "C" char* DAT_14219ded8;

extern "C" unsigned int sub_140614dc0(Struct_140614dc0_self* self /* src: GUESS (medium) */, unsigned int formId /* src: GUESS (medium) */) {
    // formId already in the global set: return it unchanged
    if (TESDataHandler_IsFormIDCreated((TESDataHandler*)g_pTESDataHandler, (char*)(unsigned long long)formId))  // src: GUESS (low)
        return formId;  // src: GUESS (low)
    unsigned int value;
    if (!hash_map::TableOf<uint32_t, uint32_t>(self->map).Find(formId, value))
        return 0;
    return value;
}
