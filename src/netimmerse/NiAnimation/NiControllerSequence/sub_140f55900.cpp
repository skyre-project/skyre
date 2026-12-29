// name: NiControllerSequence::CreateAllSequencesFromFile  // src: FO4_PDB (?CreateAllSequencesFromFile@NiControllerSequence@@SA_NAEBVNiStream@@AEAV?$NiTObjectArray@V?$NiPointer@VNiControllerSequence@@@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 9.1 above the next one)
// Makes a sequence of every top object in a loaded stream and puts them into the array.
#include "ni_object_array_slots.h"
#include "global_names.h"  // global names

using SequencePointer = ni::Pointer<NiRefObject>;

extern "C" void NiControllerSequence_CreateSequenceFromFile_55750(void* stream, unsigned index, SequencePointer* sequence);  // 140f55750: makes the sequence of one top object
extern "C" void NiTArray_SetSize_53d80(void* array, unsigned capacity);  // 140f53d80: NiTObjectArray::SetSize
extern "C" void ReleaseGlobalRefCountedObject_b2090();  // 1417b2090: the destructor of the empty pointer below
extern "C" NiRefObject* DAT_14331dd68;  // the empty pointer that marks a free slot
extern "C" int DAT_14331dd70;  // its guard

namespace {
struct Stream {  // NiStream  src: SHAPE
    unsigned char _pad_0[0x26C];
    unsigned topObjectCount;  // 26C  src: GUESS (medium)
};
static_assert(sizeof(Stream) == 0x270, "NiStream prefix layout");
}

extern "C" bool sub_140f55900(Stream* stream, ni::ObjectArray<NiRefObject>* sequences) {
    ni::Clear(*sequences);
    for (unsigned i = 0; i < stream->topObjectCount; ++i) {
        SequencePointer sequence;
        NiControllerSequence_CreateSequenceFromFile_55750(stream, i, &sequence);
        if (!sequence.object)
            continue;
        const unsigned index = sequences->size;
        if (index >= sequences->capacity)
            NiTArray_SetSize_53d80(sequences, sequences->growBy + index);
        ni::SetAt(*sequences, index, sequence, ni::EmptySlot(NiControllerSequence_CreateAllSequencesFromFile_55900_guard, g_pNiRefObject_2, ReleaseGlobalRefCountedObject_b2090));
    }
    return true;
}
