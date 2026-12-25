// name: LoadNiPoint3  // src: GUESS (confidence: low) (three sequential 4-byte LoadDataEndian reads into a 12-byte record, likely a vector)
// sub_14078ed90: calls sub_140637e70(a2, a1 + {0,4,8}, 4) for three consecutive 4-byte fields.
#include "types/Struct_140399070.h"
#include "types/BGSLoadGameBuffer.h"

// Reads three consecutive 4-byte fields from the load buffer into the record.
extern "C" void sub_14078ed90(Struct_140399070* record /* src: GUESS (medium) */, BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) {
    loadBuffer->LoadDataEndian(record, 4u);
    loadBuffer->LoadDataEndian(&record->unk04, 4u);
    loadBuffer->LoadDataEndian(&record->unk08, 4u);
}
