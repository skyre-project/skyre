// name: BGSConstructFormsMap::AddForm  // src: LE_MAP (?AddForm@BGSConstructFormsMap@@QAEXPAVTESForm@@II@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Dispatch lookup via sub_1401fd110, then sets status bits (0x2/0x4/0x6) at this+0x30 based on object flags.
#include "types/TESForm.h"
#include "types/Struct_1401f8d60.h"
#include <windows.h>
struct TESObjectREFR;

namespace {
struct Pair {
    char* p;
    int v;
};
}

extern "C" long long BSScatterTable_Insert_fd110(char* a, int* b, Pair* c, char* d);  // 1401fd110
extern "C" bool TESObjectREFR_GetPermanentlyPersistent(TESObjectREFR* a);  // 1402e4b10

extern "C" long long sub_1401f8d60(Struct_1401f8d60* self, TESForm* form /* src: GUESS (medium) */, int keyIn /* src: GUESS (low) */, int flagIn /* src: GUESS (low) */) {
    long long status;  // src: GUESS (low) lookup return, then reused as the reference status bits
    char* refPtr;  // src: GUESS (low) object reference cast to a byte pointer
    int lookupKey;  // src: GUESS (low) form ID used as lookup key
    char lookupOut;  // src: GUESS (low) output slot for the lookup
    Pair lookup;  // src: GUESS (low) key/value pair passed to the lookup
    if (form)
        keyIn = form->formID;
    lookupKey = keyIn;
    lookup.v = flagIn;
    lookup.p = (char*)form;
    status = BSScatterTable_Insert_fd110((char*)&self->unk08[0], &lookupKey, &lookup, &lookupOut);  // src: GUESS (low)
    if (form) {
        status = (long long)form->AsReference2();
        refPtr = (char*)status;
        if (status) {
            if (!TESObjectREFR_GetPermanentlyPersistent((TESObjectREFR*)status) || (status = 2, (refPtr[0x18] & 2) != 0))  // src: GUESS (low)
                status = 4;
            self->constructFlags |= (int)status;
        } else if (form->formType == 0x49) {
            self->constructFlags |= 4;
        }
    } else {
        self->constructFlags |= 6;
    }
    return status;  // src: GUESS (low)
}
