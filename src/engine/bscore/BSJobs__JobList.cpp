// BSJobs__JobList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSJobs__JobList.h
#include "types/BSJobs__JobList.h"
#include "types/TESObjectCELL.h"
#include "mem_tag_scope_field64.h"
#include "types/BSJobs__JobListLocal.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_140ebb1b0.h"
namespace {
struct Struct_140ebb070_arr;
}
// Opaque_140ebb070_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb070_first;
namespace {
struct Struct_140ebb070_elem;
}
namespace {
// Struct_140ebb070_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebb070_arr {
    Struct_140ebb070_elem* entries;       // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ebb070_arr) == 0x18, "Struct_140ebb070_arr layout");
}
namespace {
// Struct_140ebb070_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebb070_elem {
    void* jobFunction;                        // 00  src: GUESS (medium)
    void* jobArgument;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ebb070_elem) == 0x10, "Struct_140ebb070_elem layout");
}
namespace {
// Struct_140ebb070_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebb070_self {
    Struct_140ebb070_arr* job;  // 00  // src: FO4_PDB (confidence: medium) (BSJobs::JobList::pJob)
};
static_assert(sizeof(Struct_140ebb070_self) == 0x8, "Struct_140ebb070_self layout");
}
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
// 140ce0a20
namespace {
struct Functor {
    void* vt;
    void* arr;
};
}
namespace {
// Struct_140ebb3d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebb3d0_entry {
    void* firstField;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140ebb3d0_entry) == 0x8, "Struct_140ebb3d0_entry layout");
}
extern "C" void BSJobs_JobListLocal_Wait(BSJobs__JobListLocal* self);
extern "C" char* DAT_1433018b0;
extern "C" int DAT_1433018c0;
// Opaque_140ebb1b0_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb1b0_c;
extern "C" void BSJobs_JobListLocal_Kick(void*, void*, void*);  // 140ebbe30

// sub_140ebb070  name: BSJobs::JobList::AddJob  // src: FO4_PDB (?AddJob@JobList@BSJobs@@QEAAXP6AXPEAX@Z0PEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 13.6, gap 7.5)
// sub_140ebb070 -- under alloc-tag scope 0x59: append a 16-byte {a, b} element to the dynamic array
// referenced by *self (BSTArray<pair>::push_back with heap allocator functor).
void BSJobs__JobList::AddJob(void* first__p, TESObjectCELL* second /* src: GUESS (medium) */) {
    SKD_FN(140ebb070);
    Struct_140ebb070_self* self = (Struct_140ebb070_self*)this;
    Opaque_140ebb070_first* first /* src: GUESS (medium) */ = (Opaque_140ebb070_first*)first__p;
    Struct_140ebb070_arr* arr = self->job;  // src: GUESS (medium)
    AutoMemContext scope(MC_GAME_SYSTEM);  // src: GUESS (low)
    Functor functor;  // src: GUESS (medium)
    functor.vt = vtbl_1417e16e8;
    functor.arr = arr;
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->count, &functor, arr->capacity, 0x10);  // src: GUESS (medium)
    // Element slot idx within the array's storage; each element is 16 bytes.
    Struct_140ebb070_elem* elem = &arr->entries[(unsigned long long)idx];  // src: GUESS (medium)
    elem->jobFunction = first;
    elem->jobArgument = second;
}

// sub_140ebb3d0  name: BSJobs::JobList::WaitForAll  // src: FO4_PDB (?WaitForAll@JobList@BSJobs@@SAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 3.7 above the next one)
// static
void BSJobs__JobList::WaitForAll() {
    SKD_FN(140ebb3d0);
    if (g_BSFile_Release_BSTArrayBase) {
        char** entries = (char**)g_CreateTaskGroup_data_2;  // src: GUESS (low)
        char** entriesEnd = entries + (unsigned)g_BSFile_Release_BSTArrayBase;  // src: GUESS (low)
        if (entries != entriesEnd) {
            do {
                Struct_140ebb3d0_entry* entry = (Struct_140ebb3d0_entry*)*entries;  // src: GUESS (low)
                BSJobs__JobListLocal* firstField = (BSJobs__JobListLocal*)(entry->firstField);  // src: GUESS (low)
                // only call the helper for entries whose first field is set
                if (firstField)
                    BSJobs_JobListLocal_Wait(firstField);
                ++entries;
            } while (entries != entriesEnd);
        }
    }
}

// sub_140ebb1b0  name: BSJobs::JobList::Submit  // src: FO4_PDB (order: between 140eba4d0 and 140ebb820; same size, bytes alike, no other candidate close; FO4 size 24, here 24)
// sub_140ebb1b0 -- forwarder: dereference the first arg (and the second, if non-null) and tail-call
// sub_140ebbe30(*a, b ? *b : 0, c).
void BSJobs__JobList::Submit(Struct_140ebb1b0* b, void* c__p) {
    SKD_FN(140ebb1b0);
    void** a = (void**)this;
    Opaque_140ebb1b0_c* c = (Opaque_140ebb1b0_c*)c__p;
    BSJobs_JobListLocal_Kick(*a, b ? (void*)b->unk00 : 0, c);  // retail: r8 passes through both tail jmps
}
