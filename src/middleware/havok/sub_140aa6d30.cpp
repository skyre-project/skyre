// name: hkMapBase<unsigned long long,unsigned long long>::resizeTable  // src: GUESS (confidence: high) (allocates a new slot table, puts the keys in again and frees the old one)
// sub_140aa6d30 -- hash-map rehash (16-byte key/value slots, -1 key = empty): allocate max(8, n) fresh slots through
// alloc->vfunc[1], mark them empty, re-insert every live old slot via sub_140aa6a60(self, alloc, key, value) and free the
// old block (alloc->vfunc[2]) unless it was inline storage (sign bit of the header).
#include "field_vcall_array_lock_bit_helpers.h"

namespace {
// Struct_140aa6d30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa6d30_self {
    long long fresh;                    // 00  src: GUESS (low)
    unsigned int flags;                 // 08  src: GUESS (low)
    int hashMask;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa6d30_self) == 0x10, "Struct_140aa6d30_self layout");
}
extern "C" void hkMapBase_insert_a6a60(void*, void*, long long, long long);  // 140aa6a60
extern "C" void sub_140aa6d30(Struct_140aa6d30_self* self, void** alloc, int n) {
    unsigned flags = self->flags;
    long long* old = (long long*)self->fresh;
    int cap = 8;
    if (8 < n) cap = n;
    int oldN = self->hashMask + 1;
    long long fresh = ((long long (*)(void*, unsigned))VT_(alloc, 8))(alloc, (unsigned)cap << 4);
    self->fresh = fresh;
    if (0 < cap) {
        long long off = 0;
        long long left = cap;
        do {
            *(long long*)(off + self->fresh) = -1;
            --left;
            off += 0x10;
        } while (left != 0);
    }
    self->flags = 0;
    self->hashMask = cap - 1;
    long long cnt = oldN;
    long long* p = old;
    if (0 < oldN) {
        do {
            if (p[0] != -1) hkMapBase_insert_a6a60(self, alloc, p[0], p[1]);
            --cnt;
            p += 2;
        } while (cnt != 0);
    }
    if ((flags & 0x80000000u) == 0) ((void (*)(void*, void*, unsigned))VT_(alloc, 0x10))(alloc, old, (unsigned)oldN << 4);
}
