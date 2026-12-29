// name: `anonymous namespace'::SetFactionPCMurder  // src: FO4_PDB (?SetFactionPCMurder@?A0x8799699a@@YAXPEAVTESFaction@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 3.3)
// sub_1401de080: function pointer chosen by sub_1401dddd0 (mode 0): sub_1403b5710(obj, 0x20, true).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov r8b,1; mov edx,0x20; jmp sub_1403b5710
#include "types/TESFaction.h"
#include "types/TESForm.h"
extern "C" long long TESFaction_SetFlag(TESForm* obj /* src: GUESS (low) */, int flags /* src: GUESS (low) */, bool enable /* src: GUESS (low) */);  // 1403b5710

extern "C" long long sub_1401de080(TESFaction* obj /* src: GUESS (low) */) {
    return TESFaction_SetFlag(obj, 0x20, true);
}
