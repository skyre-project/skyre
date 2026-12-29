// BGSSaveLoadFormInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadFormInfo.h
#include "types/BGSSaveLoadFormInfo.h"
#include "global_names.h"  // global names
// sub_140632da0 -- BGSSaveLoadFormInfo::SetFormType(type): map type via byte table DAT_143230030; if mapped >= limit DAT_143230020 log
// "Unknown form type %i %s" (name from the 24-byte-stride table 142078218 when type < 0x8a); then set the low 6 bits of *self.
namespace {
}
extern "C" unsigned char DAT_143230030[];
extern "C" unsigned DAT_143230020;
extern "C" char* PTR_DAT_142078218[];
extern "C" char DAT_141b58020[];
extern "C" char str_14190ba50[];
extern "C" void SaveGameWarning(const char*, ...);
extern "C" void crt_memset(void* dst, int val, unsigned long long n);
extern "C" unsigned int DAT_1420b55c0[];

// sub_140632da0  name: BGSSaveLoadFormInfo::SetFormType  // src: LE_MAP (?SetFormType@BGSSaveLoadFormInfo@@QAEXW4ENUM_FORM_ID@@@Z, matched by unique string "Unknown form type %i %s in BGSSaveLoadFormInfo::...")
// sub_140632da0 -- BGSSaveLoadFormInfo::SetFormType(type): map type via byte table DAT_143230030; if mapped >= limit DAT_143230020 log
// "Unknown form type %i %s" (name from the 24-byte-stride table 142078218 when type < 0x8a); then set the low 6 bits of *self.
void BGSSaveLoadFormInfo::SetFormType(unsigned aeFormType /* name src: FO4_PDB */) {
    SKD_FN(140632da0);
    BGSSaveLoadFormInfo* self = this;
    unsigned char mappedFlags = cSaveGameFormTypeArray[aeFormType];  // src: GUESS (medium) (byte table lookup result)
    if (mappedFlags >= iSaveGameFormTypeCount) {
        const char* typeName;  // src: GUESS (medium) (used as %s in the log message)
        if (aeFormType < 0x8a)
            typeName = PTR_DAT_142078218[(unsigned long long)aeFormType * 3];
        else
            typeName = str_Empty_19;
        SaveGameWarning(str_UnknownFormTypeISInBGSSaveLoadFormInfo, aeFormType, typeName);
    }
    // keep the top two bits of the existing flags, replace the low six
    self->data = self->data & 0xc0;
    self->data = self->data | mappedFlags;
}

// sub_140632e10  name: BGSSaveLoadFormInfo::InitSaveGameFormTypes  // src: FO4_PDB (BGSSaveLoadFormInfo::InitSaveGameFormTypes, tufill sim 0.84)
// sub_140632e10: memset 0x8A bytes of DAT_143230030 to 0xFF, set DAT_143230020=0x31, build inverse index table, return 0x31.
// static
unsigned char BGSSaveLoadFormInfo::InitSaveGameFormTypes() {
    SKD_FN(140632e10);
    crt_memset(((char*)cSaveGameFormTypeArray), 0xFF, 0x8A);
    unsigned char index = 0;  // src: GUESS (medium) loop counter over 0x31 entries
    (*(unsigned int*)&iSaveGameFormTypeCount) = 0x31;
    // Map each table entry back to its position: ((char*)DAT_143230030)[table[i]] = i.
    do {
        ((char*)cSaveGameFormTypeArray)[cSaveGameFormTypes[index]] = (char)index;
        ++index;
    } while (index < 0x31u);
    return index;  // src: GUESS (low)
}
