// name: TESForm::LoadDwordFields  // src: GUESS (confidence: low) (three 4-byte reads from stream into fields+1..3 via LoadDataEndian, then a tail call)
// sub_1407bd4a0: three 4-byte sub-field reads from a1+1..3 via sub_140637e70, then tail-call sub_14017a940(a2, a1)
#include "types/BGSLoadGameBuffer.h"

extern "C" void sub_1407bd4a0(unsigned* fields /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    // three consecutive dwords after the first field, read from the stream
    stream->LoadDataEndian(fields + 1, 4u);
    stream->LoadDataEndian(fields + 2, 4u);
    stream->LoadDataEndian(fields + 3, 4u);
    stream->LoadFormID_14017a940(fields);
}
