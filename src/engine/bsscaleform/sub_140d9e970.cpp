// name: GASTextFieldCtorFunction::GetFontList::FontsVisitor::Visit  // src: COMMUNITY (CrashLogger; the code agrees: visitor adds font resource names to a string set)
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d9e970_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9e970_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d9e970_unk00) == 0x18, "Struct_140d9e970_unk00 layout");
}

namespace {
// Struct_140d9e970_bucketArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9e970_bucketArr {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9e970_bucketArr) == 0x10, "Struct_140d9e970_bucketArr layout");
}

// Opaque_140d9e970_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d9e970_unusedArg;

namespace {
// Struct_140d9e970_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9e970_table {
    unsigned char _pad_0[0x8];
    s64* buckets;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d9e970_table) == 0x10, "Struct_140d9e970_table layout");
}

namespace {
// Struct_140d9e970_key: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d9e970_key {
    Struct_140d9e970_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* owner;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d9e970_key) == 0x20, "Struct_140d9e970_key layout");
}

namespace {
// Struct_140d9e970_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d9e970_entry {
    long long index;                    // 00  src: GUESS (low)
    long long homeSlot;                    // 08  src: GUESS (medium)
    long long key;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9e970_entry) == 0x18, "Struct_140d9e970_entry layout");
}
// Hash-table string lookup/insert keyed by a refcounted string; releases the temp string and may call a vfunc at refcount zero.
extern "C" void* GString_ctor_fc860(void* out, const char* str);  // 140cfc860
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" void GHashSetBase_GHashNode_GString_GString_add(void* a, void* b, const void* c, unsigned long long d);  // 140d8c290
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void* p, unsigned long long len, unsigned long long seed);  // 140cfe240
extern "C" char DAT_143275ae0[];

extern "C" long long sub_140d9e970(Struct_140d9e970_table* table /* src: GUESS (medium) */, Opaque_140d9e970_unusedArg* unusedArg /* src: GUESS (low) */, Struct_140d9e970_key* key /* src: GUESS (medium) */) {
    unsigned int flags;  // src: GUESS (medium)
    long long ret;  // src: GUESS (medium)
    unsigned long long keyStr;  // src: GUESS (medium)
    void* keyRef[2];  // src: GUESS (medium)
    s64* buckets;  // src: GUESS (medium)
    unsigned long long hash;  // src: GUESS (medium)
    long long hashVal;  // src: GUESS (medium)
    Struct_140d9e970_bucketArr* bucketArr;  // src: GUESS (medium)
    unsigned long long index;  // src: GUESS (medium)
    long long idx;  // src: GUESS (medium)
    Struct_140d9e970_entry* entry;  // src: GUESS (medium)
    unsigned char* cur;  // src: GUESS (medium)
    int ch;  // src: GUESS (low)
    int diff;  // src: GUESS (low)
    long long slot;  // src: GUESS (medium)
    void* mgr;  // src: GUESS (medium)

    // Key kind is read from the key object's vfunc; only the 0x200 kind takes the string path.
    flags = (unsigned int)(*(unsigned long long (**)(void*))(key->vtbl)->unk10)(key) & 0xFF00u;
    ret = flags;
    if (flags != 0x200u)
        return ret;  // src: GUESS (low)

    {
        // Name text comes from a vfunc on the owner object, then wrapped in a temp GString.
        void* owner = key->owner;  // src: GUESS (medium)
        char* nameStr = (char*)(*(void* (**)(void*))(*(char**)owner + 0x78))(owner);  // src: GUESS (medium)
        GString_ctor_fc860(&keyStr, nameStr);
    }
    buckets = table->buckets;
    keyRef[0] = &keyStr;
    keyRef[1] = &keyStr;
    // Hash covers the string data after the 0xC header, with the length taken from the refcounted header.
    hash = GString_BernsteinHashFunctionCIS((const void*)((keyStr & ~3ULL) + 0xC),
                                            *(unsigned long long*)(keyStr & ~3ULL) & 0x7FFFFFFFFFFFFFFFULL,
                                            0x1505u);
    hashVal = hash;
    bucketArr = (Struct_140d9e970_bucketArr*)*buckets;
    if (!bucketArr)
        goto LABEL_14;
    index = hash & bucketArr->sizeMask;
    idx = index;
    entry = (Struct_140d9e970_entry*)((long long)bucketArr + 0x10 + (idx << 5));
    if (entry->index == -2LL || entry->homeSlot != (long long)index)
        goto LABEL_14;
    while (1) {
        // Walk the collision chain, comparing stored strings byte by byte.
        if ((unsigned long long)entry->homeSlot == index) {
            cur = (unsigned char*)((entry->key & ~3LL) + 0xC);
            do {
                ch = cur[(keyStr & ~3ULL) - (entry->key & ~3LL)];
                diff = *cur - ch;
                if (diff)
                    break;
                ++cur;
            } while (ch);
            if (!diff)
                break;
        }
        idx = entry->index;
        if (idx == -1LL)
            goto LABEL_14;
        entry = (Struct_140d9e970_entry*)((long long)bucketArr + 0x10 + (idx << 5));
    }
    if (idx >= 0) {
        slot = (long long)bucketArr + 0x20 * (idx + 1);
        GString_assign_fd1f0((unsigned long long*)slot, &keyStr);
        GString_assign_fd1f0((unsigned long long*)(slot + 8), &keyStr);
        goto AFTER;
    }
LABEL_14:
    // Miss: insert a new entry for the key.
    GHashSetBase_GHashNode_GString_GString_add(buckets, buckets, keyRef, hashVal);
AFTER:
    // Drop the temp string's reference; on last release, free it through the manager vfunc.
    ret = (long long)(unsigned int)_InterlockedExchangeAdd((volatile long*)((keyStr & ~3ULL) + 8), -1);
    if ((unsigned int)ret == 1u) {
        mgr = (*(char**)GMemory_pGlobalHeap);  // src: GUESS (low)
        return ((long long (*)(void*, void*))(*(const GMemoryHeap_vtbl**)mgr)->Free)(mgr, (void*)(keyStr & ~3ULL));
    }
    return ret;  // src: GUESS (low)
}
