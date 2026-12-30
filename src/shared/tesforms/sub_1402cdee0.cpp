// name: TESObjectCELL::UpdateTypedReferences  // src: GUESS (confidence: low) (walks a scatter table of refs, filters by base form type 0x26, then calls virtuals +0x380 and +0x160)
// Iterates a ref scatter table and updates form-type 0x26 objects via vfunc +0x380/+0x160.
#include "types/TESObjectTREE.h"
#include "types/TESObjectREFR.h"
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
struct TESObjectREFR;

namespace {
// Struct_1402cdee0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cdee0_refObj {
    unsigned char _pad_0[0x40];
    char* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cdee0_refObj) == 0x48, "Struct_1402cdee0_refObj layout");
}

namespace {
// Struct_1402cdee0_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cdee0_baseForm {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1402cdee0_baseForm) == 0x1B, "Struct_1402cdee0_baseForm layout");
}

extern "C" bool TESObjectREFR_HasTemp3D(TESObjectREFR* a);  // 1402e4a20

namespace {
struct Entry {
    char* val;
    void* next;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard(char* v /* src: GUESS (medium) ref to hold a refcount on */) : p(v) {
        if (v)
            _InterlockedIncrement((volatile long*)(v + 0x28));
    }
    __forceinline ~RefGuard() {
        char* v = p;  // src: GUESS (medium) ref released by this guard
        if (v) {
            char* base = v + 0x20;  // src: GUESS (medium) refcount block inside the ref
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)base)->DeleteThis();
        }
    }
};
}  // namespace

extern "C" unsigned int sub_1402cdee0(clib::BSTScatterTableBody* self) {
    Entry* loopEnd = 0;  // src: GUESS (medium) end of walk, same bound as tableEnd
    Entry* cursor = 0;  // src: GUESS (medium) current scatter slot
    Entry* tableEnd = 0;  // src: GUESS (medium) one past last slot
    Entry* entries = (Entry*)self->entries;  // src: GUESS (medium) scatter table base
    if (entries) {
        tableEnd = entries + self->capacity;
        bool foundLive = false;  // src: GUESS (medium) set once a slot with a live next is seen
        cursor = entries;
        do {
            if (cursor >= tableEnd)
                break;
            if (cursor->next)
                foundLive = true;
            else
                ++cursor;
        } while (!foundLive);
        if (entries)
            loopEnd = entries + self->capacity;
    }
    while (cursor != loopEnd) {
        {
            char* refObj = cursor->val;  // src: GUESS (medium) ref held in this slot
            RefGuard g(refObj);  // src: GUESS (medium) keeps refObj alive for this iteration
            if (refObj && !TESObjectREFR_HasTemp3D((TESObjectREFR*)refObj)) {
                refObj = g.p;
                char* baseForm = ((Struct_1402cdee0_refObj*)refObj)->baseForm;  // src: GUESS (medium) base form pointer
                if (((TESObjectTREE*)baseForm)->formType == 0x26) {
                    if (((TESObjectREFR*)refObj)->Get3D2()) {
                        refObj = g.p;
                        char* subObj = (char*)((TESObjectREFR*)refObj)->Get3D2();  // src: GUESS (medium) sub-object returned by +0x380
                        uint64_t zero = 0;  // src: GUESS (low) out-param passed to +0x160
                        (*(void (**)(char*, uint64_t*, unsigned int))(*(char**)subObj + 0x160))(subObj, &zero, 0);
                    }
                }
            }
        }
        do {
            ++cursor;
        } while (cursor < tableEnd && !cursor->next);
    }
    return 1;
}
