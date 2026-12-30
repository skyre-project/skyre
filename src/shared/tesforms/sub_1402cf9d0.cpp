// name: ProcessFormRefTable  // src: GUESS (confidence: low) (walks 16-byte form/ref pairs, refcounts each form, dispatches by form type byte 0x1a)
// sub_1402cf9d0 -- walk a sparse table of 16-byte entries {form*, ref*} (array @+0x20, count @+4; entries whose second word
// is null are skipped) with a refcount (+0x28) held on each form, dispatch on form->0x40->byte[0x1a]:
//   0x1c: if sub_1402e4ac0(form) -> form->vfunc[0x450](!sub_1402f3830(form))
//   0x2b: if sub_1402e4ac0(form) || sub_1402e3c90((TESForm*)form): cast to type 0x3e (null when it is not), and when
//         (no +0x264 field || sub_1406761e0(obj, **ctx[0], 1)) && !sub_1402e5b20(obj): sub_140678a50(obj, -1);
//         obj->vfunc[0x450](!sub_1402f3830((TESObjectREFR*)obj))
//   else: sub_140301750(form)
// then drops the ref (release at +0x20 vfunc 1 when the low 10 count bits hit 0). Returns 1.
#include "types/TESBoundObject.h"
#include "types/Actor.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>

namespace {
// Struct_1402cf9d0_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402cf9d0_table_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1402cf9d0_table: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402cf9d0_table {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
}
struct Actor;
struct TESObjectREFR;

namespace {
// Struct_1402cf9d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cf9d0_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* table;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cf9d0_self) == 0x28, "Struct_1402cf9d0_self layout");
}

extern "C" bool TESObjectREFR_GetRefPersists(TESObjectREFR* obj /* src: GUESS (low) */);  // 1402e4ac0
extern "C" unsigned char TESObjectREFR_GetRefRespawns(TESObjectREFR* self);  // 1402f3830
extern "C" bool TESObjectREFR_GetEditorDead(TESObjectREFR* form);  // 1402e3c90
extern "C" unsigned char Actor_ShouldReset_Thunk(Actor* self, unsigned int id, char flag);  // 1406761e0
extern "C" char Actor_RecalcLeveledActor(Actor* self, unsigned int a2);  // 140678a50

extern "C" int sub_1402cf9d0(Struct_1402cf9d0_self* self, unsigned*** pctx /* src: GUESS (medium) */) {
    long long* entry = nullptr;  // src: GUESS (medium)
    unsigned long long tableEnd = 0;  // src: GUESS (medium)
    long long* last;  // src: GUESS (medium)
    long long* table = (long long*)self->table;  // src: GUESS (medium)
    if (table) {
        tableEnd = (unsigned long long)&((Struct_1402cf9d0_table_el*)table)[(unsigned long long)self->capacity];
        entry = table;
        unsigned char foundEntry = 0;  // src: GUESS (low)
        do {
            if ((unsigned long long)entry >= tableEnd) break;
            if (((Struct_1402cf9d0_table*)entry)->next)
                foundEntry = 1;
            else
                entry += 2;
        } while (!foundEntry);
        last = (long long*)tableEnd;
    } else {
        last = nullptr;
    }
    if (entry != last) {
        do {
            TESObjectREFR* form = (TESObjectREFR*)(*entry);  // src: GUESS (medium)
            // hold a reference on the form while it is dispatched
            if (form) _InterlockedIncrement((volatile long*)&form->_refCount);
            unsigned** ctx = *pctx;  // src: GUESS (medium)
            if (form) {
                unsigned char formTypeId = ((TESBoundObject*)form->data.objectReference)->formType;  // src: GUESS (medium)
                if (formTypeId == 0x1c) {
                    if (TESObjectREFR_GetRefPersists(form)) {
                        void** vtbl = *(void***)form;  // src: GUESS (medium)
                        unsigned char dispatchArg = TESObjectREFR_GetRefRespawns(form) == 0;  // src: GUESS (medium)
                        ((void (*)(char*, unsigned char))((const TESObjectREFR_vtbl*)vtbl)->ResetInventory)((char*)form, dispatchArg);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                } else if (formTypeId == 0x2b) {
                    if (TESObjectREFR_GetRefPersists(form) || TESObjectREFR_GetEditorDead(form)) {
                        Actor* actor = (Actor*)(form->formType == FormType::kActorCharacter ? ((char*)form) : nullptr);  // src: GUESS (medium)
                        if (!actor->lastSeenTime || Actor_ShouldReset_Thunk(actor, **ctx, 1)) {
                            if (!actor->HasNonStartsEnabledAlias()) {
                                Actor_RecalcLeveledActor(actor, 0xffffffffu);  // -1: clear the active target
                                void** vtbl = *(void***)actor;  // src: GUESS (medium)
                                unsigned char dispatchArg = TESObjectREFR_GetRefRespawns(actor) == 0;  // src: GUESS (medium)
                                ((void (*)(char*, unsigned char))((const Actor_vtbl*)vtbl)->ResetInventory)((char*)actor, dispatchArg);  // class: GUESS (confidence: medium) (read, not recorded)
                            }
                        }
                    }
                } else {
                    form->InitFromLeveledItemBase();
                }
            }
            if (form) {
                BSHandleRefObject* refHolder = &static_cast<BSHandleRefObject&>(*form);  // src: GUESS (medium)
                // drop the reference; the holder is released when the low 10 count bits reach zero
                if ((_InterlockedDecrement((volatile long*)&form->_refCount) & 0x3ff) == 0)
                    refHolder->DeleteThis();
            }
            do entry += 2;
            while ((unsigned long long)entry < tableEnd && !((Struct_1402cf9d0_table*)entry)->next);
        } while (entry != last);
    }
    return 1;
}
