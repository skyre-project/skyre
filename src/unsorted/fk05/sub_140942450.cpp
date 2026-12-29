// name: GetUserEventIndex  // src: GUESS (confidence: low) (maps a 64-bit interned handle to 0-20 via a 21-entry table; the four menu ProcessMessage callers sug)
// sub_140942450: maps an interned symbol/handle to a double index in [0.0, 20.0], or -1.0 if not found.
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" uint64_t DAT_143257d00;
extern "C" uint64_t DAT_143257d08;
extern "C" uint64_t DAT_143257d10;
extern "C" uint64_t DAT_143257d18;
extern "C" uint64_t DAT_143257d20;
extern "C" uint64_t DAT_143257d28;
extern "C" uint64_t DAT_143257d30;
extern "C" uint64_t DAT_143257d38;
extern "C" uint64_t DAT_143257d40;
extern "C" uint64_t DAT_143257d48;
extern "C" uint64_t DAT_143257d50;
extern "C" uint64_t DAT_143257d58;
extern "C" uint64_t DAT_143257d60;
extern "C" uint64_t DAT_143257d68;
extern "C" uint64_t DAT_143257d70;
extern "C" uint64_t DAT_143257d78;
extern "C" uint64_t DAT_143257d80;
extern "C" uint64_t DAT_143257d88;
extern "C" uint64_t DAT_143257d90;
extern "C" uint64_t DAT_143257d98;
extern "C" uint64_t DAT_143257da0;

extern "C" double sub_140942450(const u64* filterName /* src: GUESS (medium) */) {
    uint64_t v = (const uint64_t)(*filterName);
    if (v == g_strAll_3)
        return 0.0;
    if (v == g_strWeapons_2)
        return 1.0;
    if (v == g_strApparel_2)
        return 2.0;
    if (v == g_strPotions_2)
        return 3.0;
    if (v == g_strScrolls_2)
        return 4.0;
    if (v == g_strFood_2)
        return 5.0;
    if (v == g_strIngredients_2)
        return 6.0;
    if (v == g_strBooks_2)
        return 7.0;
    if (v == g_strKeys_2)
        return 8.0;
    if (v == g_strMisc_2)
        return 9.0;
    if (v == g_strFavorites)
        return 10.0;
    if (v == g_strAll_2)
        return 11.0;
    if (v == g_strWeapons)
        return 12.0;
    if (v == g_strApparel)
        return 13.0;
    if (v == g_strPotions)
        return 14.0;
    if (v == g_strScrolls)
        return 15.0;
    if (v == g_strFood)
        return 16.0;
    if (v == g_strIngredients)
        return 17.0;
    if (v == g_strBooks)
        return 18.0;
    if (v == g_strKeys)
        return 19.0;
    if (v == g_strMisc)
        return 20.0;
    return -1.0;
}
