// name: ScatterTable::ProcessMatchingRefs  // src: GUESS (confidence: low) (iterates table of refs, matches location and dispatches)
// Iterates a scatter table of TESObjectREFR pointers and processes matching location references.
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
struct TESForm;
struct TESObjectREFR;
struct TESWorldSpace;

// Opaque_1402cf550_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402cf550_actor;

namespace {
// Struct_1402cf550_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cf550_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* table;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cf550_self) == 0x28, "Struct_1402cf550_self layout");
}

namespace {
// Struct_1402cf550_ctx_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1402cf550_ctx::unk18; class not known)
struct Struct_1402cf550_ctx_unk18 {
    unsigned char _pad_0[0x128];
    char* unk128;  // 128
};
static_assert(sizeof(Struct_1402cf550_ctx_unk18) == 0x130, "Struct_1402cf550_ctx_unk18 layout");
}

namespace {
// Struct_1402cf550_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cf550_ctx {
    void* worldSpace;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    void* startingWorld;                        // 10  src: GUESS (medium)
    Struct_1402cf550_ctx_unk18* targetCell;  // 18  src: GUESS (low)
    void* skippedRefs;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cf550_ctx) == 0x28, "Struct_1402cf550_ctx layout");
}

extern "C" TESObjectCELL* ExtraDataList_GetPersistentCell(void* self);  // 140164e50
extern "C" TESForm* ExtraDataList_GetStartingWorldOrCell(void* a);  // 1401708d0
extern "C" void BSTArray_NiPointer_T_push_back(void* self, void* src);  // 1402d3d80
extern "C" void TESWorldSpace_AddPersistentRef(TESWorldSpace* self, TESObjectREFR* obj);  // 1403106f0
extern "C" void TESWorldSpace_RemovePersistentRef(TESWorldSpace* a, TESObjectREFR* b);  // 140310800
extern "C" unsigned long long TESWorldSpace_GetPersistentCell(char* a);  // 140310820

namespace {
struct RefPtr {
    char* p;  // src: GUESS (low) referenced object pointer
    __forceinline RefPtr(char* v /* src: GUESS (low) */) : p(v) {
        if (v)
            _InterlockedIncrement((volatile long*)(v + 0x28));
        p = v;
    }
    __forceinline ~RefPtr() {
        if (p) {
            char* base = p + 0x20;  // src: GUESS (medium) refcount block of the ref
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)base)->DeleteThis();
        }
    }
};
}

extern "C" int sub_1402cf550(Struct_1402cf550_self* self /* src: GUESS (medium) */, char*** matchCtx /* src: GUESS (low) */) {
    char** cur = 0;  // src: GUESS (medium) current table slot
    char** end = 0;  // src: GUESS (medium) end of table slots
    char** table = (char**)self->table;  // src: GUESS (medium) scatter table slot array
    if (table) {
        end = table + 2 * (unsigned long long)self->capacity;
        bool ok = false;  // src: GUESS (high) found a non-empty slot
        cur = table;
        do {
            if (cur >= end)
                break;
            if (cur[1])
                ok = true;
            else
                cur += 2;
        } while (!ok);
    }
    char** finish = table ? (table + 2 * (unsigned long long)self->capacity) : 0;  // src: GUESS (medium) loop bound
    while (cur != finish) {
        {
            // Hold a reference on the current ref for the duration of processing.
            RefPtr ref(*cur);  // src: GUESS (medium) holds the current ref
            Struct_1402cf550_ctx* ctx = (Struct_1402cf550_ctx*)*matchCtx;  // src: GUESS (low) match context array
            if (ref.p) {
                TESObjectCELL* loc = ExtraDataList_GetPersistentCell(ref.p + 0x70);  // src: GUESS (medium) ref location
                if ((unsigned long long)loc == TESWorldSpace_GetPersistentCell(*(char**)ctx->worldSpace)) {
                    if (!*(char*)ctx->unk08)
                        goto do_match;
                    Opaque_1402cf550_actor* actor = (Opaque_1402cf550_actor*)((ref.p[0x1A] == 0x3E) ? ref.p : 0);  // src: GUESS (low) actor if type byte matches
                    if (actor || ((TESObjectREFR*)ref.p)->GetFullLODRef() || ExtraDataList_GetStartingWorldOrCell(ref.p + 0x70) == *(void**)ctx->startingWorld) {
                    do_match:
                        TESWorldSpace_RemovePersistentRef((TESWorldSpace*)*(char**)ctx->worldSpace, (TESObjectREFR*)ref.p);
                        TESWorldSpace_AddPersistentRef((TESWorldSpace*)ctx->targetCell->unk128, (TESObjectREFR*)ref.p);
                    } else if (*(char*)ctx->unk08) {
                        BSTArray_NiPointer_T_push_back(ctx->skippedRefs, &ref.p);
                    }
                }
            }
        }
        // Advance to the next slot that has a non-null value.
        do {
            cur += 2;
        } while (cur < end && !cur[1]);
    }
    return 1;
}
