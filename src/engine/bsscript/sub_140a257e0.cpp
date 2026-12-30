// name: Papyrus_Game_UnlockWord  // src: EXE (Papyrus native registration "Game"."UnlockWord")
// Unlocks a word of power: notifies the object, scans the active-word list for a match, then runs the post-unlock hooks.
#include "types/TESDataHandler.h"
#include "types/TESWordOfPower.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESShout.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a257e0_entry_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a257e0_entry_el {
    long long word;                    // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_140a257e0_word: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a257e0_word {
    unsigned char _pad_0[0x12];
    unsigned char knownFlags[0x6];  // 12  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a257e0_word) == 0x18, "Struct_140a257e0_word layout");
}

// Opaque_140a257e0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a257e0_context;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" int TESShout_GetLowestVariation(void* p);  // 140387e60
extern "C" int TESShout_GetHighestVariation(TESShout* p);  // 140387e20
extern "C" long long WordUnlocked_NotifyOfWordUnlocked(char b);  // 14073e690
extern "C" long long ShoutMastered_NotifyOfShoutMastered();  // 14073e720

extern "C" long long sub_140a257e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int reportId /* src: GUESS (low) */, Opaque_140a257e0_context* context /* src: GUESS (low) */, TESWordOfPower* word /* src: GUESS (medium) */) {
    // A None word is reported through the object's error vtable slot and the function returns early.
    if (!word)
        return ((long long (*)(void*, const char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(self, "Cannot unlock a None word of power", reportId, 2);
    bool shouldNotify = (*((unsigned char*)((Struct_140a257e0_word*)word)->knownFlags) & 1) == 0;  // src: GUESS (medium)
    g_pPlayer->UnlockWord(word);
    word->SetPlayerKnows(true);
    TESDataHandler* activeWords = g_pTESDataHandler;  // src: GUESS (medium)
    bool foundInFirst = false;  // src: GUESS (medium)
    bool foundInSecond = false;  // src: GUESS (medium)
    unsigned int count = activeWords->formArrays[119].size;  // src: GUESS (medium)
    long long* it = count ? (long long*)activeWords->formArrays[119].data : nullptr;  // src: GUESS (medium)
    long long ret;  // src: GUESS (low)
    for (;;) {
        ret = count ? (long long)activeWords->formArrays[119].data + 8LL * count : 0;
        if ((long long)it == ret)
            break;
        TESShout* entry = (TESShout*)(*it);  // src: GUESS (medium)
        long long slot = (long long)TESShout_GetLowestVariation(entry) + 4;  // src: GUESS (low)
        if (((Struct_140a257e0_entry_el*)entry)[slot].word == (long long)word) {
            foundInFirst = true;
            goto LABEL_13;
        }
        slot = (long long)TESShout_GetHighestVariation(entry) + 4;
        if (((Struct_140a257e0_entry_el*)entry)[slot].word == (long long)word) {
            foundInSecond = true;
            goto LABEL_13;
        }
        count = activeWords->formArrays[119].size;
        ++it;
        continue;
    LABEL_13:
        count = activeWords->formArrays[119].size;
        it = count ? ((long long*)activeWords->formArrays[119].data) + count : nullptr;
    }
    // Post-unlock hooks run only when the word requests notification.
    if (shouldNotify) {
        ret = WordUnlocked_NotifyOfWordUnlocked(foundInFirst);  // src: GUESS (low)
        if (foundInSecond)
            return ShoutMastered_NotifyOfShoutMastered();
    }
    return ret;  // src: GUESS (low)
}
