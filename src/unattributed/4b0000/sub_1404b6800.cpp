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
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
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
        if (ent->unk10) {
            Struct_1404b6800_ent* prev = 0;  // src: GUESS (medium) -- predecessor in chain
            while (ent->unk00 != *key) {
                prev = ent;
                ent = (Struct_1404b6800_ent*)ent->unk10;
                if ((long long*)ent == (long long*)table->sentinel) return found;  // reached sentinel: miss
            }
            found = true;
            Struct_1404b6800_ent* nxt = (Struct_1404b6800_ent*)ent->unk10;  // src: GUESS (medium) -- next chain link
            long long* sent = (long long*)table->sentinel;  // src: GUESS (medium) -- sentinel entry
            if ((long long*)nxt == sent) {
                if (prev) prev->unk10 = (long long)sent;
                ent->unk10 = 0;
                RelGuard g((char*)ent->unk08);
            } else {
                ent->unk10 = 0;
                {
                    RelGuard g((char*)ent->unk08);
                }
                if (nxt) {
                    ent->unk00 = nxt->unk00;
                    ent->unk08 = nxt->unk08;
                    ent->unk10 = nxt->unk10;
                } else {
                    ent->unk00 = 0;
                    ent->unk08 = 0;
                    ent->unk10 = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                nxt->unk10 = 0;
            }
            ++*(int*)&table->free;
        }
    }
    return found;
}
