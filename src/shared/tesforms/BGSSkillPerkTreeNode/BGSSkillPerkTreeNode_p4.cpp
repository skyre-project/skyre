// BGSSkillPerkTreeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSkillPerkTreeNode.h
#include "types/BGSSkillPerkTreeNode.h"
#include "skd_ints.h"
#include "types/TESFile.h"
#include <intrin.h>
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
struct HeapFunctor {
    void* vt;  // src: GUESS (low) -- allocator functor vftable slot
    void* arr;  // src: GUESS (low) -- array header the functor grows
    HeapFunctor(void* a /* src: GUESS (low) */) : vt(vtbl_1417e16e8), arr(a) {}
    ~HeapFunctor() { vt = vtbl_1417e1408; }
};

// Reads a dword subrecord into node+offset, byte-swapping when the file is big-endian.
inline void rdDword(char* file /* src: GUESS (medium) */,
                    char* offset /* src: GUESS (medium) */) {
    ((TESFile*)file)->ReadData(offset, 4);
    if ((char)((TESFile*)file)->isBigEndian)
        *(unsigned*)(offset) = _byteswap_ulong(*(unsigned*)(offset));
}
}

// sub_140645790  name: BGSSkillPerkTreeNode::Load  // src: LE_MAP (?Load@BGSSkillPerkTreeNode@@QAE_NPAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 11.1)
// sub_140645790 -- subrecord loader of a skill-perk tree node (a1 = node, a2 = load buffer): reads the
// dword subrecords CNAM (appended to the pointer array at +0x10), FNAM +0x48, HNAM +0x60, INAM +8 (last
// subrecord: returns at once), PNAM/SNAM (zero-extended qwords at +0x40 / +0x58), VNAM +0x64, XNAM +0x4C,
// YNAM +0x50. An unknown tag clears the result (returned when the records run out).
unsigned char BGSSkillPerkTreeNode::Load(TESFile* file /* src: GUESS (high) */) {
    SKD_FN(140645790);
    TESFile* const nodeAsFile = (TESFile*)this;  // src: GUESS (low) -- same address, typed view for +0x10/+0x40
    unsigned char result = 1;  // src: GUESS (medium) -- cleared on unknown tag
    unsigned dword = 0;  // src: GUESS (medium) -- scratch for PNAM/CNAM reads
    for (;;) {
        switch (file->GetCurrentSubRecordType()) {
        case 0x4D414E43: {  // CNAM
            file->ReadData(&dword, 4);
            if (*(char*)&file->isBigEndian) dword = _byteswap_ulong(dword);
            u64 value = dword;  // src: GUESS (medium)
            unsigned index;  // src: GUESS (medium) -- slot returned by the array grow helper
            {
                HeapFunctor f((char*)&this->children);  // src: GUESS (low) -- scoped grow functor
                index = BSTArrayBase_AddUninitialized(&this->children.size, &f, this->children.capacity, 8);
            }
            ((unsigned long long*)nodeAsFile->threadSafeFileMap)[index] = value;
            break;
        }
        case 0x4D414E46:  // FNAM
            rdDword((char*)file, (char*)&this->unk48);
            break;
        case 0x4D414E48:  // HNAM
            rdDword((char*)file, (char*)&this->horizontalPosition);
            break;
        case 0x4D414E49:  // INAM
            rdDword((char*)file, (char*)&this->index);
            return result;
        case 0x4D414E50:  // PNAM
            file->ReadData(&dword, 4);
            if (*(char*)&file->isBigEndian) dword = _byteswap_ulong(dword);
            *(unsigned long long*)&nodeAsFile->formUserDataBitArray = dword;
            break;
        case 0x4D414E53: {  // SNAM
            unsigned skillDword = 0;  // src: GUESS (medium) -- SNAM payload
            file->ReadData(&skillDword, 4);
            if (*(char*)&file->isBigEndian) skillDword = _byteswap_ulong(skillDword);
            *(unsigned long long*)&this->associatedSkill = skillDword;
            break;
        }
        case 0x4D414E56:  // VNAM
            rdDword((char*)file, (char*)&this->verticalPosition);
            break;
        case 0x4D414E58:  // XNAM
            rdDword((char*)file, (char*)&this->perkGridX);
            break;
        case 0x4D414E59:  // YNAM
            rdDword((char*)file, (char*)&this->perkGridY);
            break;
        default:
            result = 0;
            break;
        }
        if (!file->NextChunk())
            return result;
    }
}
