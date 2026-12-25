// JournalMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/JournalMenu.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with JournalMenu.cpp.
#include "types/JournalMenu.h"
#include "types/BGSSaveGameBuffer.h"
#include "global_names.h"  // global names
struct BGSSaveGameBuffer;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);
extern "C" char DAT_143258ec4[];

// sub_1409ad0e0  name: JournalMenu::SaveGame  // src: LE_MAP (?SaveGame@JournalMenu@@SAXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 8.1)
// sub_1409ad0e0: returns sub_140639f00(buf, &DAT_143258ec4, 1, 1, 0) (5-arg call; the extra args are materialized by a cast).
// static
void* JournalMenu::SaveGame(BGSSaveGameBuffer* self /* src: GUESS (medium) */) {
    SKD_FN(1409ad0e0);
    typedef void* (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
    return reinterpret_cast<Fn5>(&BGSSaveGameBuffer_SaveDataEndian)((char*)self, JournalMenu_bTabsDisabled, 1u, 1u, 0u);
}
