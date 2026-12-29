// BGSLocalizedStringDL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLocalizedStringDL.h
#include "types/BGSLocalizedStringDL.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "types/LocalizedStringTable.h"
#include "global_names.h"  // global names
#include "types/TESForm.h"
extern "C" bool TESFile_QDelocalized(void* a);  // 1401ce650
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}
struct LocalizedStringTable;
struct TESFile;
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" void BSFixedString_Release(void* str);
extern "C" LocalizedStringTable* BGSLocalizedStrings_GetOrCreateStringTable(void* map, void* name, const char* ext, unsigned char cache);
extern "C" void StringFileInfo_ResolveID_11980(LocalizedStringTable* table, unsigned int id, void* buf, unsigned int bufCap);
extern "C" void TESFile_GetChunkData(TESFile* a, void* b);
extern "C" char DAT_142079548[];
extern "C" const char* DAT_142079528;
extern "C" unsigned char DAT_1420795b0;
namespace {
struct TagScope_14020d760 {
    unsigned old;
    __forceinline TagScope_14020d760(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14020d760() {
        core1_tlsAllocTag = old;
    }
};

struct FixedStrGuard {
    char* p;
    __forceinline FixedStrGuard(const char* s) {
        BSFixedString_ctor_b0f90(&p, s);
    }
    __forceinline ~FixedStrGuard() {
        BSFixedString_Release(&p);
    }
};
}

// sub_14020d6c0  name: BGSLocalizedStringDL::LoadChunk  // src: FO4_PDB (?LoadChunk@BGSLocalizedStringDL@@QEAAXAEAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 3.7)
// sub_14020d6c0: reads a 32-bit value from stream with TLS tag 0x64 and optional byte-swap
bool BGSLocalizedStringDL::LoadChunk(TESFile* tesFile /* src: GUESS (high) */) {
    SKD_FN(14020d6c0);
    unsigned int* value /* src: GUESS (high) */ = (unsigned int*)this;
    TagScope scope(0x64);  // src: GUESS (medium) (RAII tag save/restore around the read)
    bool res = TESFile_QDelocalized(tesFile);  // src: GUESS (medium)
    if (res) {
        res = tesFile->ReadData(value, 4u);
        if (*(unsigned char*)&tesFile->isBigEndian != 0) {
            *value = _byteswap_ulong(*value);
        }
    }
    return res;
}

// sub_14020d760  name: BGSLocalizedStringDL::ReadLString  // src: GUESS (confidence: medium) (takes a TESFile stream, resolves localized strings via StringTable, else reads inline; strips "<ID=")
// sub_14020d760: loads localized or inline string from stream and strips "<ID=" prefix
const char* BGSLocalizedStringDL::ReadLString(TESFile* file /* src: GUESS (high) */, void** outStr /* src: GUESS (medium) */, unsigned int bufSize /* src: GUESS (medium) */) {
    SKD_FN(14020d760);
    TagScope_14020d760 outerScope(0x64);
    const char* str;  // src: GUESS (medium)
    if (TESFile_QDelocalized(file)) {
        {
            TagScope_14020d760 innerScope(0x64);
            if (*((unsigned int*)this) == 0) {
                if (bufSize < 1) {
                    unsigned long long allocHandle;  // src: GUESS (low)
                    MemoryManager_AutoScrapBuffer_ctor(&allocHandle, 1, 8);
                    char* newBuf = (char*)allocHandle;  // src: GUESS (low)
                    allocHandle = (unsigned long long)(*outStr);
                    *outStr = newBuf;
                    MemoryManager_AutoScrapBuffer_dtor(&allocHandle);
                }
                *(char*)*outStr = 0;
            } else {
                // localized lookup: GetOrCreateStringTable, then StringTable::GetString(((unsigned int*)this))
                FixedStrGuard fs(file->fileName);
                LocalizedStringTable* stringTable = BGSLocalizedStrings_GetOrCreateStringTable(g_TESFile_ReadLString_data, &fs.p, g_pszDLSTRINGS, bKeepDLStringBlocksLoaded_General);  // src: GUESS (medium)
                StringFileInfo_ResolveID_11980(stringTable, *((unsigned int*)this), outStr, bufSize);
            }
        }
        str = (char*)*outStr;
    } else {
        unsigned int chunkSize = file->actualChunkSize;  // src: GUESS (low)
        unsigned int needed = 1;  // src: GUESS (medium)
        if (chunkSize > 1)
            needed = chunkSize;
        if (needed > bufSize) {
            unsigned long long allocHandle;  // src: GUESS (low)
            MemoryManager_AutoScrapBuffer_ctor(&allocHandle, needed, 8);
            char* newBuf = (char*)allocHandle;  // src: GUESS (low)
            allocHandle = (unsigned long long)(*outStr);
            *outStr = newBuf;
            MemoryManager_AutoScrapBuffer_dtor(&allocHandle);
        }
        if (chunkSize)
            TESFile_GetChunkData(file, *outStr);
        else
            *(char*)*outStr = 0;
        str = (char*)*outStr;
        // skip the "<ID=nnnnnnnn>" prefix when present
        if (str && strncmp(str, "<ID=", 4) == 0)
            str += 0xD;
    }
    return str;
}

// sub_14020d6b0  name: BGSLocalizedStringDL::BGSLocalizedStringDL  // src: FO4_PDB (BGSLocalizedStringDL::BGSLocalizedStringDL; confidence: medium; stands at the same place in 2 paired functions; size 1.0)
char* BGSLocalizedStringDL::Construct_14020d6b0() {
    SKD_FN(14020d6b0);
    char* a = (char*)this;
    *(unsigned int*)(a) = 0xffffffffu;
    return a;
}
