// name: GetUserEventIndex  // src: GUESS (confidence: medium) (maps interned key pointer to 0..0x24 index via table compares, 0xFF if unmatched; favorites input ca)
// Maps an interned string/key pointer to its 8-bit enum index (0..0x24, or 0xFF if none).
#include "types/UserEvents.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" UserEvents* DAT_1432048d0;
extern "C" uint64_t DAT_1432564d0;
extern "C" uint64_t DAT_1432564d8;
extern "C" uint64_t DAT_1432564e0;
extern "C" uint64_t DAT_1432564e8;
extern "C" uint64_t DAT_1432564f0;
extern "C" uint64_t DAT_1432564f8;
extern "C" uint64_t DAT_143256500;
extern "C" uint64_t DAT_143256508;
extern "C" uint64_t DAT_143256510;
extern "C" uint64_t DAT_143256518;
extern "C" uint64_t DAT_143256520;
extern "C" uint64_t DAT_143256528;
extern "C" uint64_t DAT_143256530;
extern "C" uint64_t DAT_143256538;
extern "C" uint64_t DAT_143256540;
extern "C" uint64_t DAT_143256548;
extern "C" uint64_t DAT_143256550;
extern "C" uint64_t DAT_143256558;
extern "C" uint64_t DAT_143256560;
extern "C" uint64_t DAT_143256568;
extern "C" uint64_t DAT_143256570;
extern "C" uint64_t DAT_143256578;
extern "C" uint64_t DAT_143256580;
extern "C" uint64_t DAT_143256588;
extern "C" uint64_t DAT_143256590;
extern "C" uint64_t DAT_143256598;
extern "C" uint64_t DAT_1432565a0;
extern "C" uint64_t DAT_1432565a8;
extern "C" uint64_t DAT_1432565b0;

extern "C" uint8_t sub_14092cef0(const u64* key /* src: GUESS (medium) */) {
    uint8_t res = 0xFF;
    UserEvents* tbl = g_pUserEvents;
    uint64_t v = (const uint64_t)(*key);

    if (v == (const uint64_t)tbl->hotkey1.data)
        return 0;
    if (v == (const uint64_t)tbl->hotkey2.data)
        return 1;
    if (v == (const uint64_t)tbl->hotkey3.data)
        return 2;
    if (v == (const uint64_t)tbl->hotkey4.data)
        return 3;
    if (v == (const uint64_t)tbl->hotkey5.data)
        return 4;
    if (v == (const uint64_t)tbl->hotkey6.data)
        return 5;
    if (v == (const uint64_t)tbl->hotkey7.data)
        return 6;
    if (v == (const uint64_t)tbl->hotkey8.data)
        return 7;
    if (v == g_strHKSword)
        return 8;
    if (v == g_strHKMace)
        return 9;
    if (v == g_strHKAxe)
        return 0xA;
    if (v == g_strHKDagger)
        return 0xB;
    if (v == g_strHKBow)
        return 0xC;
    if (v == g_strHKShield)
        return 0xD;
    if (v == g_strHKGreatsword)
        return 0xE;
    if (v == g_strHKBattleaxe)
        return 0xF;
    if (v == g_strHKWarhammer)
        return 0x10;
    if (v == g_strHKDualWieldLeft)
        return 0x11;
    if (v == g_strHKDualWieldRight)
        return 0x12;
    if (v == g_strHKSoulTrap)
        return 0x13;
    if (v == g_strHKFireSpell)
        return 0x14;
    if (v == g_strHKLightningSpell)
        return 0x15;
    if (v == g_strHKFrostSpell)
        return 0x16;
    if (v == g_strHKWardSpell)
        return 0x17;
    if (v == g_strHKRitualSpell)
        return 0x18;
    if (v == g_strHKBoundWeapon)
        return 0x19;
    if (v == g_strHKSummonSpell)
        return 0x1A;
    if (v == g_strHKArmorSpell)
        return 0x1B;
    if (v == g_strHKCalmSpell)
        return 0x1C;
    if (v == g_strHKFrenzySpell)
        return 0x1D;
    if (v == g_strHKRestoration)
        return 0x1E;
    if (v == g_strHKHealthPotion)
        return 0x1F;
    if (v == g_strHKMagickaPotion)
        return 0x20;
    if (v == g_strHKStaminaPotion)
        return 0x21;
    if (v == g_strHKPoison)
        return 0x22;
    if (v == g_strHKLight)
        return 0x23;
    if (v == g_strHKCrossbow)
        res = 0x24;
    return res;
}
