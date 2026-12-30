// name: Papyrus_Actor_HasMagicEffectWithKeyword  // src: EXE (Papyrus native registration "Actor"."HasMagicEffectWithKeyword")
// HasMagicEffectWithKeyword: forward to sub_1405d1760 if keyword ptr set, else report invalid keyword via vtable slot 0x10.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "types/BGSKeyword.h"
#include "global_names.h"  // global names
extern "C" bool MagicTarget_HasMagicEffectWithKeyword(void* a, BGSKeyword* b, void* c);  // 1405d1760
extern "C" char DAT_141995098[];

// body: MUDCRAB (skyrim_shared/actors/Actor_9ff920.cpp)
extern "C" bool sub_1409ff920(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int keyId /* src: GUESS (low) */, Actor* owner /* src: GUESS (medium) */, BGSKeyword* keyword /* src: GUESS (medium) */) {
    bool result = false;
    if (keyword) {
        // owner+0xA0 is the MagicTarget subobject
        result = MagicTarget_HasMagicEffectWithKeyword(&static_cast<MagicTarget&>(*owner), keyword, nullptr);
    } else {
        // keyword is null: report the invalid keyword through the vtable
        self->PostErrorToLogger_2(str_HasMagicEffectWithKeywordCalledWithInvalid, keyId, 2);
    }
    return result;
}
