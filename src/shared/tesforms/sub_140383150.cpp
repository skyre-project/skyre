// name: SaveLoadManager::DumpSaveEntries  // src: GUESS (confidence: medium) (iterates 0x48-byte save entries, logs save number, quicksave name, autosave list; called by DisplayC)
// Dumps save-game table entries (save number, quicksave name, autosave list) via sub_14090f1b0 logging.
#include <windows.h>

namespace {
// Struct_140383150_first_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140383150_first_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_140383150_first_el) == 0x48, "Struct_140383150_first_el layout");
}

namespace {
// Struct_140383150_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140383150_first {
    unsigned char _pad_0[0xC];
    unsigned char autoSaveNumber[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140383150_first) == 0x10, "Struct_140383150_first layout");
}

namespace {
// Struct_140383150_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140383150_entry {
    unsigned char _pad_0[0x10];
    unsigned int autoSaveCapacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x18];
    unsigned char autoSaveEntries[0x8];           // 2C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char quickSaveName[0x4];           // 34  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_38[0x10];
};
static_assert(sizeof(Struct_140383150_entry) == 0x48, "Struct_140383150_entry layout");
}

namespace {
// Struct_140383150_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140383150_cur {
    unsigned char _pad_0[0x8];
    char* fileName;                        // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140383150_cur) == 0x18, "Struct_140383150_cur layout");
}

namespace {
// Struct_140383150_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140383150_table {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140383150_table) == 0x18, "Struct_140383150_table layout");
}

struct BGSSaveLoadManager;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141843d48[];
extern "C" char DAT_141843d50[];
extern "C" char DAT_141843d60[];
extern "C" char DAT_141843d90[];
extern "C" char DAT_141843da8[];
extern "C" char DAT_141843de0[];

extern "C" long long sub_140624b10(BGSSaveLoadManager* saveTable /* src: GUESS (low) */, int saveId /* src: GUESS (low) */, const void* outName /* src: GUESS (low) */);
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* log /* src: GUESS (low) */, void* fmt /* src: GUESS (low) */, ...);  // 14090f1b0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

namespace {
struct StrGuard {
    void* str;  // src: GUESS (low)
    ~StrGuard() { BSFixedString_Release(str); }
};
}

extern "C" __int64 sub_140383150(Struct_140383150_table* table /* src: GUESS (medium) */) {
    unsigned int count = table->count;  // src: GUESS (medium)
    if (!count)
        return 1;
    Struct_140383150_first* first = (Struct_140383150_first*)table->entries;  // src: GUESS (medium)
    char* entriesEnd = (char*)((Struct_140383150_first_el*)first)[count].unk00;  // src: GUESS (medium)
    if ((char*)first == entriesEnd)
        return 1;
    Struct_140383150_entry* entry = (Struct_140383150_entry*)&first->autoSaveNumber;  // src: GUESS (medium)
    do {
        {
            const char* saveName = nullptr;  // src: GUESS (medium)
            StrGuard guard{&saveName};  // src: GUESS (medium)
            sub_140624b10(pSaveLoadManager, *(unsigned int*)((char*)entry - 0xC), &saveName);
            const char* flagLabel = str_NotModded;  // src: GUESS (low)
            if ((*(unsigned char*)((char*)entry - 8) & 1) != 0)
                flagLabel = str_Modded;
            ConsoleLog_PrintLine(g_pConsoleLog, str_XSS, *(unsigned long long*)((char*)entry - 0xC), saveName, flagLabel);
            ConsoleLog_PrintLine(g_pConsoleLog, str_CurrentSaveGameNumberUCurrentAutoSaveNumberU, *(unsigned int*)((char*)entry - 4), *(unsigned int*)entry);
            ConsoleLog_PrintLine(g_pConsoleLog, str_QuicksaveFileNameS, *(const char**)entry->quickSaveName);
            Struct_140383150_cur* cur = 0;  // src: GUESS (low)
            unsigned long long limit = 0;  // src: GUESS (low)
            unsigned long long listHead = *(unsigned long long*)entry->autoSaveEntries;  // src: GUESS (medium)
            unsigned long long listStop;  // src: GUESS (low)
            if (listHead) {
                limit = listHead + 0x18ull * entry->autoSaveCapacity;
                unsigned char found = 0;  // src: GUESS (low)
                cur = (Struct_140383150_cur*)*(unsigned long long*)entry->autoSaveEntries;
                do {
                    if ((unsigned long long)cur >= limit)
                        break;
                    if (cur->next)
                        found = 1;
                    else
                        ++cur;
                } while (!found);
                listStop = listHead + 0x18ull * entry->autoSaveCapacity;
            } else {
                listStop = 0;
            }
            while ((unsigned long long)cur != listStop) {
                ConsoleLog_PrintLine(g_pConsoleLog, str_AutosaveUS, *(unsigned int*)cur, (const char*)cur->fileName);
                do
                    ++cur;
                while ((unsigned long long)cur < limit && !cur->next);
            }
        }
        ++entry;
    } while ((char*)entry - 0xC != entriesEnd);
    return 1;
}
