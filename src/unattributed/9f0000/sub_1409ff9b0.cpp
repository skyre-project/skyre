// name: Papyrus_Actor_AddSpell  // src: EXE (Papyrus native registration "Actor"."AddSpell")
// sub_1409ff9b0: add-spell guard; formats "<a4 name> <global>" and posts it, or logs a None-spell error.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESFullName.h"
#include "types/MagicItem.h"
#include "types/Actor.h"
#include "types/SpellItem.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

extern "C" char Actor_AddSpell(Actor* a, MagicItem* b);  // 1406d3d60
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" void* DAT_1420ac158;
extern "C" char DAT_141817260[];
extern "C" char DAT_1419950f8[];

extern "C" char sub_1409ff9b0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int errorCode /* src: GUESS (low) */, Actor* spell /* src: GUESS (medium) */, SpellItem* spellItem /* src: GUESS (medium) */, char notify /* src: GUESS (low) */) {
    if (spellItem) {
        char added = Actor_AddSpell(spell, spellItem);  // src: GUESS (medium)
        if (added && ((void*)spell) == TESObjectREFR_pPlayerRefr && notify &&
            (g_pPlayer->byCharGenFlag & 4) == 0) {
            const char* globalName = (const char*)sAddItemtoSpellList;  // src: GUESS (low)
            // Name read through the item's vtable; the result feeds the message format.
            const char* spellName = (const char*)((void* (*)(void*))(*(const TESFullName_vtbl**)((char*)spellItem + 0x30))->GetFullName)((char*)spellItem + 0x30);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
            char message[1032];  // src: GUESS (medium)
            crt_sprintf_s_18990(message, 0x400, DAT_141817260, spellName, globalName);
            SendHUDMessage_ShowHUDMessage(message, 0, true);
        }
        return added;  // src: GUESS (low)
    } else {
        // Null spell: report through the object's vtable log slot.
        self->PostErrorToLogger_2(str_CannotAddANoneSpellToTheActor, errorCode, 2);
        return 0;
    }
}
