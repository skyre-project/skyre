// name: JournalMenu_LoadLastTab  // src: GUESS (confidence: medium) (reads the byte 143258d90 from saves of version 6 on)
// sub_1409a2980: if vfunc[1](self) low byte >= 6, tail-call sub_140637e70(self, &DAT_143258d90, 1); else return that result.
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
// Opaque_1409a2980_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409a2980_result;
extern "C" void* BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned n);  // 140637e70
extern "C" char DAT_143258d90[];

extern "C" void* sub_1409a2980(BGSLoadGameBuffer* self) {
    Opaque_1409a2980_result* result = (Opaque_1409a2980_result*)(((void* (*)(void*))(*(const BGSLoadGameBuffer_vtbl**)(self))->GetVersion)(self));
    if ((unsigned char)(unsigned long long)result >= 6u)
        return BGSLoadGameBuffer_LoadDataEndian(self, g_BGSQuestObjective_SetState_flag, 1u);
    return result;
}
