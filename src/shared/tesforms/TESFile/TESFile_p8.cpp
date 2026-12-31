// TESFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFile.h
#include "types/TESDataHandler.h"
#include "types/Struct_1401cbaf0.h"
#include "types/TESFile.h"
#include <string.h>
#include "plugin_reader_alloc_externs.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_1401cbaf0_oldMasters: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401cbaf0_oldMasters;
struct TESDataHandler;
namespace {
// Struct_1401cbaf0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401cbaf0_entry {
    long long item;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401cbaf0_entry) == 0x10, "Struct_1401cbaf0_entry layout");
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
namespace {
// Struct_1401cc4e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401cc4e0_node {
    void* masterName;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401cc4e0_node) == 0x10, "Struct_1401cc4e0_node layout");
}
extern "C" TESDataHandler* DAT_14219ded8;

// sub_1401cbaf0  name: TESFile::GenIndexTable  // src: LE_MAP (?GenIndexTable@TESFile@@QAE_NPAV?$BSSimpleList@PAVTESFile@@@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401cbaf0 -- TESFile::GenIndexTable(loadedFiles): rebuild the resolved-master array (+0x468, one
// TESFile* per master name in the +0x440 list, count at +0x460) by matching each MAST name,
// case-insensitively, against the file name (+0x58) of the entries of the given BSSimpleList<TESFile*>.
// A master with no loaded file gets a null slot and makes the result false. Runs under alloc tag 0x64.
bool TESFile::GenIndexTable(Struct_1401cbaf0* loaded__p) {
    SKD_FN(1401cbaf0);
    Struct_1401cbaf0_entry* loaded /* src: GUESS (high) */ = (Struct_1401cbaf0_entry*)loaded__p;
    AutoMemContext tag(MC_GAME_MASTERFILE);  // src: GUESS (low) allocation tag scope
    Struct_1401cbaf0_entry* masterName = (Struct_1401cbaf0_entry*)&this->masters;  // src: GUESS (medium) current MAST name node
    unsigned masterCount = this->masterCount;  // src: GUESS (high) master count
    Opaque_1401cbaf0_oldMasters* oldMasters = (Opaque_1401cbaf0_oldMasters*)*(void**)&this->masterPtrs;  // src: GUESS (high) previous resolved array
    if (oldMasters) esm1_free(oldMasters);
    this->masterPtrs = nullptr;
    bool ok;  // src: GUESS (medium) result flag
    if (masterCount) {
        u64 bytesHi;  // src: GUESS (low) high half of count * 8
        unsigned long long bytesLo = _umul128(masterCount, 8, &bytesHi);  // src: GUESS (low) low half of count * 8
        u64 bytes = bytesHi ? ~0ull : bytesLo;  // src: GUESS (low) allocation size, saturated on overflow
        long long* resolved = (long long*)esm1_alloc(bytes);  // src: GUESS (medium) resolved master array
        *(long long**)&this->masterPtrs = resolved;
        u64 i = 0;  // src: GUESS (medium) master index
        ok = true;
        if (((char*)this) != (char*)0xFFFFFFFFFFFFFBC0ull) {
            do {
                if (!masterName->item) break;
                Struct_1401cbaf0_entry* entry = loaded;  // src: GUESS (medium) loaded-file list node
                while (entry) {
                    long long loadedFile = entry->item;  // src: GUESS (medium) TESFile* of this node
                    if (!loadedFile) break;
                    if (!_stricmp((const char*)masterName->item, (const char*)(loadedFile + 0x58))) {
                        resolved[i] = loadedFile;
                        break;
                    }
                    entry = (Struct_1401cbaf0_entry*)entry->next;
                    if (!entry || !entry->item) {
                        resolved[i] = 0;
                        ok = false;
                    }
                }
                i = (unsigned)(i + 1);
                masterName = (Struct_1401cbaf0_entry*)masterName->next;
            } while (masterName);
        }
    } else {
        ok = true;
    }
    return ok;
}

// sub_1401cc400  name: TESFile::MastersChanged  // src: LE_MAP (?MastersChanged@TESFile@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401cc400: walk a path/size list under `fileListOwner`; return 1 if any file's size mismatches its expected size.
__int64 TESFile::MastersChanged() {
    SKD_FN(1401cc400);
    unsigned char mismatch = 0;  // src: GUESS (medium)
    Struct_1401cbaf0_entry* pathNode = (Struct_1401cbaf0_entry*)&this->masters;  // src: GUESS (medium)
    Struct_1401cbaf0_entry* sizeNode = (Struct_1401cbaf0_entry*)&this->mastersData;  // src: GUESS (medium)
    if (!pathNode) return 0;
    for (;;) {
        if (!pathNode->item || !sizeNode || !sizeNode->item) return mismatch;
        char path[0x110];  // src: GUESS (high)
        WIN32_FIND_DATAA findData;  // src: GUESS (high)
        crt_sprintf_s_18990(path, 0x104u, "%s", (const char*)pathNode->item);
        unsigned* expected = (unsigned*)sizeNode->item;  // src: GUESS (medium)
        HANDLE findHandle = FindFirstFileA(path, &findData);  // src: GUESS (high)
        bool sizeMatches;  // src: GUESS (medium)
        if (findHandle == INVALID_HANDLE_VALUE) {
            if (*expected) goto LABEL_11;
            sizeMatches = expected[1] == 0;
        } else {
            FindClose(findHandle);
            if (findData.nFileSizeLow != *expected) goto LABEL_11;
            sizeMatches = findData.nFileSizeHigh == expected[1];
        }
        if (!sizeMatches) {
        LABEL_11:
            mismatch = 1;
        }
        pathNode = (Struct_1401cbaf0_entry*)pathNode->next;
        sizeNode = (Struct_1401cbaf0_entry*)sizeNode->next;
        if (!pathNode) return mismatch;
    }
}

// sub_1401cc4e0  name: TESFile::CheckMastersPresent  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; TESFile::CheckMastersPresent: goes over the list of masters and looks each file up; false if one is missing)
// sub_1401cc4e0 (SkyrimSE.exe 1.7.104.0): for each node in list at self+0x440 (until empty tail): if (!f(DAT, node.value)) return 0; return 1
unsigned long long TESFile::CheckMastersPresent() {
    SKD_FN(1401cc4e0);
    Struct_1401cc4e0_node* node = (Struct_1401cc4e0_node*)&this->masters;  // src: GUESS (medium) list head at masters
    if (node == 0) return 1;
    do {
        if (node->next == 0 && node->masterName == 0) break;  // empty tail node ends the walk
        TESFile* found = g_pTESDataHandler->GetListFile((const char*)node->masterName);  // src: GUESS (medium) per-entry check result
        if (found == 0) return 0;
        node = (Struct_1401cc4e0_node*)node->next;
    } while (node != 0);
    return 1;
}
