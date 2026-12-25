// name: EPTemperingItemHasKeyword_Condition  // src: EXE (script command table entry 14208b8d0 "EPTemperingItemHasKeyword": its condition function)
// sub_14033ee50: returns 1 always; *a4 = 1.0 if DAT_143230778->+0xBA8->*->sub_1401d8a50()->vtbl[+0x20](a2), else 0.0
#include "types/BGSKeywordForm.h"
#include "types/BGSKeyword.h"
#include "types/TESObjectREFR.h"
#include "types/TESBoundObject.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

// Opaque_14033ee50_flags: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033ee50_flags;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" void* TESForm_GetDescription(TESBoundObject*);  // 1401d8a50

extern "C" char sub_14033ee50(TESObjectREFR* self /* src: GUESS (low) */, BGSKeyword* target /* src: GUESS (low) */, Opaque_14033ee50_flags* flags /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    *(unsigned long long*)result = 0;
    if (target) {
        void** slot = ((void**)g_pPlayer->temperingItem);  // src: GUESS (medium)
        if (slot) {
            TESBoundObject* manager = (TESBoundObject*)(*slot);  // src: GUESS (medium)
            if (manager) {
                BGSKeywordForm* node = (BGSKeywordForm*)TESForm_GetDescription(manager);  // src: GUESS (medium)
                if (node) {
                    // vtbl slot +0x20 returns a bool-like flag for target
                    if (((unsigned char (*)(void*, void*))(*(BGSKeywordForm_vtbl**)node)->HasKeyword)(node, target)) {
                        *(unsigned long long*)result = 0x3FF0000000000000ULL;
                        return 1;
                    }
                    *(unsigned long long*)result = 0;
                }
            }
        }
    }
    return 1;
}
