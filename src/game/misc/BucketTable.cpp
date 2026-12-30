// BucketTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BucketTable.h
#include "types/BucketTable.h"
#include "spin_guard_cmpxchg_release.h"
#include "global_names.h"  // global names
struct Opaque_140eb2af0_buf;

namespace {
// Struct_140eb2bb0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb2bb0_node {
    void* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb2bb0_node) == 0x8, "Struct_140eb2bb0_node layout");
}

namespace {
// Struct_140eb2bb0_n: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eb2bb0_n {
    void* next;                        // 00  src: GUESS (medium)
    unsigned int header;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char _pad_10[0x8];
    unsigned char chars[0x1];  // 18 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb2bb0_n) == 0x20, "Struct_140eb2bb0_n layout");
}
// sub_140eb2af0 -- function-local-static getter: on first use (MSVC thread-safe-static guard
// DAT_143301698) constructs a 0x20-element array of 8-byte objects at DAT_143301590 with the CRT
// eh-vector-constructor iterator (ctor sub_140eb2780, unwind-dtor sub_140eb2790), sets the flag
// byte DAT_143301690 = 1, clears the 512 KiB buffer DAT_143281590, registers its atexit
// destructor (sub_1417b1930) and returns the buffer.
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
void __cdecl _Init_thread_abort(int* guard);
void __cdecl _eh_vector_constructor_iterator_(void* array, unsigned long long size, unsigned long long count,
                                              void (*ctor)(void*), void (*dtor)(void*));
int atexit(void(__cdecl*)(void));
void sub_140eb2780(void*);
void EmptyElementDestructor_b2790(void*);
void BucketTable_GetSingleton_AtExitDtor(void);
void* crt_memset(void*, int, unsigned long long);  // memset
extern char DAT_143301590[];
extern char DAT_143301690;
extern int DAT_143301698;
extern char DAT_143281590[];
}
extern "C" char* BucketTable_GetSingleton(void);  // 140eb2af0
extern "C" void BSStringPool_CreateEntry_b27d0(void*, const void*, unsigned int, int, int, unsigned char);  // 140eb27d0
extern "C" int __cdecl _stricmp(const char*, const char*);

// sub_140eb2af0  name: BucketTable::GetSingleton  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140eb2af0 -- function-local-static getter: on first use (MSVC thread-safe-static guard
// DAT_143301698) constructs a 0x20-element array of 8-byte objects at DAT_143301590 with the CRT
// eh-vector-constructor iterator (ctor sub_140eb2780, unwind-dtor sub_140eb2790), sets the flag
// byte DAT_143301690 = 1, clears the 512 KiB buffer DAT_143281590, registers its atexit
// destructor (sub_1417b1930) and returns the buffer.
// static
void* BucketTable::GetSingleton() {
    SKD_FN(140eb2af0);
    if (BucketTable_GetSingleton_guard > _Init_thread_epoch) {
        _Init_thread_header(&BucketTable_GetSingleton_guard);
        if (BucketTable_GetSingleton_guard == -1) {
            Opaque_140eb2af0_buf* buf = (Opaque_140eb2af0_buf*)(BucketTable_GetSingleton_static_data);  // src: GUESS (medium) (512 KiB zeroed buffer returned by getter)
            try {
                _eh_vector_constructor_iterator_(BucketTable_GetSingleton_static_data_2, 8, 0x20, sub_140eb2780, EmptyElementDestructor_b2790);
                BucketTable_GetSingleton_static_flag = 1;
                crt_memset(buf, 0, 0x80000);
                atexit(BucketTable_GetSingleton_AtExitDtor);
            } catch (...) {
                _Init_thread_abort(&BucketTable_GetSingleton_guard);
                throw;
            }
            _Init_thread_footer(&BucketTable_GetSingleton_guard);
            return buf;
        }
    }
    return BucketTable_GetSingleton_static_data;
}

// sub_140eb2bb0  name: BucketTable::FindOrInsertString  // src: GUESS (confidence: medium) (locks the table, walks the hash bucket with _stricmp, bumps refcount on hit, inserts on miss; callee)
// sub_140eb2bb0 -- find-or-insert an interned string in the global hash table under the table lock (recursive spin lock
// at table+((hash&0x1f)+0x10000)*8): walk bucket `hash` comparing non-deleted (bit15 clear) entries with _stricmp; on a hit,
// bump the 15-bit refcount at hdr (CAS loop, saturating at 0x7ffe); on a miss, insert through sub_140eb27d0.
void** BucketTable::FindOrInsertString(const char* name /* src: GUESS (high) */, unsigned hash /* src: GUESS (high) */, int len /* src: GUESS (high) */) {
    SKD_FN(140eb2bb0);
    SpinG21 g;  // src: GUESS (medium) -- RAII guard for the table lock
    BSAutoLock_BSSpinLock_ctor(&g.l, BucketTable_GetSingleton() + ((unsigned long long)(hash & 0x1f) + 0x10000) * 8);
    Struct_140eb2bb0_node* node = &((Struct_140eb2bb0_node*)(BucketTable_GetSingleton()))[(unsigned long long)hash];  // src: GUESS (medium) -- bucket slot for hash
    Struct_140eb2bb0_n* n = (Struct_140eb2bb0_n*)node->head;  // src: GUESS (medium) -- current entry in the bucket chain
    while (n != 0 && (((n->header >> 15) & 1) != 0 || _stricmp((char*)&n->chars, name) != 0)) n = (Struct_140eb2bb0_n*)n->next;
    if (n == 0) {
        BSStringPool_CreateEntry_b27d0(&n, name, hash, len, len + 1, 0);
    } else {
        unsigned old = n->header;  // src: GUESS (medium) -- observed header word before CAS
        bool again;  // src: GUESS (high) -- CAS retry flag
        do {
            if ((old & 0x7fff) > 0x7ffe) break;
            unsigned cur = _InterlockedCompareExchange((long*)&n->header, old + 1, old);  // src: GUESS (medium) -- value seen by CAS
            again = cur != old;
            old = cur;
        } while (again);
    }
    *((void**)this) = n;
    return (void**)n;
}
