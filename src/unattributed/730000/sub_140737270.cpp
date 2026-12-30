// name: RegisterUniqueGlobalPointer  // src: GUESS (confidence: low) (linear search of global BSTArray for self+0x20, appends via ReserveSlot if absent)
// Search global BSTArray<void*> at DAT_1432309c8+0x60 for *(a1+0x20); if absent, append it; return 1.
#include "types/BGSFootstep.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140737270_DAT_1432309c8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140737270_DAT_1432309c8 {
    unsigned char _pad_0[0x60];
    unsigned char tagArray[0x8];  // +60  src: GUESS (medium)
    unsigned int tagCapacity;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
    unsigned int tagCount;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140737270_DAT_1432309c8) == 0x74, "Struct_140737270_DAT_1432309c8 layout");
}

namespace {
struct Struct_140737270_cur;
}

namespace {
// Struct_140737270_arrBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140737270_arrBase {
    Struct_140737270_cur* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140737270_arrBase) == 0x8, "Struct_140737270_arrBase layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char* DAT_1432309c8;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

namespace {
struct AllocGuard {
    void* vt;
    void* arr;
    AllocGuard(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    ~AllocGuard() { vt = vtbl_1417e1408; }
};
}

extern "C" long long sub_140737270(BGSFootstep* self /* src: GUESS (medium) */) {
    unsigned flags = 0;  // src: GUESS (low)
    char* keyField = (char*)&self->tag;  // src: GUESS (medium) key read from a1+0x20
    Struct_140737270_arrBase* arrBase = (Struct_140737270_arrBase*)&((Struct_140737270_DAT_1432309c8*)g_Main_ctor_pBSTEventSource)->tagArray[0];  // src: GUESS (medium) BSTArray header
    unsigned cnt = ((Struct_140737270_DAT_1432309c8*)g_Main_ctor_pBSTEventSource)->tagCount;
    void** cur = cnt ? (void**)arrBase->entries : nullptr;  // src: GUESS (medium) iterator
    bool notFound = true;  // src: GUESS (medium)
    for (;;) {
        bool hasNext = false;  // src: GUESS (low)
        if (notFound) {
            flags |= 1u;
            void** end = cnt ? ((void**)arrBase->entries) + cnt : nullptr;  // src: GUESS (medium)
            if (cur != end)
                hasNext = true;
        }
        if (flags & 1)
            flags &= ~1u;
        if (!hasNext)
            break;
        notFound = *cur++ != *(void**)keyField;
    }
    if (notFound) {
        // Key absent: append it to the array via the allocator.
        AllocGuard g(((char*)arrBase));
        unsigned idx = BSTArrayBase_AddUninitialized((char*)&((Struct_140737270_DAT_1432309c8*)g_Main_ctor_pBSTEventSource)->tagCount, &g,
                                                     ((Struct_140737270_DAT_1432309c8*)g_Main_ctor_pBSTEventSource)->tagCapacity, 8);
        if (idx != 0xFFFFFFFFu)
            BSFixedString_ctor_b1040(&((void**)arrBase->entries)[idx], keyField);
    }
    return 1;
}
