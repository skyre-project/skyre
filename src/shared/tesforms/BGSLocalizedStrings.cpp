// BGSLocalizedStrings: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLocalizedStrings.h
#include "types/BGSLocalizedStrings.h"
#include "types/Struct_1401d00f0.h"
#include "types/Struct_1401cba10.h"
#include "types/Struct_1401cbaf0.h"
#include "types/BGSTypedItem.h"
#include "types/IProcedureTreeItem.h"
#include "types/TESDataHandler.h"
#include "types/MemoryManager.h"
#include "types/BSFile.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <windows.h>
#include "plugin_reader_alloc_externs.h"
#include "types/Main.h"
#include "lstr1_common.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);
extern "C" long long BGSLocalizedStrings_GetOrCreateStringTable(void* map, char** name, const char* ext, unsigned char cache);
extern "C" const char* DAT_142079520;
extern "C" const char* DAT_142079528;
extern "C" const char* DAT_142079530;
extern "C" char DAT_142079548[];
extern "C" char DAT_142079578[];
extern "C" unsigned char DAT_1420795b0, DAT_1420795c8;
namespace {
struct TagScope_14020dee0 {
    unsigned saved;
    explicit TagScope_14020dee0(unsigned t) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    ~TagScope_14020dee0() { core1_tlsAllocTag = saved; }
};
}

// sub_14020dee0  name: BGSLocalizedStrings::Precache  // src: LE_MAP (?Precache@BGSLocalizedStrings@@YAXABVTESFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void BGSLocalizedStrings::Precache(TESFile* self) {
    SKD_FN(14020dee0);
    TagScope_14020dee0 tag(0x64);  // restores the previous allocation tag on exit
    FS name;  // src: GUESS (medium) -- BSFixedString of the plugin file name
    BSFixedString_ctor_b0f90(&name.p, self->fileName);
    PersistentStringInfo_ctor(&name.p, pStringsFileExtC);
    BGSLocalizedStrings_GetOrCreateStringTable(g_TESFile_ReadLString_data, &name.p, g_pszDLSTRINGS, bKeepDLStringBlocksLoaded_General);
    BGSLocalizedStrings_GetOrCreateStringTable(g_TESFile_ReadLocalizedString_data, &name.p, g_pszILSTRINGS, bKeepILStringBlocksLoaded_General);
}
