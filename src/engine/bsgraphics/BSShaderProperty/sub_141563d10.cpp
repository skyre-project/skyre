// name: BSShaderMaterialCache::GetOrCreateMaterial  // src: GUESS (confidence: medium) (spin-locked hash lookup by key, clones material via vcall 0x8 on miss, inserts entry, refcounts resu)
// sub_141563d10 -- shader-material cache get-or-create
#include "types/BSShaderMaterial.h"
#include "slot_call.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141563d10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141563d10_self {
    unsigned char _pad_0[0x10];
    unsigned char materialTable[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141563d10_self) == 0x18, "Struct_141563d10_self layout");
}

extern "C" char DAT_143698a68;
extern "C" volatile long DAT_143698a70;
extern "C" volatile long DAT_143698a74;
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" char BSScatterTable_Insert_641a0(void* m, void* key, void* val, void* out);  // 1415641a0

namespace {
struct SpinGuard {
    volatile long* lock;
    __forceinline SpinGuard(volatile long* l) : lock(l) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (g_BSShaderMaterialCache_GetOrCreateMaterial_data == (long)tid) {
            _InterlockedIncrement(&g_BSShaderMaterialCache_GetOrCreateMaterial_int);
        } else {
            unsigned spin = 0;
            if (_InterlockedCompareExchange(&g_BSShaderMaterialCache_GetOrCreateMaterial_int, 1, 0)) {
                _mm_pause();
                if (_InterlockedCompareExchange(&g_BSShaderMaterialCache_GetOrCreateMaterial_int, 1, 0)) {
                    do {
                        ++spin;
                        for (DWORD ms = 0;; ms = 1) {
                            Sleep(ms);
                            if (!_InterlockedCompareExchange(&g_BSShaderMaterialCache_GetOrCreateMaterial_int, 1, 0)) goto acquired;
                            if (spin < 10000) break;
                        }
                    } while (true);
                }
            acquired:
                _mm_lfence();
            }
            g_BSShaderMaterialCache_GetOrCreateMaterial_data = (long)tid;
            _mm_sfence();
        }
    }
    __forceinline ~SpinGuard() {
        _mm_lfence();
        if (g_BSShaderMaterialCache_GetOrCreateMaterial_data == (long)GetCurrentThreadId()) {
            if (g_BSShaderMaterialCache_GetOrCreateMaterial_int == 1) {
                g_BSShaderMaterialCache_GetOrCreateMaterial_data = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_BSShaderMaterialCache_GetOrCreateMaterial_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_BSShaderMaterialCache_GetOrCreateMaterial_int);
            }
        }
    }
};

struct Mat {
    void** vptr;
    volatile long rc;
    char pad[0x20];
    int key;                            // +0x2c
    unsigned id;                        // +0x30
};
struct Entry {
    int key;
    int pad;
    Mat* value;
    Entry* next;
};
struct Cache {
    char pad[0x14];
    unsigned cap;  // +0x14
    char pad2[8];
    Entry* sentinel;  // +0x20
    char pad3[8];
    Entry* entries;                     // +0x30
    unsigned seq;                       // +0x38
};
template <int off, class R>
static __forceinline R VCall(Mat* m) { return ((R(*)(Mat*))m->vptr[off / 8])(m); }
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Mat* sub_141563d10(Cache* self /* src: GUESS (medium) */, Mat* m /* src: GUESS (medium) */, bool unique /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */) {
    Mat* result = 0;  // src: GUESS (medium)
    if (!g_BSMaterialManager_ctor_flag) return 0;
    SpinGuard g(&g_BSShaderMaterialCache_GetOrCreateMaterial_data);  // src: GUESS (medium)
    bool forceUnique = unique;  // src: GUESS (medium)
    if (VCall<SlotOf(BSShaderMaterial, GetFeature), int>(m) == 5) forceUnique = true;  // class: GUESS (confidence: medium) (read, not recorded)
    unsigned seq;  // src: GUESS (medium)
    if ((m->key == -1 || m->id != 0) && VCall<SlotOf(BSShaderMaterial, GetDefault), Mat*>(m) != m) {  // class: GUESS (confidence: medium) (read, not recorded)
        if (forceUnique)
            seq = self->seq++;
        else
            seq = 0;
    } else {
        if (!forceUnique) {
            result = m;
            goto done;
        }
        seq = self->seq++;
    }
    {
        // id packs the flag into bit 31 and the sequence number into the low bits
        unsigned id = ((unsigned)flag << 31) | seq;  // src: GUESS (medium)
        unsigned key = ((BSShaderMaterial*)m)->ComputeCRC32(id);  // src: GUESS (medium)
        unsigned storedKey = key;  // src: GUESS (medium)
        char scratch[4];  // src: GUESS (low)
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&hash, key);
        // bucket lookup: walk the chain for an existing entry with this key
        if (self->entries) {
            Entry* e = &self->entries[(self->cap - 1) & hash];  // src: GUESS (medium)
            if (e->next) {
                do {
                    if ((unsigned)e->key == key) {
                        result = e->value;
                        if (((BSShaderMaterial*)result)->DoIsCopy((BSShaderMaterial*)m)) goto found;
                        for (;;) {
                            ++key;
                            storedKey = key;
                            unsigned homeHash;  // src: GUESS (low)
                            BSCRC32_CRC_4Bytes(&homeHash, key);
                            if (!self->entries) goto create;
                            Entry* f = &self->entries[(self->cap - 1) & homeHash];  // src: GUESS (low)
                            if (!f->next) goto create;
                            while ((unsigned)f->key != key) {
                                f = f->next;
                                if (f == self->sentinel) goto create;
                            }
                        }
                    }
                    e = e->next;
                } while (e != self->sentinel);
            found:
                if (result) goto done;
            }
        }
    create:
        // miss: clone the prototype, initialise it, then insert into the table
        result = VCall<SlotOf(BSShaderMaterial, Create), Mat*>(m);  // class: GUESS (confidence: medium) (read, not recorded)
        ((void (*)(Mat*, Mat*))((const BSShaderMaterial_vtbl*)result->vptr)->CopyMembers)(result, m);
        result->key = key;
        result->id = id;
        BSScatterTable_Insert_641a0(((Struct_141563d10_self*)self)->materialTable, &storedKey, &result, scratch);
    }
done:
    // hand the caller a reference
    _InterlockedIncrement(&result->rc);
    return result;
}
