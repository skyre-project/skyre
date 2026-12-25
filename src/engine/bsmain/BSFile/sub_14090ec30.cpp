// name: `anonymous namespace'::ReadConsoleFiles  // src: FO4_PDB (`anonymous namespace'::ReadConsoleFiles, callerprop sim 1.00)
#include "global_names.h"  // global names
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" bool IsWhitespace(char c);  // 140ce7660
extern "C" void ReadConsoleFile_0eb50(void* obj, const char* s, bool f);  // 14090eb50

extern "C" void* DAT_143256038;
extern "C" unsigned int DAT_143256048;
extern "C" void* DAT_143256050;
extern "C" unsigned int DAT_143256060;
extern "C" void* DAT_1420ba940;
extern "C" void* DAT_1420ba928;

namespace {
__forceinline void flush_table(void** head /* src: GUESS (medium) */, unsigned int* count /* src: GUESS (medium) */, void** holder /* src: GUESS (medium) */) {
    void** entry = (void**)*head;  // src: GUESS (medium)
    if (entry) {
        unsigned int total = *count;  // src: GUESS (medium)
        if (total) {
            unsigned int i = total;
            do {
                FreeBlockAndNull(entry + 2);
                FreeBlockAndNull(entry);
                entry += 6;
                --i;
            } while (i);
        }
        BSTArrayHeapAllocator_Deallocate(holder);
        *count = 0;
    }
}
}

// Flushes two record tables, scans a string, then dispatches two sub_14090eb50 calls.
extern "C" void sub_14090ec30(const char* apUserName /* name src: FO4_PDB */) {
    flush_table(&ConsoleMacroArray, &g_anonymous_namespace_BSTArrayBase, &ConsoleMacroArray);
    flush_table(&ConsoleHotkeyArray, &g_ProcessCommand_0d680_BSTArrayBase, &ConsoleHotkeyArray);
    for (; apUserName; ++apUserName) {
        if (!IsWhitespace(*apUserName))
            break;
    }
    ReadConsoleFile_0eb50(sConsoleDefaultINI_Menu, apUserName, true);
    ReadConsoleFile_0eb50(sConsoleINI_Menu, apUserName, false);
}
