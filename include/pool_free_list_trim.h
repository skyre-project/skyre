// pool_free_list_trim.h -- free-list trim: keep nodes still referenced by the pool's backing
// array, free (16 bytes) the rest. Included by sub_14019b6a0 / sub_14019b7f0 with FN set.
#include "mem_context.h"
#include "mem_tag_ref_field_new_base.h"
#include <string.h>

extern "C" void  MemoryManager_AutoScrapBuffer_ctor(void* out, u64 bytes, int align);  // 140cddf40
extern "C" void  MemoryManager_AutoScrapBuffer_dtor(void* buf);  // 140cddfd0
extern "C" void  operator_delete_sized(void* p, unsigned int sz);  // 1415a743c

struct ScopedBuf {
    void* p;
    ScopedBuf(u64 bytes, int align) { MemoryManager_AutoScrapBuffer_ctor(&p, bytes, align); }
    ~ScopedBuf() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};

struct PoolNode { u64 item; u64 next; };   // 00, 08; src: SHAPE
extern "C" void FN(i64* self) {
    if ((int)self[3] != 0) {
        unsigned* tls = &tls_memContext;
        unsigned saved = *tls;
        do {
            *tls = MC_CORE_TASK;
            u32 n = **(int**)(*self + 0x28) * 2;
            ScopedBuf buf((u64)n << 3, 8);
            u64* arr = (u64*)buf.p;
            memcpy(arr, *(void**)(*self + 0x20), (u64)n << 3);
            u32 cnt = 0;
            u64 kept = 0;
            u64 node = self[4];
            while (node != 0) {
                self[4] = (i64)((PoolNode*)node)->next;
                bool found = false;
                u64* q = arr;
                for (u32 i = 0; i < n; ++i, ++q) {
                    if (node == *q) {
                        ((PoolNode*)node)->next = kept;
                        ++cnt;
                        kept = node;
                        found = true;
                        break;
                    }
                }
                if (!found) {
                    ((PoolNode*)node)->next = 0;
                    operator_delete_sized((void*)node, 0x10);
                }
                node = self[4];
            }
            self[4] = kept;
            *(u32*)&self[3] = cnt;
            *tls = saved;
        } while ((int)self[3] != 0);
    }
}
