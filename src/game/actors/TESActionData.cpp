// TESActionData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESActionData.h
#include "types/TESActionData.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) int _strnicmp(const char*, const char*, unsigned long long);
extern "C" bool HashMap_Set(void*, void*, void*, void*);  // 1401f4020
extern "C" const char DAT_1417fc0f8[];

// sub_1401f3b80  name: BGSAnimationSequencer::EvaluateSequence  // src: FO4_PDB (?EvaluateSequence@BGSAnimationSequencer@@SA_NAEAVBGSActionData@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 7.6 above the next one)
// sub_1401f3b80 -- resolve a name: "NA_" prefix -> state 2, else ask virtual getter and register; returns state>0
bool TESActionData::ResolveAnimEvent() {
    SKD_FN(1401f3b80);
    this->result = 0;
    if (this->sequence != nullptr) {
        if (_strnicmp(this->animEvent.data, str_NA, 3) == 0) {
            this->result = 2;
            return this->result > 0;
        }
        int* sequencerRef = (int*)this->GetSourceSequencer();  // src: GUESS (medium) (sequencer refcount, ++ below)
        if (sequencerRef) {
            char scratch[8];  // src: GUESS (low) (out buffer for HashMap::Set)
            this->result = 1;
            BGSActionData* key = (BGSActionData*)(this->Clone());  // src: GUESS (medium) (clone result used as map key)
            HashMap_Set(sequencerRef + 4, &this->animEvent, &key, scratch);
            ++*sequencerRef;
        }
    }
    return this->result > 0;
}
