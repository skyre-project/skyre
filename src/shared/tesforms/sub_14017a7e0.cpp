// name: BGSLoadGameBuffer::LoadFormID<TESForm>  // src: FO4_PDB (order: between 140179eb0 and 14017a940; same size, bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 60, here 60)
// sub_14017a7e0: call sub_140637ab0 for a bool status and an out key, store sub_1401e5860(key) into *a2, return status. (src: GUESS (low))
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860

extern "C" bool sub_14017a7e0(BGSLoadGameBuffer* self /* src: GUESS (medium) */, TESForm** outForm /* src: GUESS (medium) */) {
    int key = 0;  // src: GUESS (medium)
    bool status = self->ReadTag3(&key);  // src: GUESS (medium)
    *outForm = TESForm_GetFormByNumericID(key);
    return status;  // src: GUESS (low)
}
