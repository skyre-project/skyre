// name: TESFormRefTable::VisitFormsWithCheck  // src: GUESS (confidence: low) (walks sparse {form*, ref*} table, refcounts forms, runs per-form check and clears a continue flag)
// sub_1402cec80 -- iterate a sparse table of 16-byte entries {form*, ref*} (array @+0x20, count @+4, entries with a null
// second word are skipped); for every TESForm-type-0x3e entry other than ctx->0x8 that passes sub_1402be800(ctx->0, form)
// run the check sub_1406a7020 / vfunc[0x50] on a scratch object and clear the continue flag (*ctx->0x18) on failure.
// Returns whether the continue flag is still set. The form's refcount (+0x28) is held across the check.
// Known callee names (comments only): sub_1402be800 = IsRefMatchingFormOrList, sub_1406a7020 = Actor::GetCurrentPathingRequest.
#include "types/BSPathingCell.h"
#include "types/NiRefObject.h"
#include "types/TESForm.h"
#include "types/Character.h"
#include <intrin.h>

namespace {
// Struct_1402cec80_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402cec80_table_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1402cec80_table: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402cec80_table {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (low)
};
}
struct Actor;
struct TESObjectCELL;
struct TESObjectREFR;

namespace {
// Struct_1402cec80_form_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cec80_form_2 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cec80_form_2) == 0x30, "Struct_1402cec80_form_2 layout");
}

namespace {
// Struct_1402cec80_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cec80_form {
    unsigned char _pad_0[0x20];
    char* handleRefObject;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cec80_form) == 0x28, "Struct_1402cec80_form layout");
}

namespace {
// Struct_1402cec80_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cec80_obj {
    void* context;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cec80_obj) == 0x8, "Struct_1402cec80_obj layout");
}

namespace {
// Struct_1402cec80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cec80_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* table;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cec80_self) == 0x28, "Struct_1402cec80_self layout");
}

namespace {
// Struct_1402cec80_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cec80_ctx {
    void* cell;                        // 00  src: GUESS (medium)
    void* ignoreActor;                        // 08  src: GUESS (medium)
    void* pathingCell;                        // 10  src: GUESS (medium)
    void* keepGoing;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cec80_ctx) == 0x20, "Struct_1402cec80_ctx layout");
}

extern "C" bool TESObjectCELL_GetActorInLockList(TESObjectCELL* self, TESObjectREFR* other);  // 1402be800
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" bool Actor_GetCurrentPathfindingGoal_a7020(Actor* self, void* a2);  // 1406a7020
extern "C" char* BSPathingLocation_GetCell(void* a);  // 1411b7070
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0

extern "C" int sub_1402cec80(Struct_1402cec80_self* self, Struct_1402cec80_obj* pctx /* src: GUESS (medium) visitor context */) {
    long long* entry = nullptr;  // src: GUESS (medium) current 16-byte table entry
    unsigned long long endAddr = 0;  // src: GUESS (medium) one past the last entry
    long long* endPtr;  // src: GUESS (medium) end sentinel returned to the loop
    long long* table = (long long*)self->table;  // src: GUESS (medium) entry array base
    bool keepGoing = true;  // src: GUESS (high) continue flag, mirrors the return value
    if (table) {
        endAddr = (unsigned long long)&((Struct_1402cec80_table_el*)table)[(unsigned long long)self->capacity];
        entry = table;
        unsigned char foundEntry = 0;  // src: GUESS (low) set once a non-null ref is seen
        do {
            if ((unsigned long long)entry >= endAddr) break;
            if (((Struct_1402cec80_table*)entry)->next)
                foundEntry = 1;
            else
                entry += 2;
        } while (!foundEntry);
        endPtr = (long long*)endAddr;
    } else {
        endPtr = nullptr;
    }
    while (entry != endPtr && keepGoing) {
        Struct_1402cec80_form* form = (Struct_1402cec80_form*)*entry;  // src: GUESS (medium) form from the entry's first word
        if (form) _InterlockedIncrement((volatile long*)((Struct_1402cec80_form_2*)form)->refCount);
        Struct_1402cec80_ctx* ctx = (Struct_1402cec80_ctx*)pctx->context;  // src: GUESS (medium) visitor context block
        if (form) {
            Character* typedForm = ((TESForm*)form)->formType == 0x3e ? (Character*)form : nullptr;  // src: GUESS (medium) form of type 0x3e [retyped typedForm -> Character: GUESS (confidence: medium), read off the code]
            if (typedForm && typedForm != (Character*)ctx->ignoreActor) {
                if (TESObjectCELL_GetActorInLockList((TESObjectCELL*)ctx->cell, typedForm)) {
                    char scratch[56];  // src: GUESS (medium) scratch object for the check
                    BSPathingLocation_ctor_b65c0(scratch);
                    bool clear = !Actor_GetCurrentPathfindingGoal_a7020(typedForm, scratch);  // src: GUESS (medium) failed check clears the flag
                    if (!clear) {
                        Struct_1402cec80_obj* obj = (Struct_1402cec80_obj*)*(char**)ctx->pathingCell;  // src: GUESS (low) object whose vfunc[10] is the second check
                        char* arg = BSPathingLocation_GetCell(scratch);  // src: GUESS (low) argument derived from the scratch object
                        clear = ((BSPathingCell*)obj)->IsInSameSpace((void*)arg) != 0;
                    }
                    if (clear) *(unsigned char*)ctx->keepGoing = 0;
                    BSPathingLocation_dtor_b6ab0(scratch);
                }
            }
        }
        keepGoing = *(unsigned char*)ctx->keepGoing != 0;
        if (form && (_InterlockedDecrement((volatile long*)((Struct_1402cec80_form_2*)form)->refCount) & 0x3ff) == 0)
            ((NiRefObject*)&form->handleRefObject)->DeleteThis();
        do entry += 2;
        while ((unsigned long long)entry < endAddr && !((Struct_1402cec80_table*)entry)->next);
    }
    return keepGoing;  // src: GUESS (low)
}
