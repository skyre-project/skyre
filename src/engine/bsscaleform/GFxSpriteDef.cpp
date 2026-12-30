// GFxSpriteDef: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxSpriteDef.h
#include "types/Struct_140d5d610.h"
#include "types/Struct_140cfea00.h"
#include "types/GFxSpriteDef.h"
#include "skd_ints.h"
#include "array_element.h"

namespace {
// Struct_140d5c720_frameTable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d5c720_frameTable {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d5c720_frameTable_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d5c720_frameTable_el {
    unsigned char _pad_0[0x10];
    unsigned char entry[0x10];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d5c720_tableData_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d5c720_tableData_el {
    unsigned char _pad_0[0x10];
    unsigned char entry[0x10];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d5c720_nameStr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d5c720_nameStr {
    unsigned char _pad_0[0xC];
    signed char chars;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140d5c720_nameStr_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d5c720_nameStr_b {
    unsigned char _pad_0[0xC];
    signed char chars;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140d5c720_nameStr_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d5c720_nameStr_c {
    unsigned char _pad_0[0xC];
    signed char chars;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140d5c720_tableBase_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d5c720_tableBase_el {
    unsigned char unk00[0x10];          // 00
    unsigned char entry[0x10];          // 10  src: GUESS (medium)
};
}
namespace {
// Struct_140d5c720_text: the fields this code uses; src: SHAPE (class not known)
struct Struct_140d5c720_text {
    unsigned char _pad_0[0xC];
    char chars;  // 0C  src: GUESS (medium)
};
}
namespace {
// Struct_140d5c720_log: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5c720_log {
    unsigned char _pad_0[0x18];
    unsigned char log[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5c720_log) == 0x20, "Struct_140d5c720_log layout");
}
namespace {
// Struct_140d5c720_nameObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5c720_nameObj {
    unsigned char _pad_0[0xC];
    unsigned char chars[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5c720_nameObj) == 0x10, "Struct_140d5c720_nameObj layout");
}
namespace {
// Struct_140d5c720_tableBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5c720_tableBase {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d5c720_tableBase) == 0x18, "Struct_140d5c720_tableBase layout");
}
namespace {
// Struct_140d5c720_existing: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5c720_existing {
    unsigned char _pad_0[0x8];
    int frameNumber;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d5c720_existing) == 0x10, "Struct_140d5c720_existing layout");
}
namespace {
// Struct_140d5c720_newEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5c720_newEntry {
    unsigned char _pad_0[0x8];
    unsigned int frameNumber;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d5c720_newEntry) == 0x10, "Struct_140d5c720_newEntry layout");
}
namespace {
// Struct_140d5c720_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5c720_entry {
    long long entryIndex;                    // 00  src: GUESS (low)
    long long homeBucket;                    // 08  src: GUESS (medium)
    long long key;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5c720_entry) == 0x18, "Struct_140d5c720_entry layout");
}
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void* data, unsigned long long len, unsigned long long seed);
extern "C" unsigned long long GString_GetLength(void* strHandle);
extern "C" void GString_assign_fd1f0(void* dstKey, void* srcKey);
extern "C" void GFxLogBase_LogError_FromSubobject(void* log, const char* fmt, ...);
extern "C" unsigned long long BSTScatterTable_Insert_59ac0(long long* table, long long* self, void* pair, unsigned long long hash);

namespace {
// Struct_140d5c720_tableData_a_e0: an element of the array at 0, the fields this code uses; src: SHAPE (class not known)
struct Struct_140d5c720_tableData_a_e0 {
    unsigned char unk00[0x20];  // 00
};
static_assert(sizeof(Struct_140d5c720_tableData_a_e0) == 0x20, "Struct_140d5c720_tableData_a_e0 layout");
// Struct_140d5c720_tableData_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140d5c720_tableData_a {
    Struct_140d5c720_tableData_a_e0 entries[1];  // 00  src: GUESS (low)
};
}

// sub_140d5c720  name: GFxSpriteDef::AddFrameName  // src: SCALEFORM_SDK (slot 15 of GFxSpriteDef's vtable 141a2bab8 in the GFx 3.3.94 library)
// sub_140d5c720: Scaleform MovieDef AddFrameName(frame name string node nameNode, log target log): warns when the name is
// already assigned (the table at movieDef+0x28 maps name -> frame number, 0x20-byte entries as in sub_140d7ad60), sets
// the "_up" / "_down" / "_over" button-state bits at movieDef+0x58, then inserts the name -> frame (movieDef+0x34) mapping
// or overwrites the existing entry's frame number.
unsigned long long GFxSpriteDef::AddFrameName(Struct_140cfea00* nameNode /* src: GUESS (medium) */, void* log__p) {
    SKD_FN(140d5c720);
    Struct_140d5c720_log* log /* src: GUESS (medium) */ = (Struct_140d5c720_log*)log__p;
    long long* frameTable = &this->NamedFrames;  // src: GUESS (medium)
    long long entryIdx;  // src: GUESS (low)
    Struct_140d5c720_entry* entry;  // src: GUESS (low)
    unsigned char* nameChars;  // src: GUESS (low)
    int cmpByte, cmpDiff;  // src: GUESS (low)
    long long tableData;  // src: GUESS (low)

    if (this->NamedFrames) {
        unsigned long long nameHash = GString_BernsteinHashFunctionCIS(  // src: GUESS (medium)
            (const void*)((nameNode->taggedText & 0xFFFFFFFFFFFFFFFCull) + 0xC),
            *(unsigned long long*)(nameNode->taggedText & 0xFFFFFFFFFFFFFFFCull) & 0x7FFFFFFFFFFFFFFFull,
            0x1505);
        tableData = *frameTable;
        long long bucket = nameHash & *(unsigned long long*)&((Struct_140d5c720_frameTable*)(*frameTable))->sizeMask;  // src: GUESS (low)
        entryIdx = bucket;
        entry = (Struct_140d5c720_entry*)&ARRAY_ELEMENT(Struct_140d5c720_frameTable_el, (*frameTable), bucket)->entry[0];
        if (entry->entryIndex != -2 && entry->homeBucket == bucket) {
            while (1) {
                if (entry->homeBucket == bucket) {
                    nameChars = (unsigned char*)((entry->key & 0xFFFFFFFFFFFFFFFCull) + 0xC);
                    do {
                        cmpByte = nameChars[(nameNode->taggedText & 0xFFFFFFFFFFFFFFFCull) - (entry->key & 0xFFFFFFFFFFFFFFFCull)];
                        cmpDiff = *nameChars - cmpByte;
                        if (cmpDiff) break;
                        ++nameChars;
                    } while (cmpByte);
                    if (!cmpDiff) break;
                }
                entryIdx = entry->entryIndex;
                if (entryIdx == -1) goto LABEL_15;
                entry = (Struct_140d5c720_entry*)&ARRAY_ELEMENT(Struct_140d5c720_tableData_el, tableData, entryIdx)->entry[0];
            }
            if (entryIdx >= 0) {
                Struct_140d5c720_existing* existing = (Struct_140d5c720_existing*)((Struct_140d5c720_tableData_a*)tableData)->entries[(entryIdx + 1)].unk00;  // src: GUESS (medium)
                if (existing) {
                    if (log)
                        GFxLogBase_LogError_FromSubobject(&log->log,
                                                          "AddFrameName(%d, '%s') -- frame name already assigned to frame %d; overriding\n",
                                                          this->LoadingFrame,
                                                          (const char*)((nameNode->taggedText & 0xFFFFFFFFFFFFFFFCull) + 0xC),
                                                          existing->frameNumber);
                }
            }
        }
    }
LABEL_15:
    if (GString_GetLength(nameNode)) {
        unsigned long long nameStr = nameNode->taggedText & 0xFFFFFFFFFFFFFFFCull;  // src: GUESS (medium)
        if (((Struct_140d5c720_text*)nameStr)->chars == 0x5F) {
            long long overIdx = 0;  // src: GUESS (low)
            long long upIdx = 0;  // src: GUESS (low)
            while (1) {
                char upChar = *(char*)&((Struct_140d5c720_nameStr*)((char*)nameStr + upIdx++))->chars;  // src: GUESS (low)
                if (upChar != "_up"[upIdx - 1]) break;
                if (upIdx == 4) {
                    this->Flags |= 1;
                    goto LABEL_28;
                }
            }
            long long downIdx = 0;  // src: GUESS (low)
            while (1) {
                char downChar = *(char*)&((Struct_140d5c720_nameStr_b*)((char*)nameStr + downIdx++))->chars;  // src: GUESS (low)
                if (downChar != "_down"[downIdx - 1]) break;
                if (downIdx == 6) {
                    this->Flags |= 2;
                    goto LABEL_28;
                }
            }
            while (1) {
                char overChar = *(char*)&((Struct_140d5c720_nameStr_c*)((char*)nameStr + overIdx++))->chars;  // src: GUESS (low)
                if (overChar != "_over"[overIdx - 1]) break;
                if (overIdx == 6) {
                    this->Flags |= 4;
                    break;
                }
            }
        }
    }
LABEL_28:
    unsigned frameNumber = this->LoadingFrame;  // src: GUESS (medium)
    Struct_140d5d610* nameObj = (Struct_140d5d610*)(nameNode->taggedText & 0xFFFFFFFFFFFFFFFCull);  // src: GUESS (low)
    unsigned long long pairArgs[2];  // src: GUESS (low)
    pairArgs[0] = (unsigned long long)nameNode;
    pairArgs[1] = (unsigned long long)&frameNumber;
    long long frameHash = GString_BernsteinHashFunctionCIS(((Struct_140d5c720_nameObj*)nameObj)->chars, (unsigned long long)nameObj->table & 0x7FFFFFFFFFFFFFFFull, 0x1505);  // src: GUESS (medium)
    Struct_140d5c720_tableBase* tableBase = (Struct_140d5c720_tableBase*)*frameTable;  // src: GUESS (low)
    s64 hashCopy = frameHash;  // src: GUESS (low)
    if (!*frameTable)
        return BSTScatterTable_Insert_59ac0(frameTable, frameTable, pairArgs, hashCopy);
    long long bucket2 = frameHash & tableBase->sizeMask;  // src: GUESS (low)
    long long entryIdx2 = bucket2;  // src: GUESS (low)
    Struct_140d5c720_entry* entry2 = (Struct_140d5c720_entry*)&ARRAY_ELEMENT(Struct_140d5c720_tableBase_el, tableBase, bucket2)->entry[0];  // src: GUESS (low)
    if (entry2->entryIndex == -2 || entry2->homeBucket != bucket2)
        return BSTScatterTable_Insert_59ac0(frameTable, frameTable, pairArgs, hashCopy);
    while (1) {
        if (entry2->homeBucket == bucket2) {
            unsigned char* nameChars2 = (unsigned char*)((entry2->key & 0xFFFFFFFFFFFFFFFCull) + 0xC);  // src: GUESS (low)
            int cmpByte2, cmpDiff2;  // src: GUESS (low)
            do {
                cmpByte2 = nameChars2[(nameNode->taggedText & 0xFFFFFFFFFFFFFFFCull) - (entry2->key & 0xFFFFFFFFFFFFFFFCull)];
                cmpDiff2 = *nameChars2 - cmpByte2;
                if (cmpDiff2) break;
                ++nameChars2;
            } while (cmpByte2);
            if (!cmpDiff2) break;
        }
        entryIdx2 = entry2->entryIndex;
        if (entryIdx2 == -1)
            return BSTScatterTable_Insert_59ac0(frameTable, frameTable, pairArgs, hashCopy);
        entry2 = (Struct_140d5c720_entry*)&ARRAY_ELEMENT(Struct_140d5c720_tableBase_el, tableBase, entryIdx2)->entry[0];
    }
    if (entryIdx2 < 0)
        return BSTScatterTable_Insert_59ac0(frameTable, frameTable, pairArgs, hashCopy);
    Struct_140d5c720_newEntry* newEntry = (Struct_140d5c720_newEntry*)ARRAY_ELEMENT(Struct_140d5c720_tableBase_el, tableBase, (entryIdx2 + 1));  // src: GUESS (medium)
    GString_assign_fd1f0(newEntry, nameNode);
    u64 returnValue = frameNumber;  // src: GUESS (medium)
    newEntry->frameNumber = frameNumber;
    return returnValue;  // src: GUESS (low)
}
