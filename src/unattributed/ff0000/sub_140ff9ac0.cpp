// name: `anonymous namespace'::PathConcat  // src: LE_MAP (?PathConcat@?A0xbf3ca3b4@@YAXPADIPBD@Z, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Directory/archive-set entry constructor: builds a record at entry from a name (a2) and a base path (a3) joined
// with the module root (DAT_14332e070) using '/' normalisation, optionally allocates a6 bytes of scratch,
// then registers the new entry in the global registry array (once) under the registry's recursive lock.
#include "types/Struct_140ff9ac0.h"
#include "types/MemoryManager.h"
#include <string.h>
#include <intrin.h>
#include "skd_ints.h"

// Opaque_140ff9ac0_joined: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ff9ac0_joined;

// Opaque_140ff9ac0_scratch: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ff9ac0_scratch;

namespace {
// Struct_140ff9ac0_list: a record only this function uses (the registry's entry array at +0x60); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140ff9ac0_list {
    Struct_140ff9ac0** entries;           // 00  entries  src: GUESS (medium)
    unsigned int capacity;                 // 08  capacity  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  count  src: GUESS (low)
};
static_assert(sizeof(Struct_140ff9ac0_list) == 0x18, "Struct_140ff9ac0_list layout");
// Struct_140ff9ac0_registry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff9ac0_registry {
    unsigned char _pad_0[0x54];
    unsigned char lock[0xC];           // 54  src: SHAPE (embedded object: address only; the lock); name src: GUESS (medium)
    Struct_140ff9ac0_list logs;        // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_140ff9ac0_registry) == 0x78, "Struct_140ff9ac0_registry layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14332e070[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_1417e16e8[];
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

extern "C" long long* BSFixedString_ctor_b0f90(void* dst, const char* s);  // 140eb0f90
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void BSSystemFile_ctor_c0190(void* p);  // 140ec0190
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void BSFixedString_MoveAssign(void* dst, void* src);  // 140eb1250
extern "C" void BSFixedString_Release(void* s);  // 140eb1100
extern "C" void BSLog_CycleLog(void* self);  // 140ff9f50
extern "C" long long LogWriteThread_ctor();  // 140ffaba0
extern "C" void BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned BSTArrayBase_AddUninitialized(void* cnt, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct LockHold {
    volatile long* p;
    __forceinline ~LockHold() {
        if (p) {
            _mm_lfence();
            if ((unsigned long)p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};
struct Functor {
    void* vt;
    void* arr;
};
}

extern "C" long long sub_140ff9ac0(Struct_140ff9ac0* entry /* src: GUESS (medium) */, const char* entryName /* src: GUESS (medium) */, const char* basePath /* src: GUESS (medium) */, bool a4 /* src: GUESS (low) */, int logLevel /* src: GUESS (low) */, unsigned bufferSize /* src: GUESS (medium) */) {
    try {
        char dest[272];  // src: GUESS (medium) joined path buffer
        char tmp[272];  // src: GUESS (medium) scratch copy of dest
        BSFixedString_ctor_b0f90(entry, entryName);  // src: GUESS (low)
        entry->unk08 = 0;
        entry->unk10 = a4;
        entry->unk14 = logLevel ? logLevel : 1;
        entry->unk18 = 0;
        entry->bufferStart = 0;
        u64 allocSize = bufferSize;  // src: GUESS (medium) scratch byte count
        entry->unk28 = bufferSize;
        entry->unk30 = 0;
        entry->unk38 = 0;
        entry->unk40 = 0;
        BSSystemFile_ctor_c0190((void*)((long long)entry + 0x48));  // src: GUESS (low)
        if ((unsigned)allocSize) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_140ff9ac0_scratch* scratch = (Opaque_140ff9ac0_scratch*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium) scratch buffer
            entry->bufferStart = scratch;
            entry->unk30 = scratch;
        }
        strcpy_s(dest, 0x104u, BSUtilities_pPersonalPath);
        const char* base = str_Empty_19;  // src: GUESS (medium) sub-path, defaults to empty
        if (basePath)
            base = basePath;
        u64 baseLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium) strlen(base)
        u64 destLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium) strlen(dest)
        do
            ++destLen;
        while (dest[destLen]);
        bool destHasSep = false;  // src: GUESS (medium) dest ends in a separator
        if (destLen) {
            char destLast = dest[destLen - 1];  // src: GUESS (medium) last char of dest
            destHasSep = destLast == 0x5C || destLast == 0x2F;
        }
        do
            ++baseLen;
        while (base[baseLen]);
        if (baseLen) {
            bool baseLeadSep = *base == 0x5C || *base == 0x2F;  // src: GUESS (medium) base starts with separator
            char baseLast = base[baseLen - 1];  // src: GUESS (medium) last char of base
            bool baseTrailSep = baseLast == 0x5C || baseLast == 0x2F;  // src: GUESS (medium) base ends with separator
            const char* fmt = "%s%s";  // src: GUESS (medium) format for joining dest and base
            if (baseLeadSep) {
                const char* trimmed = base + 1;  // src: GUESS (medium) base without leading separator
                if (!destHasSep)
                    trimmed = base;
                base = trimmed;
            } else if (destHasSep) {
                const char* fmt2 = "%s%s/";  // src: GUESS (medium) format adding trailing separator
                if (baseTrailSep)
                    fmt2 = "%s%s";
                fmt = fmt2;
            } else {
                fmt = "%s/%s/";
                if (!baseTrailSep)
                    fmt = "%s/%s";
            }
            memset(tmp, 0, 0x104u);
            strcpy_s(tmp, 0x104u, dest);
            crt_sprintf_s_18990(dest, 0x104u, fmt, tmp, base);
        } else if (!destHasSep) {
            strcat_s(dest, 0x104u, "/");
        }
        long long tmpStr;  // src: GUESS (medium) temporary string handle
        Opaque_140ff9ac0_joined* joined = (Opaque_140ff9ac0_joined*)BSFixedString_ctor_b0f90(&tmpStr, dest);  // src: GUESS (medium) joined path string
        BSFixedString_MoveAssign(&*(long long*)&entry->unk08, joined);  // src: GUESS (low)
        BSFixedString_Release(&tmpStr);
        BSLog_CycleLog(entry);  // src: GUESS (low)
        if (entry->bufferStart) {
            Struct_140ff9ac0_registry* registry = (Struct_140ff9ac0_registry*)LogWriteThread_ctor();  // src: GUESS (medium) global registry object
            LockHold hold;
            hold.p = 0;
            BSAutoLock_BSSpinLock_ctor(&hold.p, registry->lock);
            Struct_140ff9ac0_list* list = &registry->logs;  // src: GUESS (medium) registry entry array
            unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium) index of entry if already present
            unsigned count = list->count;  // src: GUESS (medium) current entry count
            unsigned idx = 0;  // src: GUESS (medium) scan index
            if (count) {
                while (foundIdx == 0xFFFFFFFFu) {
                    foundIdx = idx;
                    if (list->entries[idx] != entry)
                        foundIdx = 0xFFFFFFFFu;
                    if (++idx >= count) {
                        if (foundIdx != 0xFFFFFFFFu)
                            break;
                        goto LABEL_47;
                    }
                }
            } else {
            LABEL_47:
                Functor functor;  // src: GUESS (medium) allocator functor for the registry array
                functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                functor.arr = list;
                unsigned newIdx = BSTArrayBase_AddUninitialized(&list->count, &functor, list->capacity, 8u);  // src: GUESS (medium) slot index from insert
                if (newIdx != 0xFFFFFFFFu)
                    list->entries[newIdx] = entry;
            }
        }
        return (long long)entry;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
