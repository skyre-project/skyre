// name: ScatterTable::Erase  // src: GUESS (confidence: medium) (hashed bucket chain erase, ref release)
// sub_1404b6800 -- erase `*key` from a scatter table of 0x18-byte entries {key, refobj, next}
// (+0xc capacity, +0x10 count, +0x18 sentinel, +0x28 buckets). Walks the chain from the hashed bucket; on
// a hit drops the entry's ref (xadd; last ref -> vtbl[1] deleting dtor). If the entry's next link is the
// sentinel it just unlinks it from its predecessor; otherwise it pulls the next chain entry into this slot
// (clearing its link). Bumps the removed counter and returns whether an entry was found.
#include "types/NiRefObject.h"
#include "mem_ref_hold_crc_array_swap.h"
#include "skd_ints.h"

namespace {
// Struct_1404b6800_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404b6800_ent {
    long long key;                    // 00  src: GUESS (medium)
    long long mappedRef;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b6800_ent) == 0x18, "Struct_1404b6800_ent layout");
}

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace {
struct RelGuard {
    char* obj;  // src: GUESS (medium)
    explicit RelGuard(char* p /* src: GUESS (medium) */) : obj(p) {}
    ~RelGuard() {
        if (obj && _InterlockedDecrement((volatile long*)&((NiRefObject*)obj)->_refCount) == 0) ((NiRefObject*)obj)->DeleteThis();
    }
};
}

extern "C" bool sub_1404b6800(clib::BSTScatterTable* table /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium) -- bucket index hash of *key
    BSCRC32_CRC_8Bytes(&hash, (void*)(*key));
    char* base = (char*)table->entries;  // src: GUESS (medium) -- bucket array
    bool found = false;  // src: GUESS (high) -- return value
    if (base) {
        Struct_1404b6800_ent* ent = &((Struct_1404b6800_ent*)base)[(hash & (table->capacity - 1))];  // src: GUESS (medium) -- current chain entry
        if (ent->next) {
            Struct_1404b6800_ent* prev = 0;  // src: GUESS (medium) -- predecessor in chain
            while (ent->key != *key) {
                prev = ent;
                ent = (Struct_1404b6800_ent*)ent->next;
                if ((long long*)ent == (long long*)table->sentinel) return found;  // reached sentinel: miss
            }
            found = true;
            Struct_1404b6800_ent* nxt = (Struct_1404b6800_ent*)ent->next;  // src: GUESS (medium) -- next chain link
            long long* sent = (long long*)table->sentinel;  // src: GUESS (medium) -- sentinel entry
            if ((long long*)nxt == sent) {
                if (prev) prev->next = (long long)sent;
                ent->next = 0;
                RelGuard g((char*)ent->mappedRef);
            } else {
                ent->next = 0;
                {
                    RelGuard g((char*)ent->mappedRef);
                }
                if (nxt) {
                    ent->key = nxt->key;
                    ent->mappedRef = nxt->mappedRef;
                    ent->next = nxt->next;
                } else {
                    ent->key = 0;
                    ent->mappedRef = 0;
                    ent->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                nxt->next = 0;
            }
            ++*(int*)&table->free;
        }
    }
    return found;
}
