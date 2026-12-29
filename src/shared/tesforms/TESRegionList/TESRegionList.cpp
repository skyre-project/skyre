// TESRegionList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionList.h
#include "record_of.h"
#include "polymorphic_object.h"
#include "types/TESRegionList.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_TESRegionList_pair: the fields this code uses; src: SHAPE (class not known)
struct Struct_TESRegionList_pair {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_TESRegionList_pair) == 0x10, "Struct_TESRegionList_pair layout");
}

namespace {
// Struct_1402550a0_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402550a0_first {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402550a0_first) == 0x8, "Struct_1402550a0_first layout");
}

extern "C" char vtbl_14180a1b8[];
extern "C" void* DAT_1431a5398[];
extern "C" int DAT_1431a5410;
namespace {
typedef void (*DeletingDtor)(void*, int);
}
extern "C" void* TESRegionList_ClearNodes(void* listHead);  // 140255d20
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
namespace {
struct ListNode {
    void* item;
    ListNode* next;
    __forceinline ~ListNode() { TESRegionList_ClearNodes(&item); }
    static void operator delete(void* p) noexcept { operator_delete_sized((__int64)p); }
};
struct TESRegionList_140255150 {
    void* vtbl;
    ListNode head;
    uint8_t ownsItems;
    uint8_t pad[7];

    __forceinline ~TESRegionList_140255150() {
        vtbl = vtbl_14180a1b8;
        for (void* i = head.item; i; i = head.item) {
            ListNode* n = head.next;
            if (n) {
                head.next = n->next;
                head.item = n->item;
                n->next = nullptr;
                delete n;
            } else {
                head.item = nullptr;
            }
            if (ownsItems && i)
                ((PolymorphicObject*)i)->DeletingDtor(1);
        }
        if (ownsItems) {
            if (--g_TESRegionList_int == 0) {
                void** p = g_TESRegionList_data;
                uint64_t rem = 8;
                do {
                    void* c0 = RECORD_OF(Struct_TESRegionList_pair, unk08, p)->unk00;
                    if (c0) {
                        RECORD_OF(Struct_TESRegionList_pair, unk08, p)->unk00 = nullptr;
                        ((PolymorphicObject*)c0)->DeletingDtor(1);
                    }
                    void* c1 = p[0];
                    if (c1) {
                        p[0] = nullptr;
                        ((PolymorphicObject*)c1)->DeletingDtor(1);
                    }
                    p += 2;
                    --rem;
                } while (rem);
            }
        }
    }
};
}
namespace {
struct ListNode_140255da0 {
    void* item;
    ListNode_140255da0* next;
    __forceinline ~ListNode_140255da0() { TESRegionList_ClearNodes(&item); }
    static void operator delete(void* p) noexcept { operator_delete_sized((__int64)p); }
};
struct TESRegionList_140255da0 {
    void* vtbl;
    ListNode_140255da0 head;
    uint8_t ownsItems;
    uint8_t pad[7];

    __forceinline ~TESRegionList_140255da0() {
        vtbl = vtbl_14180a1b8;
        for (void* i = head.item; i; i = head.item) {
            ListNode_140255da0* n = head.next;
            if (n) {
                head.next = n->next;
                head.item = n->item;
                n->next = nullptr;
                delete n;
            } else {
                head.item = nullptr;
            }
            if (ownsItems && i)
                ((PolymorphicObject*)i)->DeletingDtor(1);
        }
        if (ownsItems) {
            if (--g_TESRegionList_int == 0) {
                void** p = g_TESRegionList_data;
                uint64_t rem = 8;
                do {
                    void* c0 = RECORD_OF(Struct_TESRegionList_pair, unk08, p)->unk00;
                    if (c0) {
                        RECORD_OF(Struct_TESRegionList_pair, unk08, p)->unk00 = nullptr;
                        ((PolymorphicObject*)c0)->DeletingDtor(1);
                    }
                    void* c1 = p[0];
                    if (c1) {
                        p[0] = nullptr;
                        ((PolymorphicObject*)c1)->DeletingDtor(1);
                    }
                    p += 2;
                    --rem;
                } while (rem);
            }
        }
    }
};
}

// sub_1402550a0  name: TESRegionList::TESRegionList  // src: FO4_PDB (TESRegionList::TESRegionList, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.870), agrees with candidate rank 1)
// sub_1402550a0 -- TESRegionList constructor: vptr = vtbl_14180a1b8, the two list heads at +8/+0x10
// cleared, flag byte at +0x18. When `flag` is set and the global use-count (DAT_1431a5410) is
// zero, the shared table of 8 {first, second} object-pointer pairs at DAT_1431a5390 is
// released (each non-null entry is cleared, then destroyed through its deleting dtor, slot 0
// with arg 1), then the use-count is incremented.
TESRegionList* TESRegionList::Construct_1402550a0(char flag /* src: GUESS (medium) */) {
    SKD_FN(1402550a0);
    // list heads live inside _listHead; byte stores kept as raw char to match the original code
    (*(long long*)&this->_listHead) = 0;
    this->next = nullptr;
    *(void**)this = vtbl_14180a1b8;
    *(char*)&this->ownsRegionMemory = flag;
    if (flag) {
        int useCount = g_TESRegionList_int;  // src: GUESS (medium)
        if (useCount == 0) {
            // shared table is only released when no other user holds it
            void** entry = g_TESRegionList_data;  // src: GUESS (medium)
            s64 remaining = 8;  // src: GUESS (medium)
            do {
                Struct_1402550a0_first* first = (Struct_1402550a0_first*)RECORD_OF(Struct_TESRegionList_pair, unk08, entry)->unk00;  // src: GUESS (low)
                if (first) {
                    RECORD_OF(Struct_TESRegionList_pair, unk08, entry)->unk00 = 0;
                    ((PolymorphicObject*)first)->DeletingDtor(1);
                }
                Struct_1402550a0_first* second = (Struct_1402550a0_first*)*entry;  // src: GUESS (low)
                if (second) {
                    *entry = 0;
                    ((PolymorphicObject*)second)->DeletingDtor(1);
                }
                entry += 2;
                --remaining;
            } while (remaining);
            useCount = g_TESRegionList_int;
        }
        g_TESRegionList_int = useCount + 1;
    }
    return this;
}

// sub_140255150  name: TESRegionList::~TESRegionList  // src: FO4_PDB (??1TESRegionList@@UEAA@XZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140255150: TESRegionList destructor
void TESRegionList::Destruct_140255150() {
    SKD_FN(140255150);
    TESRegionList_140255150* self = (TESRegionList_140255150*)this;
    self->TESRegionList_140255150::~TESRegionList_140255150();
}

// sub_140255da0  name: TESRegionList::~TESRegionList  // src: COMMONLIB (vtable slot 0x0: virtual ~TESRegionList())
// sub_140255da0: TESRegionList scalar deleting destructor
TESRegionList* TESRegionList::DeletingDtor_140255da0(unsigned int flags) {
    SKD_FN(140255da0);
    TESRegionList_140255da0* self = (TESRegionList_140255da0*)this;
    self->TESRegionList_140255da0::~TESRegionList_140255da0();
    if (flags & 1)
        operator_delete_sized((__int64)self);
    return (TESRegionList*)self;
}
