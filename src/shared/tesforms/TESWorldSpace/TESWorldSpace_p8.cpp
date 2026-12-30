// TESWorldSpace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWorldSpace.h
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "types/TESWorldSpace.h"
#include <intrin.h>
#include "types/Struct_1401d3420.h"
#include "types/MemoryManager.h"
#include "types/IOManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14030cb50_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14030cb50_record {
    unsigned char _pad_0[0x18];
    unsigned int baseFileOffset;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030cb50_record) == 0x1C, "Struct_14030cb50_record layout");
}

namespace {
// Struct_14030da20_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14030da20_this {
    unsigned char _pad_0[0xA6];
    short unkA6;  // A6
};
static_assert(sizeof(Struct_14030da20_this) == 0xA8, "Struct_14030da20_this layout");
}
extern "C" unsigned DAT_142078250;
extern "C" unsigned DAT_1420787c0;
extern "C" unsigned DAT_142078910;
extern "C" bool TESFile_GetMaster(char* file);  // 1401ce3e0
extern "C" unsigned sub_1402b9710(unsigned x, unsigned y);
extern "C" unsigned sub_1402b9730(unsigned x, unsigned y);
extern "C" bool TESFile_NextGroup(TESFile* file);  // 1401ccee0
extern "C" float DAT_141b5be28;
// 1.0f
namespace {
inline int gridOf(float f /* src: GUESS (medium) */) {
    float fi = (float)(int)f;  // src: GUESS (medium) truncated toward zero
    if (f - fi < 0.0f)
        fi -= kFloat_1_copy10;
    return (int)fi >> 12;
}
}
// 1.0f
namespace {
inline int gridOf_14030d9b0(float f /* src: GUESS (medium) */) {
    float fi = (float)(int)f;  // src: GUESS (medium) truncated toward zero
    if (f - fi < 0.0f)
        fi -= kFloat_1_copy10;
    return (int)fi >> 12;
}
}
extern "C" int DAT_142079eb0;
namespace {
inline float floorOf_14030da20(float f) {
    float fi = (float)(int)f;  // src: GUESS (medium) truncated toward zero
    if (f - fi >= 0.0f)
        return fi;
    return fi - kFloat_1_copy10;
}
inline int gridOf_14030da20(float f /* src: GUESS (medium) */) {
    return (int)floorOf_14030da20(f) >> 12;
}
inline int absi(int v /* src: GUESS (medium) */) { return v < 0 ? -v : v; }
}
extern "C" IOManager* DAT_14331f570;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void IOManager_Pause(IOManager* self);  // 140fc7090
extern "C" void IOManager_Resume(char* self);  // 140fc70d0
extern "C" char TESWorldSpace_ValidateMapOffsetBlock(char* p, unsigned n);  // 140313400
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x6B; }
    ~TagScope() { *slot = old; }
};
}

// sub_14030cb50  name: TESWorldSpace::FindCellInFile  // src: FO4_PDB (TESWorldSpace::FindCellInFile, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_14030cb50 - TESWorldSpace: position a plugin file at the CELL-block group of exterior
// cell (x, y). Fast path: files with a cell-offset table (sub_1401ce3e0) use the worldspace's
// per-file record (sub_140313020) and seek straight to base + table[index]. Slow path: walk the
// worldspace GRUP tree of the file, skipping exterior block / sub-block groups whose labels do
// not match the packed block (sub_1402b9710) and sub-block (sub_1402b9730) numbers, and read
// each CELL's XCLC grid pair until (x, y) is found (persistent cells count as 0x7fffffff).
// Returns true when the file is left at the matching position.
char TESWorldSpace::FindCellInFile(TESFile* file /* src: GUESS (high) */, unsigned x /* src: GUESS (high) */, unsigned y /* src: GUESS (high) */) {
    SKD_FN(14030cb50);
    Struct_14030cb50_record* record;  // src: GUESS (medium) per-file worldspace record
    if (!file || !TESFile_GetMaster((char*)file) || (record = (Struct_14030cb50_record*)this->GetOffsetData((char*)file)) == 0 || !*(unsigned**)record) {
        char found = 0;  // src: GUESS (medium) result flag
        unsigned blockNo = sub_1402b9710(x, y);  // src: GUESS (medium) packed block number
        unsigned subNo = sub_1402b9730(x, y);  // src: GUESS (medium) packed sub-block number
        if (!file)
            return found;  // src: GUESS (low)
        if (!file->FindForm(this))
            return found;  // src: GUESS (low)
        file->SeekNextForm(true, false);
        char done = 0;  // src: GUESS (medium) set when the scan ends
        int* currentFormHdr = (int*)&file->currentform;  // src: GUESS (medium) file->currentform
        if (!currentFormHdr)
            return found;  // src: GUESS (low)
        for (;;) {
            for (;;) {
                if (done)
                    return found;  // src: GUESS (low)
                int sig = currentFormHdr[0];
                if (sig != (int)g_TESObjectCELL_CreateGroupData_int) {
                    if (sig == (int)g_BGSConstructFormsInFileMap_ConstructForms_int) {
                        unsigned coords[3] = {0, 0, 0};  // src: GUESS (medium) XCLC grid pair
                        int cellX;  // src: GUESS (medium) cell grid x
                        if ((currentFormHdr[2] & 0x400) == 0) {
                            char gotXclc = 0;  // src: GUESS (medium) XCLC already read
                            for (int subType = file->GetCurrentSubRecordType(); subType; subType = file->GetCurrentSubRecordType()) {
                                if (gotXclc)
                                    break;
                                if (subType == 0x434C4358)  // 'XCLC'
                                {
                                    file->ReadData(coords, 0xC);
                                    if (file->isBigEndian)  // big-endian file
                                    {
                                        coords[0] = _byteswap_ulong(coords[0]);
                                        coords[1] = _byteswap_ulong(coords[1]);
                                    }
                                    gotXclc = 1;
                                }
                                if (!file->NextChunk())
                                    break;
                            }
                            cellX = coords[0];
                        } else {
                            // persistent cell: treat as 0x7fffffff
                            cellX = 0x7FFFFFFF;
                            coords[0] = 0x7FFFFFFFu;
                        }
                        if ((unsigned)cellX == x && coords[1] == y) {
                            found = 1;
                            done = 1;
                            file->TESRewindChunk();
                        } else {
                            file->SeekNextForm(true, false);
                        }
                    } else {
                        if (sig == (int)g_TESWorldSpace_FindCellInFile_int) {
                            file->SeekNextForm(true, false);
                        } else {
                            done = 1;
                        }
                    }
                    continue;
                }
                break;
            }
            // GRUP header
            char skip = 1;  // src: GUESS (medium) group label mismatch flag
            done = 1;
            switch (currentFormHdr[3]) {
            case 1:
                skip = 0;
                // fall through
            case 4:
                if (blockNo == (unsigned)currentFormHdr[2])
                    skip = 0;
                // fall through
            case 5:
                if (subNo == (unsigned)currentFormHdr[2])
                    skip = 0;
                // fall through
            case 6:
            case 8:
            case 9:
                done = 0;
                if (!skip) {
                    file->SeekNextForm(true, false);
                } else {
                    TESFile_NextGroup(file);
                }
                break;
            default:
                continue;
            }
        }
    }
    int cellIndex = this->GetIndexForCellCoord((char*)file, x, y);  // src: GUESS (medium) index into offset table
    if (cellIndex == -1)
        return 0;
    unsigned cellOffset = (*(unsigned**)record)[cellIndex];  // src: GUESS (medium) offset relative to base
    if (!cellOffset)
        return 0;
    file->Seek(record->baseFileOffset + cellOffset);
    return 1;
}

// sub_14030d940  name: TESWorldSpace::GetMinimumCellCoords  // src: GUESS (confidence: medium) (reads minimumCoords x/y, floors and shifts by 12 into cell grid indices)
// sub_14030d940 -- cell-grid coordinates of the float pair at +0x1c0/+0x1c4: floor(v) >> 12 for each,
// stored to *outX / *outY. (floor is retail's cvttss2si + (frac<0 ? -1.0f : 0) idiom.)
void TESWorldSpace::GetMinimumCellCoords(int* outX /* src: GUESS (medium) */, int* outY /* src: GUESS (medium) */) {
    SKD_FN(14030d940);
    *outX = gridOf(this->minimumCoords.x);
    *outY = gridOf(this->minimumCoords.y);
}

// sub_14030d9b0  name: TESWorldSpace::GetMaximumCellCoords  // src: GUESS (confidence: medium) (takes TESWorldSpace self, reads maximumCoords floats, converts to cell grid >>12 into two out ints)
// sub_14030d9b0 -- cell-grid coordinates of the float pair at +0x1c8/+0x1cc: floor(v) >> 12 for each,
// stored to *outX / *outY. (floor is retail's cvttss2si + (frac<0 ? -1.0f : 0) idiom.)
void TESWorldSpace::GetMaximumCellCoords(int* outX /* src: GUESS (high) */, int* outY /* src: GUESS (high) */) {
    SKD_FN(14030d9b0);
    *outX = gridOf_14030d9b0(this->maximumCoords.x);
    *outY = gridOf_14030d9b0(this->maximumCoords.y);
}

// sub_14030da20  name: TESWorldSpace::IsCoordValidForFixedWorld  // src: FO4_PDB (order: between 14030d0e0 and 14030e3b0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 158, here 158)
// sub_14030da20 -- (self, float pos[2]): when flag 0x40 of the byte at +0xa0 is set, returns whether the
// cell-grid coordinates floor(pos)>>12 lie within DAT_142079eb0/2 (arithmetic shift) of the signed
// shorts at +0xa4 (x) and +0xa6 (y); otherwise returns 1.
// body: MUDCRAB (unmapped/support/TESWorldSpace_30da20.cpp)
char TESWorldSpace::IsCoordValidForFixedWorld(const float* pos /* src: GUESS (medium) */) {
    SKD_FN(14030da20);
    bool valid = true;
    if (this->flags & 0x40) {
        const int gx = gridOf_14030da20(pos[0]);  // src: GUESS (medium) grid x
        const int gy = gridOf_14030da20(pos[1]);  // src: GUESS (medium) grid y
        const int half = (int)uGridsToLoad_General >> 1;  // src: GUESS (medium) half window size
        const short* center = (const short*)&this->fixedCenter;  // a ShortPoint in the header's 4 bytes
        valid = abs(gx - center[0]) <= half && abs(gy - center[1]) <= half;
    }
    return valid;
}

// sub_140311fb0  name: TESWorldSpace::LoadLowResMaxHeightData  // src: FO4_PDB (TESWorldSpace::LoadLowResMaxHeightData, Diaphora partial match (Same rare constant, ratio 0.435) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// Scans a1's child form list for an HDHT-tagged record, allocates and links a buffer on first match (TLS-tagged).
char TESWorldSpace::LoadLowResMaxHeightData() {
    SKD_FN(140311fb0);
    TagScope tag((int*)((*(char**)((char**)__readgsqword(0x58) + g_tls_index)) + 0x768));  // src: GUESS (medium) (TLS slot tag guard)
    char status = 0;  // src: GUESS (medium)
    if (!this->maxHeightData) {
        IOManager* lockedObj = pIOManager;  // src: GUESS (low)
        bool didLock;  // src: GUESS (medium)
        // Lock only when called from a thread other than the owner thread.
        if (GetCurrentThreadId() == lockedObj->ioManagerThreadID) {
            didLock = false;
        } else {
            IOManager_Pause(lockedObj);
            didLock = true;
        }
        Struct_1401d3420* sourceFileArray = (Struct_1401d3420*)this->sourceFiles.array;  // src: GUESS (medium)
        int fileCount = sourceFileArray ? sourceFileArray->numElements : 0;  // src: GUESS (medium)
        // Walk the child files from last to first.
        for (int i = fileCount - 1; i >= 0; --i) {  // src: GUESS (medium)
            TESFile* sourceFile = TESForm_GetFile(this, i);  // src: GUESS (medium)
            if (sourceFile) {
                for (status = sourceFile->FindForm(this); status; status = sourceFile->NextChunk()) {
                    unsigned subRecordType = sourceFile->GetCurrentSubRecordType();  // src: GUESS (medium)
                    if (!subRecordType)
                        break;
                    if (subRecordType == 0x5444484D) {  // 'HDHT'
                        unsigned long long chunkSize = sourceFile->actualChunkSize;  // src: GUESS (medium)
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        char* maxHeightBuffer = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, chunkSize, 0, false);  // src: GUESS (medium)
                        this->maxHeightData = maxHeightBuffer;
                        status = sourceFile->ReadData(maxHeightBuffer, chunkSize);  // src: GUESS (low)
                        // Big-endian files need the buffer byte-swapped.
                        if (sourceFile->isBigEndian)
                            status = TESWorldSpace_ValidateMapOffsetBlock(maxHeightBuffer, chunkSize);  // src: GUESS (low)
                        i = -1;
                        break;
                    }
                }
            }
        }
        if (didLock)
            IOManager_Resume((char*)pIOManager);
    }
    return status;  // src: GUESS (low)
}
