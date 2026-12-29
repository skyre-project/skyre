#include "types/BGSSaveLoadManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSSaveLoadManager;

namespace {
// Struct_140375330_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140375330_entry {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140375330_entry) == 0x18, "Struct_140375330_entry layout");
}
// name: DisplayPlayerIDs_Execute  // src: EXE (script command table entry 14208ec60 "DisplayPlayerIDs": its execute function)
// sub_140375330: prints "All Player IDs / Names:" and each populated entry (ID, name, modded flag); returns 1
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" long long BGSSaveLoadManager_IsSaveFileNameModded(BGSSaveLoadManager* a);  // 140624a30
extern "C" void* DAT_1431dfb70;
extern "C" BGSSaveLoadManager* DAT_143223e60;  // class: BGSSaveLoadManager (te: singleton (methods retail calls on it + heap scan))

// sub_140375330  name: ConsoleFunc::handler::DisplayPlayerIDs  // src: COMMUNITY (CrashLogger; the code agrees: prints All Player IDs / Names; script table execute function)
// sub_140375330  name: ConsoleFunc::handler::DisplayPlayerIDs  // src: COMMUNITY (CrashLogger; the code agrees: prints All Player IDs / Names; script table execute function)
extern "C" char sub_140375330() {
    char* entryTableEnd;  // src: GUESS (medium) one-past-last entry of the table
    Struct_140375330_entry* entry;  // src: GUESS (medium) current entry while walking the table
    u64 tableEndAddr;  // src: GUESS (medium) same end address as an integer for comparisons
    unsigned long long tableStart;  // src: GUESS (medium) start of the entry array (object +0x98)
    unsigned char foundPopulated;  // src: GUESS (medium) set once a populated entry is found
    const char* modFlagText;  // src: GUESS (high) "Modded" or "Not modded" label
    ConsoleLog_PrintLine(g_pConsoleLog, "All Player IDs / Names:");
    BGSSaveLoadManager_IsSaveFileNameModded(pSaveLoadManager);
    // +0x98 = entry table pointer, +0x7C = 32-bit entry count, entries are 0x18 bytes
    entryTableEnd = 0;
    entry = 0;
    tableEndAddr = 0;
    tableStart = ((unsigned long long)pSaveLoadManager->characterIDNameMap.unk20);
    if (tableStart) {
        foundPopulated = 0;
        entry = (Struct_140375330_entry*)pSaveLoadManager->characterIDNameMap.unk20;
        tableEndAddr = tableStart + 0x18ULL * pSaveLoadManager->characterIDNameMap.unk04;
        do {
            if ((unsigned long long)entry >= tableEndAddr)
                break;
            if (entry->unk10)
                foundPopulated = 1;
            else
                ++entry;
        } while (!foundPopulated);
        entryTableEnd = (char*)(tableStart + 0x18ULL * pSaveLoadManager->characterIDNameMap.unk04);
    }
    while ((char*)entry != entryTableEnd) {
        modFlagText = "Not modded";
        if ((*(unsigned long long*)entry & 0x100000000ULL) != 0)
            modFlagText = "Modded";
        ConsoleLog_PrintLine(g_pConsoleLog, "%08X - '%s' - %s", (unsigned int)*(unsigned long long*)entry, entry->unk08, (void*)modFlagText);
        do
            ++entry;
        while ((unsigned long long)entry < tableEndAddr && !entry->unk10);
    }
    return 1;
}
