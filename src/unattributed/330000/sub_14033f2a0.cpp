// name: HasSpell_Condition  // src: EXE (script command table entry 142083d10 "HasSpell": its condition function)
// sub_14033f2a0: HasSpell check on a form; writes 1.0/0.0 to *out and logs when TLS debug flag is set.
#include "types/NiObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ConsoleLog.h"
#include "types/PlayerCharacter.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/SpellItem.h"
#include "global_names.h"  // global names

namespace {
// Struct_14033f2a0_spellList: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14033f2a0_spellList {
    unsigned char _pad_0[0xD8];
    char* fullName;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14033f2a0_spellList) == 0xE0, "Struct_14033f2a0_spellList layout");
}

extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141839950[];

extern "C" char sub_14033f2a0(TESObjectREFR* self /* src: GUESS (medium) */, SpellItem* target /* src: GUESS (medium) */, PlayerCharacter* spell /* src: GUESS (medium) */, double* out /* src: GUESS (high) */) {
    Actor* actor = 0;  // src: GUESS (medium) [retyped actor -> Actor: GUESS (confidence: medium), read off the code]
    *(unsigned long long*)out = 0ULL;
    if (!target || !self)
        return 1;
    // form type byte at +0x1a; 0x3e is the Actor type
    actor = (self->formType == 0x3e) ? (Actor*)self : 0;
    if (!actor)
        return 1;
    double hasSpell;  // src: GUESS (medium)
    if (actor->HasSpell(target, spell))
        hasSpell = 1.0;
    else
        hasSpell = 0.0;
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (low)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (low)
    *out = hasSpell;
    // debug flag in the thread-local block gates the log call
    if (tlsBlock->systemOutput) {
        Struct_14033f2a0_spellList* spellList = (Struct_14033f2a0_spellList*)actor->data.objectReference;  // src: GUESS (low)
        ConsoleLog* logHandle = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
        char* name1 = (char*)target->GetFormEditorID();  // src: GUESS (low)
        char* name2 = (char*)((NiObject*)&spellList->fullName)->AsFadeNode();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        ConsoleLog_PrintLine(logHandle, str_SHasSpellSF, name2, name1, hasSpell);
    }
    return 1;
}
