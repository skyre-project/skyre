// name: GFxStateBagImpl::GetStatesAddRef  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.681; declared void GFxStateBagImpl::GetStatesAddRef(GFxState * *,GFxState::StateType const *,unsigned int)const)
// Batch lookup over a critical-section-guarded hash table; misses are forwarded to the object at +0x18 via vfunc +0x20.
#include "types/GFxStateBag.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140d48bf0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d48bf0_unk10 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d48bf0_unk10) == 0x14, "Struct_140d48bf0_unk10 layout");
}

namespace {
// Struct_140d48bf0_unk10_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d48bf0_unk10_2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d48bf0_unk10_2) == 0x28, "Struct_140d48bf0_unk10_2 layout");
}

namespace {
struct Struct_140d48bf0_forward;
}
namespace {
struct Struct_140d48bf0_table;
}
namespace {
// Struct_140d48bf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d48bf0_self {
    unsigned char _pad_0[0x18];
    Struct_140d48bf0_forward* forward;    // 18  src: GUESS (low)
    Struct_140d48bf0_table* table;      // 20  src: GUESS (low)
    unsigned char lock[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d48bf0_self) == 0x30, "Struct_140d48bf0_self layout");
}

namespace {
// Struct_140d48bf0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d48bf0_table {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d48bf0_table) == 0x10, "Struct_140d48bf0_table layout");
}

namespace {
// Struct_140d48bf0_forward: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d48bf0_forward {
    unsigned char _pad_0[0x10];
    Struct_140d48bf0_unk10_2* stateBag;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d48bf0_forward) == 0x18, "Struct_140d48bf0_forward layout");
}

namespace {
// Struct_140d48bf0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d48bf0_entry {
    long long index;                    // 00  src: GUESS (low)
    long long hashIndex;                    // 08  src: GUESS (medium)
    Struct_140d48bf0_unk10* keyObject;      // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d48bf0_entry) == 0x18, "Struct_140d48bf0_entry layout");
}

extern "C" long RefCountImpl_AddRef(void* p);  // 140cf31e0

extern "C" void sub_140d48bf0(Struct_140d48bf0_self* self /* src: GUESS (medium) */, long long* keys /* src: GUESS (medium) */, int* keyIds /* src: GUESS (medium) */, unsigned int count /* src: GUESS (high) */) {
    bool anyMiss = false;  // src: GUESS (medium)
    EnterCriticalSection((LPCRITICAL_SECTION)&self->lock);
    if (count) {
        unsigned int remaining = count;  // src: GUESS (high)
        int* keyPtr = keyIds;  // src: GUESS (high)
        long long* valuePtr = keys;  // src: GUESS (high)
        do {
            if (!*valuePtr) {
                Struct_140d48bf0_table* table = self->table;  // src: GUESS (medium)
                if (!table) goto fail;
                long long key = *keyPtr;  // src: GUESS (medium)
                long long h = key & table->sizeMask;  // src: GUESS (low)
                long long idx = h;  // src: GUESS (low)
                Struct_140d48bf0_entry* entry = (Struct_140d48bf0_entry*)(&((unsigned long long*)table)[3 * h + 2]);  // src: GUESS (low)
                if (entry->index == -2) goto fail;
                if (entry->hashIndex != h) goto fail;
                while (entry->hashIndex != h || entry->keyObject->unk10 != (int)key) {
                    idx = entry->index;
                    if (idx == -1) goto fail;
                    entry = (Struct_140d48bf0_entry*)(&((unsigned long long*)table)[3 * idx + 2]);
                }
                if (idx < 0) goto fail;
                {
                    s64* slot = (s64*)(&((unsigned long long*)table)[3 * idx + 4]);  // src: GUESS (low)
                    RefCountImpl_AddRef((void*)(*slot));
                    *valuePtr = *slot;
                }
                goto next;
            fail:
                anyMiss = true;
            }
        next:
            ++keyPtr;
            ++valuePtr;
            --remaining;
        } while (remaining);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->lock);
    if (anyMiss) {
        Struct_140d48bf0_forward* forward = self->forward;  // src: GUESS (medium)
        if (forward) {
            ((GFxStateBag*)&forward->stateBag)->vtbl->GetStatesAddRef((GFxStateBag*)&forward->stateBag, keys, keyIds, count);
        }
    }
}
