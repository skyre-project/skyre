// name: ActiveEffectList::FindMagnitude  // src: GUESS (confidence: low) (walks effect list, matches key, returns GetMagnitude)
#include "types/ActiveEffect.h"
extern "C" char* ActiveEffect_QEffectSetting(char* entry /* src: GUESS (low) */);  // 1405bb090

extern "C" float sub_1405d1930(char* self /* src: GUESS (medium) */, const char* key /* src: GUESS (medium) */) {
    char** node = (*(char** (**)(void*))(*(char**)self + 0x38))(self);  // src: GUESS (medium) list head from vtbl slot 0x38
    if (node) {
        char*** next;  // src: GUESS (medium) next link of the list node
        do {
            next = (char***)(node + 1);
            if (!node[1] && !*node)
                break;
            ActiveEffect* effect = (ActiveEffect*)(*node);  // src: GUESS (medium) list entry
            if (*node && ActiveEffect_QEffectSetting(*node) == key)
                return effect->GetMagnitude();  // ActiveEffect::GetMagnitude on the matched entry
            node = *next;
        } while (node);
    }
    return 0.0f;
}
