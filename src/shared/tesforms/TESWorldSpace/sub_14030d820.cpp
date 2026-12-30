// name: TESWorldSpace::FindLandDataInFile  // src: LE_MAP (?FindLandDataInFile@TESWorldSpace@@QAE_NHHAAPAVTESFile@@AAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14030d820: TESWorldSpace -- find the source file holding the cell at grid (x, y): *outFile = 0, *outOffset = 0;
// a world with a parent (+0x158) and the parent-use flag (byte +0xa2 bit 0) recurses into the parent with the same
// arguments. Otherwise walk the form's source files (array at +8, count at +8 of it) from the last to the first:
// file = sub_1401ce7e0(sub_1401e5ae0(world, i), 0x4000); the first file for which sub_14030cb50(world, file, x, y)
// and sub_1402c4e10(file) both hold wins -> *outFile = file, *outOffset = file+0x2a8, return true.
// Caller: sub_1402ad5c0 (rtargs: TESWorldSpace in a recorded retail session). Written from the retail asm
// (gaps3, 2026-11-22).
#include "types/TESForm.h"
#include "types/TESWorldSpace.h"
#include "types/TESFile.h"
#include "types/TESObjectCELL.h"

namespace {
// Struct_14030d820_files: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14030d820_files {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14030d820_files) == 0xC, "Struct_14030d820_files layout");
}

extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0

extern "C" bool sub_14030d820(TESWorldSpace* self /* src: GUESS (high) */, int x /* src: GUESS (high) */, int y /* src: GUESS (high) */, TESFile** outFile /* src: GUESS (high) */, uint32_t* outOffset /* src: GUESS (high) */) {
    *outFile = 0;
    *outOffset = 0;
    TESWorldSpace* parent = (TESWorldSpace*)(*(char**)&self->parentWorld);  // src: GUESS (high)
    if (parent && (*(unsigned char*)&self->parentUseFlags & 1))
        return sub_14030d820(parent, x, y, outFile, outOffset);
    int count = 0;  // src: GUESS (medium)
    Struct_14030d820_files* files = (Struct_14030d820_files*)*(char**)&self->sourceFiles.array;  // src: GUESS (medium)
    if (files)
        count = files->count;
    if (!count)
        return false;
    for (int i = count - 1; i >= 0; --i) {  // src: GUESS (medium)
        TESFile* file = TESForm_GetFile(self, i)->GetThreadSafeFile(0x4000);  // src: GUESS (medium)
        if (file && self->FindCellInFile(file, x, y) && TESObjectCELL::FindLandDataInFile(file)) {
            *outFile = file;
            *outOffset = file->fileOffset;  // +0x2a8 in TESFile
            return true;
        }
    }
    return false;
}
