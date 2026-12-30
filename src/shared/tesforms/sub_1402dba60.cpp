// name: TESObjectCELL_FindFirstReferenceOfBase  // src: GUESS (confidence: medium) (walks the cell's reference hash (+0x20 entries {ref, link}, count +4) until the result pointer is set: the first reference whose base object (+0x40) is query->base (skipping deleted references, flag 0x20, when query->skipDeleted) is stored in *query->out (refcounted))
// Retail 0x1402dba60 (370 B). query = *ctx = {NiPointer<TESObjectREFR>* out, TESBoundObject** base, bool* skipDeleted}.
#include <intrin.h>

namespace {
// Struct_1402dba60_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dba60_ref {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char refCount[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* baseObject;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402dba60_ref) == 0x48, "Struct_1402dba60_ref layout");
}

namespace {
struct Struct_1402dba60_oldRef;
}

namespace {
// Struct_1402dba60_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dba60_out {
    Struct_1402dba60_oldRef* ref;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402dba60_out) == 0x8, "Struct_1402dba60_out layout");
}

namespace {
// Struct_1402dba60_cell: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402dba60_cell {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402dba60_cell) == 0x28, "Struct_1402dba60_cell layout");
}

namespace {
// Struct_1402dba60_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402dba60_query {
    void* result;                        // 00  src: GUESS (medium)
    void* baseObject;                        // 08  src: GUESS (medium)
    void* skipFlagged;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402dba60_query) == 0x18, "Struct_1402dba60_query layout");
}

namespace {
typedef void (*ReleaseFn)(char*);

inline void RefRelease(char* ref) {
    if (!ref) return;
    char* refCounter = ref + 0x20;  // src: GUESS (medium) (refcount block at +0x20 of the reference)
    long old = _InterlockedExchangeAdd((volatile long*)(refCounter + 8), -1);
    if (((old - 1) & 0x3ff) == 0) ((ReleaseFn)(*(void***)refCounter)[1])(refCounter);
}
}  // namespace

extern "C" int sub_1402dba60(Struct_1402dba60_cell* cell /* src: GUESS (medium) */, char*** ctx /* src: GUESS (medium) */) {
    char** entry = nullptr;  // src: GUESS (medium) (current hash slot)
    char** entryEnd = nullptr;  // src: GUESS (medium) (end of hash slots)
    char** scanEnd = nullptr;  // src: GUESS (medium) (end of slots used by the scan)
    char** entries = (char**)cell->entries;  // src: GUESS (medium) (reference hash table)
    bool searching = true;  // src: GUESS (high) (cleared once the result is set; returned as "not found")
    if (entries) {
        scanEnd = entries + (unsigned long long)cell->capacity * 2;
        entry = entries;
        // skip empty slots (link pointer null) to the first occupied one
        while (entry < scanEnd) {
            if (entry[1]) break;
            entry += 2;
        }
        entryEnd = entries + (unsigned long long)cell->capacity * 2;
    }
    while (entry != entryEnd && searching) {
        Struct_1402dba60_ref* ref = (Struct_1402dba60_ref*)entry[0];  // src: GUESS (medium) (candidate reference)
        if (ref) _InterlockedIncrement((volatile long*)&ref->refCount);
        Struct_1402dba60_query* query = (Struct_1402dba60_query*)*ctx;  // src: GUESS (medium) (query context {out, base, skipDeleted})
        if (ref) {
            char* base = ref->baseObject;  // src: GUESS (medium) (reference base object)
            if (base && (!*(unsigned char*)query->skipFlagged || !((ref->formFlags >> 5) & 1)) && base == *(char**)query->baseObject) {
                Struct_1402dba60_out* out = (Struct_1402dba60_out*)query->result;  // src: GUESS (medium) (result slot)
                char* oldRef = (char*)out->ref;  // src: GUESS (medium) (previous result)
                if (oldRef != (char*)ref) {
                    _InterlockedIncrement((volatile long*)&ref->refCount);
                    *(char**)&out->ref = (char*)ref;
                    RefRelease(oldRef);
                }
            }
        }
        searching = *(char**)query->result == nullptr;
        RefRelease((char*)ref);
        do {
            entry += 2;
        } while (entry < scanEnd && !entry[1]);
    }
    return searching;
}
