// name: ExtraDataList::RebuildTypeCache  // src: GUESS (confidence: medium) (rebuilds a TLS per-type cache by walking the attachment list keyed by vtable type id, under a recurs)
// sub_140179b00 -- (re)build the per-thread extra-data type cache (module TLS block) from the
// object's bitfield + attachment list, keyed by each attachment's type id. Recursive lock.
#include "mem_tag_ref_rwlock_spin_assign.h"
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140179b00_cache: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140179b00_cache {
    unsigned char _pad_0[0x10];
    int generation;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned char owner[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char attachments[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140179b00_cache) == 0x28, "Struct_140179b00_cache layout");
}

namespace {
// Struct_140179b00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140179b00_self {
    unsigned char _pad_0[0x8];
    void* firstAttachment;                        // 08  src: GUESS (medium)
    long long presenceBits;                    // 10  src: GUESS (medium)
    unsigned char lock[0x1];           // 18 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140179b00_self) == 0x20, "Struct_140179b00_self layout");
}

extern "C" int DAT_14219e528;
extern "C" unsigned long _tls_index;

extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250: recursive lock acquire
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510: recursive lock release

extern "C" void sub_140179b00(Struct_140179b00_self* self0 /* src: GUESS (high) raw object pointer argument */) {
    Struct_140179b00_self* self = self0;  // src: GUESS (high) object the function works on
    char* lock = (char*)&self->lock;  // src: GUESS (medium) recursive lock at +0x18
    BSReadWriteLock_LockForRead(lock);
    int typeCounts[186];  // src: GUESS (medium) per-type-id attachment counts
    memset(typeCounts, 0, 0x2d8);
    unsigned char typeId = 0;  // src: GUESS (medium) loop index over type ids

    s64* tlsCache = (s64*)(__readgsqword(0x58) + (unsigned long long)_tls_index * 8);  // src: GUESS (medium) per-thread cache slot
    do {
        BSReadWriteLock_LockForRead(lock);
        bool hasAttachment = false;  // src: GUESS (high) bit for typeId set in bitfield
        if (self->presenceBits != 0 && (typeId >> 3) < 0x17) {
            hasAttachment = (*(unsigned char*)((unsigned)(typeId >> 3) + self->presenceBits) &
                             (unsigned char)(1 << (typeId & 7))) != 0;
        }
        if (lock) BSReadWriteLock_UnlockForRead(lock);

        if (hasAttachment) {
            BSReadWriteLock_LockForRead(lock);
            int generation = GlobalStateCounter;  // src: GUESS (medium) cache generation stamp
            if (self->presenceBits != 0) {
                if ((typeId >> 3) < 0x17 &&
                    (*(unsigned char*)((unsigned)(typeId >> 3) + self->presenceBits) &
                     (unsigned char)(1 << (typeId & 7))) != 0) {
                    Struct_140179b00_cache* cache = (Struct_140179b00_cache*)*tlsCache;  // src: GUESS (medium) current per-thread cache block
                    long long* cacheOwner = (long long*)&cache->owner;  // src: GUESS (medium) owner object of this cache
                    bool cached = false;  // src: GUESS (medium) entry already resolved for typeId
                    if ((long long)self == *cacheOwner) {
                        if (cache->generation != GlobalStateCounter) {
                            *cacheOwner = 0;
                            memset(&cache->attachments, 0, 0x5b0);
                            cache->generation = generation;
                        }
                        if (typeId < 0xb6 && *(long long*)((long long)cache + (unsigned long long)typeId * 8 + 0x20) != 0)
                            cached = true;
                    }
                    if (!cached) {
                        for (long long* attach = (long long*)self->firstAttachment; attach != 0; attach = (long long*)attach[1]) {  // src: GUESS (medium) walk attachment list
                            unsigned attachTypeId = (*(unsigned (**)(long long*))(*attach + 8))(attach);  // src: GUESS (medium) type id of attachment
                            if (attachTypeId == typeId) {
                                if ((long long)self != *cacheOwner) {
                                    memset(&cache->attachments, 0, 0x5b0);
                                    *cacheOwner = (long long)self;
                                }
                                attachTypeId = (*(unsigned (**)(long long*))(*attach + 8))(attach);
                                *(long long**)((long long)cache + (unsigned long long)attachTypeId * 8 + 0x20) = attach;
                                break;
                            }
                        }
                    }
                }
            }
            if (lock) BSReadWriteLock_UnlockForRead(lock);
        }

        ++typeId;
        if (0xb5 < typeId) {
            BSReadWriteLock_LockForRead(lock);
            long long* attachList = (long long*)self->firstAttachment;  // src: GUESS (medium) head of attachment list
            if (lock) BSReadWriteLock_UnlockForRead(lock);
            for (; attachList != 0; attachList = (long long*)attachList[1]) {
                unsigned countedTypeId = (*(unsigned (**)(long long*))(*attachList + 8))(attachList);  // src: GUESS (medium) type id of attachment
                typeCounts[countedTypeId] = typeCounts[countedTypeId] + 1;
            }
            if (lock) BSReadWriteLock_UnlockForRead(lock);
            return;
        }
    } while (true);
}
