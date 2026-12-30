// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates table via MMAlloc, rehashes old entries, frees old array)
// sub_14019db90 -- grow/rehash BSTHashMap with 0x18-byte entries (MemoryManager-allocated)
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <stdlib.h>
#include "skd_ints.h"
namespace {
// Struct_14019db90_entry: a record only this function uses (one 0x18-byte bucket: 16 bytes of key+payload, then the chain link); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_14019db90_entry {
    unsigned key;                     // 00  key  src: GUESS (medium)
    unsigned unk04;                     // 04
    unsigned unk08;                     // 08
    unsigned unk0C;                     // 0C
    Struct_14019db90_entry* next;      // 10  next in chain (0 = bucket empty)  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019db90_entry) == 0x18, "Struct_14019db90_entry layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void sub_14019db90(clib::BSTScatterTableBody* self /* src: GUESS (medium) hash map object */) {
    int oldCount = self->capacity;  // src: GUESS (medium) old bucket count
    Struct_14019db90_entry* src = (Struct_14019db90_entry*)self->entries;  // src: GUESS (medium) old entry array
    u64 n = (unsigned)(oldCount * 2);  // src: GUESS (medium) new capacity
    if (oldCount == 0) n = 8;
    Struct_14019db90_entry* tbl = (Struct_14019db90_entry*)MMAlloc(n * 0x18);  // src: GUESS (medium) new bucket table
    self->entries = tbl;
    int ni = n;  // src: GUESS (medium) new capacity as int
    self->capacity = ni;
    self->free = ni;
    self->good = ni;
    if (tbl != 0 && ni != 0) {
        Struct_14019db90_entry* z = tbl;  // src: GUESS (low) zeroing cursor
        do {
            z->next = 0;
            ++z;
            unsigned m = (int)n - 1;
            n = m;
        } while (n != 0);
    }
    Struct_14019db90_entry* cur = src;  // src: GUESS (medium) current old entry
    if (src != 0) {
        while (oldCount != 0) {
            oldCount--;
            if (cur->next != 0) {
                unsigned keyHash;  // src: GUESS (medium) hash of entry key
                BSCRC32_CRC_4Bytes(&keyHash, cur->key);
                tbl = (Struct_14019db90_entry*)self->entries;
                if (tbl != 0) {
                    unsigned bucketMask = self->capacity - 1;  // src: GUESS (medium) bucket count mask
                    u64 ix = bucketMask & keyHash;  // src: GUESS (medium) home bucket index
                    Struct_14019db90_entry* slot = tbl + ix;  // src: GUESS (medium) target slot
                    if (tbl[ix].next == 0) {
                        unsigned val1 = cur->unk04, val2 = cur->unk08, val3 = cur->unk0C;  // src: GUESS (low) entry payload words
                        slot->key = cur->key;
                        slot->unk04 = val1;
                        slot->unk08 = val2;
                        slot->unk0C = val3;
                        slot->next = (Struct_14019db90_entry*)self->sentinel;
                        *(int*)&self->free -= 1;
                    } else {
                        Struct_14019db90_entry* freeSlot = 0;  // src: GUESS (medium) free slot for displaced entry
                        if (self->free != 0) {
                            unsigned idx = self->good;  // src: GUESS (low) free-slot scan index
                            Struct_14019db90_entry* prev = 0;  // src: GUESS (low) previous scan candidate
                            do {
                                idx = (idx - 1) & bucketMask;
                                self->good = idx;
                                freeSlot = tbl + (u64)idx;
                                if (tbl[(u64)idx].next != 0) freeSlot = prev;
                                prev = freeSlot;
                            } while (freeSlot == 0);
                            *(int*)&self->free -= 1;
                        }
                        unsigned keyHash2;  // src: GUESS (medium) hash of displaced entry key
                        BSCRC32_CRC_4Bytes(&keyHash2, slot->key);
                        Struct_14019db90_entry* home = tbl + (u64)((self->capacity - 1U) & keyHash2);  // src: GUESS (medium) home bucket of displaced entry
                        if (slot == home) {
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                ((Struct_14019db90_entry*)0)->next = slot->next;
                                slot->next = 0;
                            } else {
                                unsigned val1 = cur->unk04, val2 = cur->unk08, val3 = cur->unk0C;  // src: GUESS (low) entry payload words
                                freeSlot->key = cur->key;
                                freeSlot->unk04 = val1;
                                freeSlot->unk08 = val2;
                                freeSlot->unk0C = val3;
                                freeSlot->next = slot->next;
                                slot->next = freeSlot;
                            }
                        } else {
                            for (Struct_14019db90_entry* q = home->next; q != slot; q = q->next) home = q;  // src: GUESS (low) chain walk cursor
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                u64 t = *(u64*)&slot->unk08;  // src: GUESS (low) temp swap value
                                *(u64*)&freeSlot->key = *(u64*)&slot->key;
                                *(u64*)&freeSlot->unk08 = t;
                                freeSlot->next = slot->next;
                            }
                            home->next = freeSlot;
                            unsigned val1 = cur->unk04, val2 = cur->unk08, val3 = cur->unk0C;  // src: GUESS (low) entry payload words
                            slot->key = cur->key;
                            slot->unk04 = val1;
                            slot->unk08 = val2;
                            slot->unk0C = val3;
                            slot->next = (Struct_14019db90_entry*)self->sentinel;
                        }
                    }
                }
            }
            ++cur;
        }
        MMFree(src);
    }
}
