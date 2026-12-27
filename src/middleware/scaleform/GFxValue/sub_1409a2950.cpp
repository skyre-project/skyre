// name: JournalMenu_SaveLastTab  // src: GUESS (confidence: medium) (writes the byte 143258d90 into the save)
// sub_1409a2950: forwards a1 to sub_140639f00 with src=&byte_143258d90, n=1 (r9d=1, stack arg 0), returns its result.
#include "types/BGSSaveGameBuffer.h"
#include "global_names.h"  // global names
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" char DAT_143258d90[];

extern "C" void* sub_1409a2950(BGSSaveGameBuffer* self) {
    typedef void* (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
    return ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)self, g_BGSQuestObjective_SetState_flag, 1u, 1u, 0u);
}
