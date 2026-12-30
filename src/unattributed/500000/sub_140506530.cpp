// name: UpdateShaderFlagsForHandleArray  // src: GUESS (confidence: low) (Walks a locked handle array, calls BSShaderProperty::SetFlags0x37 on each entry's shader node; exact)
// Iterates active entries in a handle array and updates flag 0x37 on each entry's sub-objects.
#include "types/BSResourceEntry.h"
#include "types/NiObject.h"
#include "types/BSShaderProperty.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140506530_EntryGuard_g: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140506530_EntryGuard_g {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x30];         // 1F8
    unsigned int unk228;                // 228
};
static_assert(sizeof(Struct_140506530_EntryGuard_g) == 0x22C, "Struct_140506530_EntryGuard_g layout");
}

namespace {
// Struct_140506530_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506530_entry {
    unsigned char _pad_0[0xC];
    unsigned int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140506530_entry) == 0x10, "Struct_140506530_entry layout");
}

namespace {
// Struct_140506530_globals: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506530_globals {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int releaseCount;                // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140506530_globals) == 0x22C, "Struct_140506530_globals layout");
}

namespace {
struct Struct_140506530_flagPtr;
}

namespace {
// Struct_140506530_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506530_child {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_140506530_child) == 0x120, "Struct_140506530_child layout");
}

namespace {
// Struct_140506530_flagPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506530_flagPtr {
    unsigned char isEnabled;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140506530_flagPtr) == 0x8, "Struct_140506530_flagPtr layout");
}

namespace {
// Struct_140506530_flagSrc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506530_flagSrc {
    Struct_140506530_flagPtr* flagPtr;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140506530_flagSrc) == 0x8, "Struct_140506530_flagSrc layout");
}

namespace {
// Struct_140506530_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506530_node {
    unsigned char _pad_0[0x128];
    void* shader;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_140506530_node) == 0x130, "Struct_140506530_node layout");
}

namespace {
// Struct_140506530_cellInfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140506530_cellInfo {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x4];
    unsigned short childCount;  // 124  src: GUESS (medium)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_140506530_cellInfo) == 0x128, "Struct_140506530_cellInfo layout");
}

namespace {
// Struct_140506530_entryRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140506530_entryRef {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    void* owner;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140506530_entryRef) == 0x30, "Struct_140506530_entryRef layout");
}

namespace {
// Struct_140506530_owner_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140506530_owner::unk08; class not known)
struct Struct_140506530_owner_unk08 {
    unsigned char _pad_0[0x124];
    unsigned short unk124;  // 124
};
static_assert(sizeof(Struct_140506530_owner_unk08) == 0x126, "Struct_140506530_owner_unk08 layout");
}

namespace {
// Struct_140506530_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140506530_owner {
    unsigned char _pad_0[0x8];
    Struct_140506530_owner_unk08* cellInfo;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140506530_owner) == 0x10, "Struct_140506530_owner layout");
}

namespace {
// Struct_140506530_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140506530_self {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x10];
    int lockVal;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140506530_self) == 0x20, "Struct_140506530_self layout");
}

extern "C" void BSResource_EntryQueue_Push(char* base, char* val, unsigned int param3);  // 140509820

extern "C" char DAT_1420b3328[];
extern "C" char* DAT_1431eeb80;

namespace {
struct EntryGuard {
    char* p;
    ~EntryGuard() {
        if (p) {
            Struct_140506530_EntryGuard_g* g = (Struct_140506530_EntryGuard_g*)BSResource_EntryDB_BGSBtoDB_DB_pInstance;
            signed __int32 cur = *(volatile signed __int32*)&((BSResourceEntry*)p)->refCount;
            for (;;) {
                while (cur != 0x30000001) {
                    signed __int32 prev = _InterlockedCompareExchange((volatile long*)&((BSResourceEntry*)p)->refCount, cur - 1, cur);
                    if (prev == cur)
                        return;
                    cur = prev;
                }
                cur = _InterlockedCompareExchange((volatile long*)&((BSResourceEntry*)p)->refCount, 0x40000000, 0x30000001);
                if (cur == 0x30000001)
                    break;
            }
            BSResource_EntryQueue_Push((char*)g->unk1F8, p, *(unsigned int*)&g->unk228 + 1);
        }
    }
};
}  // namespace

extern "C" void sub_140506530(Struct_140506530_self* self /* src: GUESS (medium) */, Struct_140506530_flagSrc* flagSrc /* src: GUESS (low) */) {
    // Take a shared lock on the array (count in low 31 bits, high bit = writer).
    signed __int32 lockVal = self->lockVal;  // src: GUESS (medium)
    signed __int32 expected;  // src: GUESS (high)
    do {
        expected = lockVal & 0x7FFFFFFF;
        lockVal = _InterlockedCompareExchange((volatile long*)&self->lockVal, expected + 1, expected);
    } while (lockVal != expected);

    for (unsigned int i = 0; i < self->count; ++i) {  // src: GUESS (high)
        char** base = (char**)self->entries;  // src: GUESS (high)
        Struct_140506530_entry* entry = (Struct_140506530_entry*)base[i];  // src: GUESS (high)
        if (entry && (char*)entry != g_BSResource_EntryDB_GetOrCreateEntry_074e0_pNode) {
            unsigned int state = (entry->refCount & 0x70000000u) + 0xD0000000u;  // src: GUESS (medium)
            if ((state & 0xEFFFFFFFu) == 0) {
                Struct_140506530_entryRef* entryRef = (Struct_140506530_entryRef*)((char**)self->entries)[i];  // src: GUESS (medium)
                _InterlockedIncrement((volatile long*)&entryRef->refCount);
                EntryGuard guard{(char*)entryRef};  // src: GUESS (medium)

                Struct_140506530_flagPtr* flagPtr = flagSrc->flagPtr;  // src: GUESS (medium)
                unsigned int idx = 0;  // src: GUESS (medium)
                Struct_140506530_owner* owner = (Struct_140506530_owner*)entryRef->owner;  // src: GUESS (medium)
                if (owner->cellInfo->unk124 != 0) {
                    do {
                        Struct_140506530_cellInfo* cellInfo = (Struct_140506530_cellInfo*)owner->cellInfo;  // src: GUESS (medium)
                        NiObject* target;  // src: GUESS (low)
                        if (idx >= cellInfo->childCount) {
                            target = nullptr;
                        } else {
                            NiObject* obj = ((NiObject**)cellInfo->children)[idx];  // src: GUESS (low)
                            Struct_140506530_child* child = (Struct_140506530_child*)obj->AsNode();  // src: GUESS (low)
                            NiObject* inner = (NiObject*)*(char**)child->children;  // src: GUESS (low)
                            target = (NiObject*)inner->AsSubIndexTriShape();
                        }
                        Struct_140506530_node* node = (Struct_140506530_node*)target->AsSubIndexTriShape();  // src: GUESS (low)
                        BSShaderProperty* shader = (BSShaderProperty*)node->shader;  // src: GUESS (medium)
                        if (shader) {
                            shader->SetFlags(0x37, flagPtr->isEnabled);
                        }
                        ++idx;
                        owner = (Struct_140506530_owner*)entryRef->owner;
                    } while (idx < owner->cellInfo->unk124);
                }

                guard.p = nullptr;  // release the guard; the unlock is done below
                Struct_140506530_globals* globals = (Struct_140506530_globals*)BSResource_EntryDB_BGSBtoDB_DB_pInstance;  // src: GUESS (medium)
                signed __int32 cur = entryRef->refCount;  // src: GUESS (medium)
                for (;;) {
                    while (cur != 0x30000001) {
                        signed __int32 prev = _InterlockedCompareExchange((volatile long*)&entryRef->refCount, cur - 1, cur);  // src: GUESS (medium)
                        if (prev == cur)
                            goto next_iter;
                        cur = prev;
                    }
                    cur = _InterlockedCompareExchange((volatile long*)&entryRef->refCount, 0x40000000, 0x30000001);
                    if (cur == 0x30000001)
                        break;
                }
                BSResource_EntryQueue_Push((char*)&globals->releaseQueue, (char*)entryRef, globals->releaseCount + 1);
            }
        }
    next_iter:;
    }

    // Release the shared lock.
    _InterlockedDecrement((volatile long*)&self->lockVal);
    _mm_mfence();
}
