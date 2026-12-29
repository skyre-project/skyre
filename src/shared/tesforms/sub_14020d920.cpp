// name: TESFullName::GetLocalizedString  // src: GUESS (confidence: low) (builds a key from owner+0x58, looks up a localized table, forwards to StringTable::GetString; empty-)
// sub_14020d920: localized string buffer lookup / empty buffer init
#include <stdint.h>
#include "types/LocalizedStringTable.h"
#include "global_names.h"  // global names
struct LocalizedStringTable;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" char DAT_142079548[];
extern "C" const char* DAT_142079528;
extern "C" unsigned char DAT_1420795b0;

extern "C" LocalizedStringTable* BGSLocalizedStrings_GetOrCreateStringTable(void* map, void* name, const char* ext, unsigned char cache);  // 1402102a0
extern "C" void StringFileInfo_ResolveID_11980(LocalizedStringTable* table, unsigned int id, void* buf, unsigned int bufCap);  // 140211980
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

namespace {
struct FixedStr {
    char* p;
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(&p, s); }
    __forceinline ~FixedStr() { BSFixedString_Release(&p); }
};
}

extern "C" void sub_14020d920(unsigned* countPtr /* src: GUESS (medium) */,
                              const char* owner /* src: GUESS (low) */,
                              void** outBuf /* src: GUESS (medium) */,
                              unsigned flags /* src: GUESS (low) */) {
    // Force a fixed tag while this lookup runs; restored at the end.
    unsigned* tagPtr = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned oldTag = *tagPtr;  // src: GUESS (medium)
    *tagPtr = 0x64;

    if (*countPtr == 0) {
        if (flags < 1) {
            unsigned long long tmp;  // src: GUESS (low)
            MemoryManager_AutoScrapBuffer_ctor(&tmp, 1, 8);
            unsigned long long p = tmp;  // src: GUESS (low)
            tmp = (unsigned long long)(*outBuf);
            *outBuf = (char*)p;
            MemoryManager_AutoScrapBuffer_dtor(&tmp);
        }
        (((char*)*outBuf))[0] = 0;
    } else {
        FixedStr name(owner + 0x58);  // src: GUESS (medium)
        LocalizedStringTable* entry = BGSLocalizedStrings_GetOrCreateStringTable(g_TESFile_ReadLString_data, &name.p, g_pszDLSTRINGS, bKeepDLStringBlocksLoaded_General);  // src: GUESS (medium)
        StringFileInfo_ResolveID_11980(entry, *countPtr, outBuf, flags);
    }

    *tagPtr = oldTag;
}
