// name: FindBestMatch  // src: GUESS (confidence: low) (scans a pointer array, keeps the entry with the highest score)
#include "types/TESNPC.h"
#include "types/TESBoundObject.h"
#include "types/TESAmmo.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401e0d20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e0d20_entry {
    unsigned char _pad_0[0x8];
    void* boundObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e0d20_entry) == 0x10, "Struct_1401e0d20_entry layout");
}

namespace {
// Struct_1401e0d20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e0d20_self {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int count;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401e0d20_self) == 0x18, "Struct_1401e0d20_self layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" float TESActorBase_GetDesirability(TESNPC*, TESBoundObject*);  // 1403aff20
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420de2c8[];

extern "C" TESBoundObject* sub_1401e0d20(Struct_1401e0d20_self* self /* src: GUESS (medium) */, TESNPC* target /* src: GUESS (medium) */) {
    unsigned bits = 0xFF7FFFFF;  // -FLT_MAX as the initial best score (src: GUESS (low))
    float bestScore = *(float*)&bits;  // src: GUESS (high)
    unsigned index = 0;  // src: GUESS (high)
    TESBoundObject* best = 0;  // src: GUESS (medium)
    for (; index < self->count; ++index) {
        Struct_1401e0d20_entry* entry = (Struct_1401e0d20_entry*)((void**)self->entries)[index];  // src: GUESS (medium)
        if (entry) {
            TESAmmo* cast = (TESAmmo*)RTDynamicCast_a97da(entry->boundObject, 0, TESBoundObject_TypeDescriptor, TESAmmo_TypeDescriptor, 0);  // src: GUESS (low)
            TESBoundObject* candidate = cast;  // src: GUESS (medium)
            if (cast) {
                float score = TESActorBase_GetDesirability(target, cast);  // src: GUESS (medium)
                if (score > bestScore) {
                    bestScore = score;
                    best = candidate;
                }
            }
        }
    }
    return best;  // src: GUESS (low)
}
