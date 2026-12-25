// BGSQuestObjective: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSQuestObjective.h
#include "types/BGSQuestObjective.h"
#include "types/QuestObjectiveEntry.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdlib.h>
struct TESFile;
extern "C" long long BGSLocalizedString_LoadChunk(void* out, TESFile* file);  // 14020d450

// sub_14039b130  name: BGSQuestObjective::Load  // src: FO4_PDB (BGSQuestObjective::Load, Diaphora partial match (Same rare constant, ratio 0.573) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
char BGSQuestObjective::Load(TESFile* file /* src: GUESS (high) */) {
    SKD_FN(14039b130);
    uint32_t subrecordType = file->GetCurrentSubRecordType();  // src: GUESS (medium) current subrecord tag
    if (!subrecordType)
        return subrecordType;
    for (;;) {
        uint32_t typeDelta = subrecordType - 0x4A424F51u;  // src: GUESS (low) tag offset from first known tag
        if (typeDelta == 0) {
            if (file->actualChunkSize == 4) {
                uint32_t itemp /* name src: FO4_PDB */ = 0;  // name was: value (GUESS medium) 4-byte payload
                file->ReadData(&itemp, 4);
                // big-endian files store the payload byte-swapped
                if (file->isBigEndian)
                    itemp = _byteswap_ulong(itemp);
                (this->index) = itemp;
            } else {
                file->ReadData(&(this->index), 2);
                if (file->isBigEndian)
                    (this->index) = _rotr16((this->index), 8);
            }
        } else {
            uint32_t typeDelta2 = typeDelta - 0x2FEFEF5u;  // src: GUESS (low) offset from second known tag
            if (typeDelta2 == 0) {
                file->ReadData(&(this->flags), 4);
                if (file->isBigEndian)
                    (this->flags) = _byteswap_ulong((this->flags));
            } else if (typeDelta2 == 8) {
                return BGSLocalizedString_LoadChunk(this, file);
            }
        }
        subrecordType = (subrecordType & 0xFFFFFF00u) | (unsigned char)file->NextChunk();
        if ((char)subrecordType) {
            subrecordType = file->GetCurrentSubRecordType();
            if (subrecordType)
                continue;
        }
        return subrecordType;
    }
}
