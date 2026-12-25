// name: MagicTarget::HasMatchingActiveEffect  // src: GUESS (confidence: medium) (walks an effect list from a vtable getter, returns 1 on first ActiveEffect passing two predicate che)
// Walks a vtable-supplied node list; returns 1 if any node passes sub_1401489c0 and sub_1405bc830, else 0.
#include "types/Actor.h"
#include "types/ActiveEffect.h"
struct Effect;
extern "C" unsigned char EffectItem_IsHostile(Effect* effectRecord /* src: GUESS (low) */);  // 1401489c0

extern "C" char sub_1405d1820(char* owner /* src: GUESS (medium) */, Actor* filter /* src: GUESS (low) */) {
    char** node = (char**)(*(char* (**)(void*))(*(char**)owner + 0x38))(owner);  // src: GUESS (medium)
    if (node) {
        char** next;  // src: GUESS (medium)
        do {
            next = node + 1;
            if (!node[1] && !node[0])
                break;
            ActiveEffect* effect = (ActiveEffect*)(node[0]);  // src: GUESS (medium)
            if (effect && EffectItem_IsHostile(effect->effect) && effect->IsCaster(filter))
                return 1;
            node = (char**)*next;
        } while (node);
    }
    return 0;
}
