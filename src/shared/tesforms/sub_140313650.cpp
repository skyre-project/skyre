// name: ValidateEntryRefs  // src: GUESS (confidence: low) (scans 0x18-stride entries, ref-counts each held ref, returns 0 on first failing candidate)
// sub_140313650: scan 0x18-stride entry table, ref-count candidates, test via callees; returns found flag.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
struct TESObjectREFR;

namespace {
// Struct_140313650_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140313650_it {
    unsigned char _pad_0[0x8];
    char* list;                        // 08  src: GUESS (low)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140313650_it) == 0x18, "Struct_140313650_it layout");
}

namespace {
// Struct_140313650_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140313650_ctx {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140313650_ctx) == 0x8, "Struct_140313650_ctx layout");
}

namespace {
// Struct_140313650_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140313650_list {
    void* refs;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int refCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140313650_list) == 0x18, "Struct_140313650_list layout");
}

namespace {
// Struct_140313650_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140313650_table {
    unsigned char _pad_0[0x4];
    unsigned int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x18];
    void* entryBase;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140313650_table) == 0x28, "Struct_140313650_table layout");
}

// Known names (comment only): sub_1402e66b0 = IsSlot40FormID0x1D, sub_1402e66e0 = TESObjectREFR::IsDragonCrashMarker,
// sub_140314630 = ProcessClosestRefCandidate
extern "C" bool sub_1402e66b0(TESObjectREFR* p /* src: GUESS (low) */);
extern "C" unsigned char TESObjectREFR_IsDragonCrashMarker(TESObjectREFR* p1 /* src: GUESS (low) */);  // 1402e66e0
extern "C" char sub_140314630(void* a /* src: GUESS (low) */, TESObjectREFR* b /* src: GUESS (low) */);

namespace {
__forceinline void release_ref(char* o /* src: GUESS (medium) refcounted object */) {
    if (((_InterlockedExchangeAdd((volatile long*)(o + 0x28), -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)(o + 0x20))->DeleteThis();
}

struct RefHold {
    char* p;  // src: GUESS (medium) held ref
    RefHold(char* q /* src: GUESS (medium) ref to hold */) : p(q) {}
    ~RefHold() {
        if (p) release_ref(p);
    }
};
}

extern "C" unsigned int sub_140313650(Struct_140313650_table* table /* src: GUESS (low) */, Struct_140313650_ctx* ctx /* src: GUESS (low) */) {
    Struct_140313650_it* it = 0;  // src: GUESS (medium) current entry
    char* end = 0;  // src: GUESS (medium) end of populated entries
    char* entryBase = (char*)table->entryBase;  // src: GUESS (low)
    char* stop;  // src: GUESS (medium) scan limit
    unsigned int result;  // src: GUESS (high) found flag returned to caller
    if (entryBase) {
        unsigned int count = table->count;  // src: GUESS (low)
        end = entryBase + 0x18 * (unsigned long long)count;
        unsigned char found = 0;  // src: GUESS (medium) stop-at-first-match flag
        it = (Struct_140313650_it*)table->entryBase;
        do {
            if ((char*)it >= end) break;
            if (it->next)
                found = 1;
            else
                ++it;
        } while (!found);
        stop = entryBase + 0x18 * (unsigned long long)table->count;
    } else {
        stop = 0;
    }
    result = 1;
    while ((char*)it != stop) {
        if (result != 1) break;
        Struct_140313650_list* list = (Struct_140313650_list*)it->list;  // src: GUESS (medium) per-entry ref array holder
        result = 1;
        if (list) {
            unsigned int refCount = list->refCount;  // src: GUESS (medium) number of refs
            unsigned int i = 0;  // src: GUESS (medium) loop index
            if (refCount) {
                unsigned long long byteOff = 0;  // src: GUESS (medium) byte offset into ref array
                for (;;) {
                    TESObjectREFR* ref = (TESObjectREFR*)*(char**)(byteOff + (char*)list->refs);  // src: GUESS (medium) candidate ref [retyped ref -> TESObjectREFR: GUESS (confidence: medium), read off the code]
                    RefHold hold((char*)ref);  // src: GUESS (medium) releases ref on scope exit
                    if (ref) {
                        _InterlockedIncrement((volatile long*)&ref->_refCount);
                        if ((ref->formFlags & 0x820) == 0 &&
                            (sub_1402e66b0(ref) || TESObjectREFR_IsDragonCrashMarker(ref)) &&
                            !sub_140314630(ctx->unk00, ref)) {
                            result = 0;
                            break;
                        }
                    }
                    ++i;
                    byteOff += 8;
                    if (i >= refCount) break;
                }
            }
        }
        do
            ++it;
        while ((char*)it < end && !it->next);
    }
    return result;
}
