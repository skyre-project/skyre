// FavoriteSpellHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FavoriteSpellHandler.h
#include "types/FavoriteSpellHandler.h"
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
#include "types/MagicItem.h"
#include "types/_A0x5c8159ce__FavoriteSpellHandler.h"
#include <intrin.h>
#include "skd.h"
#include "types/_nested.h"
extern "C" long long SpellAttack_QEventSource(long long);  // 1407b4740
extern "C" long long sub_1407b54f0(BSTEventSource*, long long);
namespace {
// Struct_1409a36d0_objRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a36d0_objRef {
    void* spell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a36d0_objRef) == 0x8, "Struct_1409a36d0_objRef layout");
}
// Opaque_1409a36d0_items: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409a36d0_items;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArray_push_back_a4b10(void* self, void* obj);  // 1409a4b10

// sub_1407ad400  name: FavoriteSpellHandler::RemoveSink  // src: GUESS (confidence: low) (takes a listener out of the event source of GetStaticManagerInstance; FavoriteSpellHandler's destructor calls it)
// sub_1407ad400: forwards a1 through sub_1407b4740, then tail-calls sub_1407b54f0(result, a1).
long long FavoriteSpellHandler::RemoveSink() {
    SKD_FN(1407ad400);
    BSTEventSink* input /* src: GUESS (low) */ = (BSTEventSink*)this;
    BSTEventSource* intermediate = (BSTEventSource*)SpellAttack_QEventSource((long long)input);  // src: GUESS (medium) [retyped intermediate -> BSTEventSource: GUESS (confidence: low), read off the code]
    return sub_1407b54f0(intermediate, (long long)input);
}

// sub_1409a36d0  name: FavoriteSpellHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<SpellAttack::Event>::ProcessEvent, slot 1 of vtable 141988100 by the exe's RTTI)
// sub_1409a36d0: vtable-keyed dispatch on bitmask 0x221D; shrink/pop array at this+8/+0x18, then call sub_1409a4b10.
BSEventNotifyControl FavoriteSpellHandler::ProcessEvent(void* objRef__p) {
    SKD_FN(1409a36d0);
    _A0x5c8159ce__FavoriteSpellHandler* self /* src: GUESS (medium) */ = (_A0x5c8159ce__FavoriteSpellHandler*)this;
    Struct_1409a36d0_objRef* objRef /* src: GUESS (medium) */ = (Struct_1409a36d0_objRef*)objRef__p;
    unsigned int typeId = ((MagicItem*)(objRef->spell))->GetSpellType();  // src: GUESS (low)
    if (typeId <= 0xD) {
        long typeMask = 0x221D;  // src: GUESS (medium) accepted type ids as bitmask
        if (_bittest(&typeMask, typeId)) {
            if ((int32_t)self->recentSpells.size == (int32_t)self->recentSpells.capacity) {
                int count = self->recentSpells.size;  // src: GUESS (medium)
                Opaque_1409a36d0_items* items = (Opaque_1409a36d0_items*)(*(void**)&self->recentSpells);  // src: GUESS (medium)
                if (count == 1) {
                    if (items)
                        self->recentSpells.size = 0;
                } else {
                    BSTArrayBase_MoveItems(&self->recentSpells.size, items, 0, 1, count - 1, 8);
                    --*(int32_t*)&self->recentSpells.size;
                }
            }
            BSTArray_push_back_a4b10(&self->recentSpells, objRef);
        }
    }
    return BSEventNotifyControl::kContinue;
}
