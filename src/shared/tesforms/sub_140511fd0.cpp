// name: ApplyShaderFlagToEntries  // src: GUESS (confidence: low) (locks table, iterates entries, passes flag byte to BSShaderProperty::SetFlags bit 0x37)
// sub_140511fd0: table visitor toggling bit 0x37 on entry objects
#include "types/BSResourceEntry.h"
#include "types/BSShaderProperty.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_p_a0_38: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_38 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];  // 0C
};
}

namespace {
// Struct_140511fd0_EntryPtr_mgrBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140511fd0_EntryPtr_mgrBase {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_140511fd0_EntryPtr_mgrBase) == 0x34, "Struct_140511fd0_EntryPtr_mgrBase layout");
}

namespace {
struct Struct_140511fd0_subObj;
}
namespace {
// Struct_140511fd0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140511fd0_p {
    unsigned char _pad_0[0x28];
    Struct_140511fd0_subObj* modelData;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140511fd0_p) == 0x30, "Struct_140511fd0_p layout");
}

namespace {
// Struct_140511fd0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140511fd0_entry {
    unsigned char _pad_0[0xC];
    unsigned int stateFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140511fd0_entry) == 0x10, "Struct_140511fd0_entry layout");
}

namespace {
struct Struct_140511fd0_inner;
}

namespace {
// Struct_140511fd0_flagSrc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140511fd0_flagSrc {
    void* enableFlag;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140511fd0_flagSrc) == 0x8, "Struct_140511fd0_flagSrc layout");
}

namespace {
// Struct_140511fd0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140511fd0_inner {
    unsigned char _pad_0[0x128];
    void* shaderProperty;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_140511fd0_inner) == 0x130, "Struct_140511fd0_inner layout");
}

namespace {
// Struct_140511fd0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140511fd0_subObj {
    unsigned char _pad_0[0x8];
    Struct_140511fd0_inner* geometry;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140511fd0_subObj) == 0x10, "Struct_140511fd0_subObj layout");
}

namespace {
// Struct_140511fd0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140511fd0_table {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x10];
    int lockVal;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140511fd0_table) == 0x20, "Struct_140511fd0_table layout");
}

extern "C" void BSResource_EntryQueue_Push_14ca0(void* base, void* val, unsigned int param3);  // 140514ca0

extern "C" char DAT_1420b3360[];
extern "C" char* DAT_1431fd0e8;

namespace {
struct EntryPtr {
    char* p;
    // Takes a reference on the entry's refcount word (offset 0xC) for the scope of this object.
    __forceinline EntryPtr(char* e /* src: GUESS (medium) */) : p(e) {
        _InterlockedIncrement((volatile long*)&((Struct_p_a0_38*)e)->unk0C[0]);
    }
    // Drops the reference; the last release hands the entry to the manager queue.
    __forceinline ~EntryPtr() {
        if (p) {
            char* manager = BSResource_EntryDB_BGSBtrDB_DB_pInstance;  // src: GUESS (medium)
            long cur = ((BSResourceEntry*)p)->refCount;  // src: GUESS (medium)
            for (;;) {
                long prev = cur;  // src: GUESS (medium)
                if (cur == 0x30000001) {
                    cur = _InterlockedCompareExchange((volatile long*)&((BSResourceEntry*)p)->refCount, 0x40000000, 0x30000001);
                    if (cur == 0x30000001) {
                        char* mgrBase = manager + 0x1F8;  // src: GUESS (medium)
                        BSResource_EntryQueue_Push_14ca0(mgrBase, p, *(unsigned int*)&((Struct_140511fd0_EntryPtr_mgrBase*)mgrBase)->unk30 + 1);
                        break;
                    }
                } else {
                    cur = _InterlockedCompareExchange((volatile long*)&((BSResourceEntry*)p)->refCount, cur - 1, cur);
                    if (cur == prev)
                        break;
                }
            }
        }
    }
};
}  // namespace

extern "C" void sub_140511fd0(Struct_140511fd0_table* table /* src: GUESS (medium) */, Struct_140511fd0_flagSrc* flagSrc /* src: GUESS (medium) */) {
    // Spin-acquire the table lock (count in the low 31 bits of the word at 0x1C).
    long lockVal = table->lockVal;  // src: GUESS (medium)
    long expected;  // src: GUESS (medium)
    do {
        expected = lockVal & 0x7FFFFFFF;
        lockVal = _InterlockedCompareExchange((volatile long*)&table->lockVal, expected + 1, expected);
    } while (lockVal != expected);

    unsigned int idx = 0;  // src: GUESS (high)
    if (table->count > 0) {
        do {
            Struct_140511fd0_entry* entry = (Struct_140511fd0_entry*)((char**)table->entries)[idx];  // src: GUESS (medium)
            if (entry && (char*)entry != g_BSResource_EntryDB_FindOrCreateEntry_12f80_pEntry) {
                unsigned int state = (entry->stateFlags & 0x70000000u) + 0xD0000000u;  // src: GUESS (medium)
                if ((state & 0xEFFFFFFFu) == 0) {
                    EntryPtr ref(((char**)table->entries)[idx]);  // src: GUESS (medium)
                    char* flag = (char*)flagSrc->enableFlag;  // src: GUESS (medium)
                    Struct_140511fd0_subObj* subObj = ((Struct_140511fd0_p*)ref.p)->modelData;  // src: GUESS (medium)
                    if (subObj) {
                        Struct_140511fd0_inner* inner = subObj->geometry;  // src: GUESS (medium)
                        BSShaderProperty* target = (BSShaderProperty*)inner->shaderProperty;  // src: GUESS (medium)
                        if (target) {
                            target->SetFlags(0x37, *flag);
                        }
                    }
                }
            }
            ++idx;
        } while (idx < table->count);
    }

    // Release the table lock and fence before returning.
    _InterlockedDecrement((volatile long*)&table->lockVal);
    _mm_mfence();
}
