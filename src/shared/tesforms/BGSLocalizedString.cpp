// BGSLocalizedString: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLocalizedString.h
#include "types/BGSLocalizedString.h"
#include <string.h>
#include "skd_ints.h"
#include "types/TESFile.h"
#include "lstr1_common.h"
#include "global_names.h"  // global names
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" __declspec(dllimport) int strncmp(const char*, const char*, unsigned long long);
struct TESFile;
namespace {
// Struct_14020d450_DAT_1421a3e88: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020d450_DAT_1421a3e88 {
    unsigned char _pad_0[0x1C];
    unsigned int depth;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020d450_DAT_1421a3e88) == 0x20, "Struct_14020d450_DAT_1421a3e88 layout");
}
namespace {
// Struct_14020d450_leaf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020d450_leaf {
    unsigned char _pad_0[0x3FC];
    unsigned int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020d450_leaf) == 0x400, "Struct_14020d450_leaf layout");
}
namespace {
// Struct_14020d450_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020d450_e {
    unsigned int stringID;                 // 00  src: GUESS (medium)
    unsigned int fileIndex;                 // 04  src: GUESS (medium)
    unsigned char text[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14020d450_e) == 0x10, "Struct_14020d450_e layout");
}
extern "C" void* DAT_1421a3e88;
extern "C" const char* DAT_142079520;
extern "C" bool TESFile_QDelocalized(void* file);  // 1401ce650
extern "C" void TESFile_GetChunkData(TESFile* file, void* dst);  // 1401cdf30
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void BSFixedStringCS_Set(void* out, void* s, int flag);  // 140eb1430
extern "C" char** InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" long long MemoryManager_AutoScrapBuffer_dtor(char** p);  // 140cddfd0
extern "C" unsigned _byteswap_ulong(unsigned);
#pragma intrinsic(_byteswap_ulong)

// sub_14020d280  name: BGSLocalizedString::QLength  // src: FO4_PDB (BGSLocalizedString::QLength, grow rv6 G1)
// sub_14020d280: call sub_140eb1380(a1); if *a1 starts with "<ID=", return (uint)result - 0xD, else result.
long long BGSLocalizedString::QLength() {
    SKD_FN(14020d280);
    char* const* text /* src: GUESS (medium) */ = (char* const*)this;
    s64 result = BSFixedString_length(text);  // src: GUESS (low) [retyped result -> s64: GUESS (confidence: low), read off the code]
    unsigned code = (unsigned)result;  // src: GUESS (low)
    if (*text) {
        // "<ID=" prefixed strings get a fixed adjustment of 0xD
        if (!strncmp(*text, "<ID=", 4))
            code -= 0xD;
        return code;  // src: GUESS (low)
    }
    return result;
}

// sub_14020d2d0  name: BGSLocalizedString::QEmpty  // src: FO4_PDB (?QEmpty@BGSLocalizedString@@QEBA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 6.2)
bool BGSLocalizedString::QEmpty() {
    SKD_FN(14020d2d0);
    const char** idStr /* src: GUESS (medium) */ = (const char**)this;
    int diff = ((long long (*)(void* self))BSFixedString_length)(idStr);  // src: GUESS (medium)
    if (*idStr && !strncmp(*idStr, "<ID=", 4)) diff -= 0xD;  // "<ID=" prefix is offset by 13
    return diff == 0;  // src: GUESS (low)
}

// sub_14020d450  name: BGSLocalizedString::LoadChunk  // src: LE_MAP (?LoadChunk@BGSLocalizedString@@QAEXAAVTESFile@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_14020d450 -- read one localized-string subrecord value (FULL/DESC) from plugin file `file` into BSFixedString *out.
//  * under allocation-tag 0x64: if the file's TES4 localized flag (file+0x438 & 0x80) is set, the payload is a u32
//    string id (byte-swapped when file+0x2e9); id 0 -> the empty BSFixedString, otherwise the id is looked up in the
//    string-table B-tree (global DAT_1421a3e88, key = fileIndex<<32 | id, fileIndex from sub_140210ea0, which also lazily
//    creates the global tree and loads the .STRINGS file on first use); a hit assigns the stored string to *out, a miss
//    leaves *out untouched.
//  * non-localized: the subrecord body (file+0x2a0 bytes) is read into a scrap buffer and stored as the string.
long long BGSLocalizedString::LoadChunk(TESFile* file /* src: GUESS (high) */) {
    SKD_FN(14020d450);
    unsigned* slot = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned old = *slot;  // src: GUESS (medium)
    *slot = 0x64;
    long long result;  // src: GUESS (low)
    if (TESFile_QDelocalized(file)) {
        unsigned uiid /* name src: FO4_PDB */;  // name was: id (GUESS high)
        file->ReadData(&uiid, 4);
        if (file->isBigEndian) {
            uiid = _byteswap_ulong(uiid);
        }
        if (!uiid) {
            result = (long long)BSFixedString_assign_b11e0(((char**)this), InputEvent_QUserEvent_7eed0());
        } else {
            FS name;  // src: GUESS (medium)
            BSFixedString_ctor_b0f90(&name.p, file->fileName);
            u64 lo = uiid;  // src: GUESS (medium)
            unsigned fileIdx = PersistentStringInfo_ctor(&name.p, pStringsFileExtC);  // src: GUESS (medium)
            LPath path;  // src: GUESS (medium)
            struct {
                unsigned a, b;
                FS s;
            } found;  // src: GUESS (medium)
            found.a = 0;
            found.b = 0;
            found.s.p = 0;
            u64 key = lo | ((unsigned long long)fileIdx << 32);  // src: GUESS (medium)
            bool hit = BTree_FindWithPath(PLInfoMap, &path, &key);  // src: GUESS (medium)
            if (hit) {
                unsigned levels = ((Struct_14020d450_DAT_1421a3e88*)PLInfoMap)->depth;  // src: GUESS (medium)
                if (path.depth == levels) {
                    unsigned last = levels - 1;  // src: GUESS (medium)
                    Struct_14020d450_leaf* leaf = (Struct_14020d450_leaf*)path.lv[last].node;  // src: GUESS (medium)
                    unsigned long long k = path.idx[last];  // src: GUESS (low)
                    if ((unsigned)k < (leaf->entryCount & 0x7fffffffu)) {
                        Struct_14020d450_e* e = &((Struct_14020d450_e*)leaf)[k];  // src: GUESS (low)
                        found.a = e->stringID;
                        found.b = e->fileIndex;
                        BSFixedString_assign_b11e0(&found.s.p, (char**)&e->text);
                        BSFixedString_assign_b11e0(((char**)this), &found.s.p);
                    }
                }
            }
            path.Clear();
            result = 0;
        }
    } else {
        result = file->actualChunkSize;
        if ((unsigned)result) {
            char* buf;  // src: GUESS (medium)
            MemoryManager_AutoScrapBuffer_ctor(&buf, (unsigned)result, 8);
            char* p = buf;  // src: GUESS (low)
            TESFile_GetChunkData(file, p);
            BSFixedStringCS_Set(((char**)this), p, 0);
            result = MemoryManager_AutoScrapBuffer_dtor(&buf);
        }
    }
    *slot = old;
    return result;
}
