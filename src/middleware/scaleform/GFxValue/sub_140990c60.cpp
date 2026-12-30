// name: UISaveLoadManager::GetSaveDateText  // src: GUESS (confidence: medium) (formats the save file's local time as month/day/year; returns whether it has one)
// sub_140990c60: if FILETIME at a2+0x58 is nonzero, convert to local time and system time, format "%d/%d/%d" (month/day/year%100) into a3; returns 1, else 0.
#include <windows.h>

namespace {
// Struct_140990c60_a2: the part of an object this function uses; src: SHAPE (a view, passed to methods of BGSSaveLoadFileEntry, field names from there)
struct Struct_140990c60_a2 {
    unsigned char _pad_0[0x58];
    unsigned char saveTime[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140990c60_a2) == 0x60, "Struct_140990c60_a2 layout");
}

extern "C" void BGSSaveLoadFileEntry_PopulateFileEntryData(void* p);  // 1406149f0
extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190
extern "C" char DAT_1419852e8[];

extern "C" char sub_140990c60(void* a1, Struct_140990c60_a2* entry /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */) {
    BGSSaveLoadFileEntry_PopulateFileEntryData(entry);
    FILETIME ft = *(FILETIME*)entry->saveTime;
    if (ft.dwHighDateTime == 0 && ft.dwLowDateTime == 0)
        return 0;
    FILETIME local;
    SYSTEMTIME st;
    FileTimeToLocalFileTime(&ft, &local);
    FileTimeToSystemTime(&local, &st);
    typedef void (*Fmt5)(void*, void*, unsigned int, unsigned int, unsigned int);
    ((Fmt5)FormatString_27190)(buffer, DAT_1419852e8, st.wMonth, st.wDay, st.wYear % 0x64u);
    return 1;
}
