// name: Script_EvaluateFormListCondition  // src: GUESS (confidence: low) (parses script params, walks a tagged record's pointer array, calls per-entry virtual flag check and )
// sub_1403574b0: query helper; on success scans a 0x5b-tagged record's pointer array, writing 0.0/1.0 to *a7 via sub_140341cb0.
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
struct ScriptLocals;
struct TESForm;
struct TESObjectREFR;

namespace {
// Struct_1403574b0_taggedRecord: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403574b0_taggedRecord {
    unsigned char _pad_0[0x20];
    void* entries;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int count;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1403574b0_taggedRecord) == 0x38, "Struct_1403574b0_taggedRecord layout");
}
struct Owner;
extern "C" bool ScriptLocals_CheckActionFlag(ScriptLocals* self, TESForm* key, unsigned int mask);  // 140341cb0
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_1403574b0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* owner /* src: GUESS (medium) */, double* outValue /* src: GUESS (high) */, unsigned* off /* src: GUESS (medium) */) {
    long long record = 0;  // src: GUESS (medium) parsed record pointer
    char parsedOk = Script_ParseParameters(self, data, off, reference, secondRef, script, owner, &record);  // src: GUESS (medium) ParseParameters success flag
    if (parsedOk) {
        Struct_1403574b0_taggedRecord* taggedRecord = (Struct_1403574b0_taggedRecord*)record;  // src: GUESS (medium) record with type tag 0x5b at +0x1a
        if (taggedRecord && ((char*)taggedRecord)[0x1a] == 0x5b) {
            unsigned count = taggedRecord->count;  // src: GUESS (medium) byte size of pointer array
            char** it = 0;  // src: GUESS (medium) current array entry
            if (count)
                it = (char**)taggedRecord->entries;
            for (;;) {
                char** end = count ? ((char**)taggedRecord->entries + count) : 0;  // src: GUESS (medium) array end
                if (it == end)
                    break;
                char* entry = *it;  // src: GUESS (medium) pointer-array element
                char hasFlag = (*(char (**)(void*))(*(char**)entry + 0x138))(entry);  // src: GUESS (low)
                char* key = 0;  // src: GUESS (low) key passed to owner query
                *outValue = 0.0;
                if (hasFlag)
                    key = entry;
                if (reference && owner && ScriptLocals_CheckActionFlag(owner, (TESForm*)key, 0x100))
                    *outValue = 1.0;
                if (*outValue == 0.0) {
                    count = taggedRecord->count;
                    ++it;
                } else {
                    count = taggedRecord->count;
                    if (count)
                        it = (char**)taggedRecord->entries + count;
                    else
                        it = 0;
                }
            }
        } else {
            *outValue = 0.0;
            if (reference && owner && ScriptLocals_CheckActionFlag(owner, (TESForm*)taggedRecord, 0x100))
                *outValue = 1.0;
        }
        return 1;
    }
    return parsedOk;  // src: GUESS (low)
}
