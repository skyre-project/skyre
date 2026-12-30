// name: MagicTarget::DispelEffectsByCaster  // src: GUESS (confidence: medium) (walks the target's active-effect list, dispels items whose caster matches owner and optional filter )
// sub_1405d1170: walk node list from a1->vt[7](), unlink/flag matching items (a2 owner, optional a3 filter).
#include "types/ActiveEffect.h"
#include "types/Actor.h"
struct ActiveEffect;
struct EffectSetting;

namespace {
// Struct_1405d1170_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d1170_node {
    void* activeEffect;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d1170_node) == 0x10, "Struct_1405d1170_node layout");
}
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090
extern "C" char* sub_1405d1170(char* container /* src: GUESS (medium) */, char* owner /* src: GUESS (medium) */, Actor* filter /* src: GUESS (low) */) {
    char* result;  // src: GUESS (low) reused for list head and for the owner check
    Struct_1405d1170_node* node;  // src: GUESS (medium) current list node
    ActiveEffect* item;  // src: GUESS (medium) item stored in the node
    bool matches;  // src: GUESS (medium) item passes the filter
    result = (*(char* (**)(char*))(*(char**)container + 0x38))(container);
    node = (Struct_1405d1170_node*)result;
    if (result) {
        do {
            if (!node->next && !node->activeEffect)
                break;
            item = (ActiveEffect*)node->activeEffect;
            matches = true;
            if (filter) {
                if (!item->IsCaster(filter))
                    matches = false;
            }
            if (item && !((item->flags >> 18) & 1) && (result = (char*)ActiveEffect_QEffectSetting(item)) == owner && matches) {
                item->Dispel(1);
                item->flags |= 0x80000000u;
            } else {
                node = (Struct_1405d1170_node*)node->next;
            }
        } while (node);
    }
    return result;
}
