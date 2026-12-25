// extra_list_compare_helpers.h -- BaseExtraList (extra-data list) helpers shared by the list-comparison functions:
// lock RAII, the per-thread type->entry cache, and the locked find-by-type that the retail code inlines
// at every use (presence bitmap check, cache lookup keyed by list + global generation, linear scan).
#pragma once
#include "mem_tag_aligned_stl_free.h"

extern "C" {
void BSReadWriteLock_LockForRead(void* lock);          // lock enter
void BSReadWriteLock_UnlockForRead(void* lock);          // lock leave
void* crt_memset(void* dst, int v, unsigned long long n);   // memset (static CRT)
extern int DAT_14219e528;                // extra-list cache generation
}

struct ExtraCache {                      // per-thread cache (module TLS block start in retail)
    char  pad[0x10];
    int   gen;                           // +0x10
    void* owner;                         // +0x18
    void* byType[0xb6];                  // +0x20
};
__declspec(selectany) __declspec(thread) ExtraCache h8_tlsExtraCache;

struct ScopedLock {
    void* lock;
    ScopedLock(void* l) : lock(l) { BSReadWriteLock_LockForRead(l); }
    ~ScopedLock() { if (lock) BSReadWriteLock_UnlockForRead(lock); }
};

struct ExtraNode {
    struct VT { void* pad0; unsigned (*type)(ExtraNode*); char (*equals)(ExtraNode*, ExtraNode*); };
    VT*        vt;
    ExtraNode* next;
};
struct ExtraList { char pad0[8]; ExtraNode* head; unsigned char* presence; char lock[8]; };

// find the entry of `type` in `list` (takes list->lock around the search)
static __forceinline ExtraNode* FindByTypeLocked(ExtraList* list, unsigned type) {
    ExtraNode* found = 0;
    ScopedLock guard(list->lock);
    int gen = DAT_14219e528;
    if (list->presence != 0 && (type >> 3) < 0x17 &&
        (list->presence[type >> 3] & (1 << (type & 7))) != 0) {
        ExtraCache& c = h8_tlsExtraCache;
        if (list == c.owner) {
            if (c.gen != gen) {
                c.owner = 0;
                crt_memset(c.byType, 0, 0x5b0);
                c.gen = gen;
            }
            if (type < 0xb6)
                found = (ExtraNode*)c.byType[type];
        }
        if (found == 0) {
            for (ExtraNode* p = list->head; p != 0; p = p->next) {
                if (p->vt->type(p) == type) {
                    if (list != c.owner) {
                        crt_memset(c.byType, 0, 0x5b0);
                        c.owner = list;
                    }
                    c.byType[p->vt->type(p)] = p;
                    found = p;
                    break;
                }
            }
        }
    }
    return found;
}
