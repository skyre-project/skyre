// name: SaveFileList::UpdateEntriesMatchingFilename  // src: GUESS (confidence: low) (loops table entries comparing names after last '/', assigns matched entry fields, called from save-l)
// Scans a table of name entries against a path-suffix key and, on match, builds two BSStr temps and calls sub_14058ef50 plus cleanup sub_14125ad10.
#include "types/Struct_140608660.h"
#include "global_names.h"  // global names

namespace {
// Struct_140608660_entryTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140608660_entryTable {
    unsigned char _pad_0[0x28];
    long long entries;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int entryCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140608660_entryTable) == 0x40, "Struct_140608660_entryTable layout");
}

namespace {
// Struct_140608660_matchKey: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140608660_matchKey {
    int unk00;                          // 00
    int unk04;                          // 04
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140608660_matchKey) == 0x20, "Struct_140608660_matchKey layout");
}
struct Rec;
struct BSStr;
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* rec);  // 14125b1d0
extern "C" long long sub_140a68070(void* rcx, const void* rdx, const void* r8, void* r9, void* s5, void* s6, unsigned char s7);
extern "C" char* crt_strchr_a97e0(const char* s, int c);  // 1415a97e0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void* DAT_1421a36f8;
extern "C" char DAT_141b58020[];

extern "C" void sub_140608660(Struct_140608660_entryTable* entryTable /* src: GUESS (medium) */, Struct_140608660_matchKey* matchKey /* src: GUESS (medium) */, long long opt1 /* src: GUESS (low) */, long long opt2 /* src: GUESS (low) */, Struct_140608660* pathInfo /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    struct Loc {
        void* selfRef;  // src: GUESS (medium) self-referencing buffer pointer
        int nameBuf[2];  // src: GUESS (medium) inline copy of key header
        long long str0;  // src: GUESS (medium) first BSStr temp
        int str0Tail;  // src: GUESS (low) second half of str0
        long long str1;  // src: GUESS (medium) second BSStr temp
        int str1Tail;  // src: GUESS (low) second half of str1
    };
    Loc tmp;
    if (BSPlatform_ContentId_IsSet_AndRelease(BSPlatform_ContentId_ContentId_Copy(tmp.nameBuf, matchKey))) {
        sub_140a68070(g_Main_Init_ptr, matchKey, (const void*)opt1, (void*)opt2, pathInfo, extra, flag);
        if (pathInfo->pathCount) {
            for (unsigned i = 0; i < entryTable->entryCount; ++i) {
                // last '/' in the path; the entry name is compared against its tail
                char* lastSlash = crt_strchr_a97e0(*(const char**)pathInfo->paths, 0x2f);  // src: GUESS (low)
                long long entryOff = 8LL * i;
                char* entryName = **(char***)(entryOff + entryTable->entries);  // src: GUESS (low)
                long long delta = lastSlash + 1 - entryName;
                int cmpChar;  // src: GUESS (low)
                int cmpDiff;  // src: GUESS (low)
                do {
                    cmpChar = (unsigned char)entryName[delta];
                    cmpDiff = (unsigned char)*entryName - cmpChar;
                    if (cmpDiff)
                        break;
                    ++entryName;
                } while (cmpChar);
                if (!cmpDiff) {
                    tmp.selfRef = tmp.nameBuf;
                    tmp.nameBuf[0] = matchKey->unk00;
                    tmp.nameBuf[1] = matchKey->unk04;
                    tmp.str0 = 0;
                    tmp.str0Tail = 0;
                    const char* srcStr0 = matchKey->unk08 ? (char*)matchKey->unk08 : str_Empty_19;  // src: GUESS (low)
                    BSString_Set_0d710(&tmp.str0, srcStr0, 0);
                    tmp.str1 = 0;
                    tmp.str1Tail = 0;
                    const char* srcStr1 = matchKey->unk18 ? (char*)matchKey->unk18 : str_Empty_19;  // src: GUESS (low)
                    BSString_Set_0d710(&tmp.str1, srcStr1, 0);
                    tmp.selfRef = tmp.nameBuf;
                    BSPlatform_ContentId_assign(*(char**)(entryOff + entryTable->entries) + 0x10, tmp.nameBuf);
                    BSPlatform_ContentId_dtor(tmp.nameBuf);
                }
            }
        }
    }
}
