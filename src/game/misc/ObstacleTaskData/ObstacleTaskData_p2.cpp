// ObstacleTaskData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ObstacleTaskData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ObstacleTaskData.cpp.
#include "polymorphic_object.h"
#include "types/TESFile.h"
#include "types/TESObjectCELL.h"
#include <stdint.h>
#include <intrin.h>
#include "types/ObstacleTaskData.h"
#include <windows.h>

namespace {
// Struct_relRef_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_relRef_a0_2 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
}

namespace {
// Struct_1404d6110_unk40_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404d6110_unk40_el {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x8];         // 10
};
}

namespace {
// Struct_1404d6110_slots: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404d6110_slots {
    unsigned char _pad_0[0x30];
    unsigned char refCount[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_1404d6110_slots_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404d6110_slots_b {
    unsigned char _pad_0[0x30];
    unsigned char refCount[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_1404d6370_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d6370_unk10 {
    unsigned char _pad_0[0x10];
    int formID;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d6370_unk10) == 0x14, "Struct_1404d6370_unk10 layout");
}

namespace {
// Struct_1404d62d0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d62d0_prev {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404d62d0_prev) == 0x10, "Struct_1404d62d0_prev layout");
}

namespace {
// Struct_1404d62d0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d62d0_src {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d62d0_src) == 0xC, "Struct_1404d62d0_src layout");
}

namespace {
// Struct_1404d6320_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d6320_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d6320_obj) == 0xC, "Struct_1404d6320_obj layout");
}

namespace {
// Struct_1404d6320_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d6320_old {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404d6320_old) == 0x10, "Struct_1404d6320_old layout");
}

namespace {
// Struct_1404d6370_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d6370_unk00 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1404d6370_unk00) == 0x18, "Struct_1404d6370_unk00 layout");
}

namespace {
// Struct_1404d6370_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d6370_entry {
    Struct_1404d6370_unk00* obstacle;      // 00  src: GUESS (medium)
    unsigned int type;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404d6370_entry) == 0x10, "Struct_1404d6370_entry layout");
}
extern "C" TESFile* TESForm_GetFile(char* form, int n);  // 1401e5ae0
extern "C" void* TESForm_SetFile(char* form, TESFile* file);  // 1401e5b30
extern "C" TESObjectCELL* PathingCell_GetCell(char* self);  // 1404e0340
extern "C" char* BSNavmesh_QParentCell(char* a);  // 1411dee90
extern "C" void BSNavmeshInfo_SetNavMesh(char* a, unsigned long long b);  // 1411eaac0
extern "C" bool TESObjectCELL_ReplaceNavmesh(TESObjectCELL* self, void** a2, void** a3);  // 1402bcdf0
extern "C" void* NavMesh_ForceSetFormID(char* self, unsigned int a2);  // 1404c1c10
namespace {
inline void relRef(char* ref /* src: GUESS (medium) */) {
    if (ref && _InterlockedExchangeAdd((volatile long*)&((Struct_relRef_a0_2*)ref)->unk30[0], -1) == 1)
        ((PolymorphicObject*)ref)->DeletingDtor(1);
}
}
extern "C" void BSTArray_Clear_d6960(ObstacleTaskData* self, bool flag);  // 1404d6960
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder) throw(...);  // 140ce0ed0
typedef void (*FnVoidP)(void*);
typedef long long (*FnRetP)(void*);

// sub_1404d6110  name: ObstacleTaskData::ReplaceNavMesh  // src: FO4_PDB (order: between 1404d5d20 and 1404d6860; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 390, here 438)
// sub_1404d6110: if the task has its pair at +0x30/+0x38 and a flag (byte +0x88 or any 24-byte entry
// of the array at +0x40 with dword +0xc == 0), swaps the pair through sub_1402bcdf0 and registers it.
char ObstacleTaskData::ReplaceNavMesh() {
    SKD_FN(1404d6110);
    char* pairA = (char*)this->srcMesh;  // src: GUESS (low)
    if (!pairA)
        return 0;
    char* pairB = (char*)this->newNavMesh;  // src: GUESS (low)
    if (!pairB)
        return 0;
    // flag: byte +0x88, else any array entry with dword +0xc == 0
    uint8_t flag = this->unk88;  // src: GUESS (low)
    if (!flag) {
        for (uint32_t i = 0; i < this->operations.size; ++i) {
            if (flag)
                break;
            flag = *(uint32_t*)&((Struct_1404d6110_unk40_el*)(*(void**)&this->operations))[i].unk0C == 0;
        }
        if (!flag)
            return 0;
    }
    uint32_t priority = *(uint32_t*)this->info;  // src: GUESS (low)
    TESObjectCELL* target = PathingCell_GetCell(*(char**)BSNavmesh_QParentCell(pairA));  // src: GUESS (low)
    if (target) {
        char* slots[2];  // [0] = +0x60 (pairA based), [1] = +0x68 (pairB based)
        slots[1] = pairB ? pairB - 0x28 : 0;
        if (slots[1])
            _InterlockedIncrement((volatile long*)&((Struct_1404d6110_slots*)slots[1])->refCount[0]);
        slots[0] = pairA ? pairA - 0x28 : 0;
        if (slots[0])
            _InterlockedIncrement((volatile long*)&((Struct_1404d6110_slots_b*)slots[0])->refCount[0]);
        TESObjectCELL_ReplaceNavmesh(target, (void**)&slots[0], (void**)&slots[1]);
        relRef(slots[0]);
        relRef(slots[1]);
    }
    NavMesh_ForceSetFormID(pairA ? pairA - 0x28 : 0, 0);
    NavMesh_ForceSetFormID(pairB ? pairB - 0x28 : 0, priority);
    TESFile* file = TESForm_GetFile(pairA ? pairA - 0x28 : 0, -1);  // src: GUESS (low)
    TESForm_SetFile(pairB ? pairB - 0x28 : 0, file);
    BSNavmeshInfo_SetNavMesh((char*)this->info, (unsigned long long)pairB);
    return flag;
}

// sub_1404d62d0  name: ObstacleTaskData::CopyRefFromUnk30  // src: GUESS (confidence: low) (refcount assign from unk30)
char ObstacleTaskData::CopyRefFromUnk30(void** dstRef /* src: GUESS (medium) */) {
    SKD_FN(1404d62d0);
    Struct_1404d62d0_src* src = (Struct_1404d62d0_src*)this->srcMesh;  // src: GUESS (medium)
    if (src) {
        Struct_1404d62d0_prev* prev = (Struct_1404d62d0_prev*)*dstRef;  // src: GUESS (medium)
        if ((char*)src != (char*)prev) {
            _InterlockedIncrement((volatile long*)&src->refCount);
            *dstRef = src;
            if (prev) {
                // Last reference dropped: call the object's vtable slot 0 (destructor-style).
                if (_InterlockedExchangeAdd((volatile long*)&prev->refCount, -1) == 1)
                    ((PolymorphicObject*)prev)->DeletingDtor(1);
            }
        }
        return 1;
    }
    return 0;
}

// sub_1404d6320  name: ObstacleTaskData::AssignRefCountedPtr  // src: GUESS (confidence: medium) (increments refcount at +8 of self->unk38, swaps into *dst, releases old pointer, returns non-null fl)
char ObstacleTaskData::AssignRefCountedPtr(void** dst /* src: GUESS (medium) */) {
    SKD_FN(1404d6320);
    Struct_1404d6320_obj* obj = (Struct_1404d6320_obj*)this->newNavMesh;  // src: GUESS (medium)
    if (obj) {
        Struct_1404d6320_old* old = (Struct_1404d6320_old*)*dst;  // src: GUESS (medium)
        if ((char*)obj != (char*)old) {
            // refcount lives at +8 of the pointee
            _InterlockedIncrement((volatile long*)&obj->refCount);
            *dst = obj;
            if (old) {
                // last reference dropped: destroy through vtable slot 0 (deleting dtor)
                if (_InterlockedExchangeAdd((volatile long*)&old->refCount, -1) == 1)
                    ((PolymorphicObject*)old)->DeletingDtor(1);
            }
        }
        return 1;
    }
    return 0;
}

// sub_1404d6370  name: ObstacleTaskData::PrintDebugText  // src: FO4_PDB (?PrintDebugText@ObstacleTaskData@@QEAAXW4DEBUGTEXT_LOCATION@@PEAVIDebugText@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 8.0)
// sub_1404d6370: navmesh debug dump (header line, then per-entry obstacle/door record printing via a3 vtable +0x30)
long long ObstacleTaskData::PrintDebugText(unsigned int channel /* src: GUESS (low) */, void* printer /* src: GUESS (medium) */) {
    SKD_FN(1404d6370);
    long long lastResult;  // src: GUESS (medium)
    unsigned int i;  // src: GUESS (high)
    const char* fmt;  // src: GUESS (medium)
    int navmeshId = *(int*)this->info;  // src: GUESS (medium)
    // header line: print "Navmesh <id>" first
    lastResult = (*(long long (**)(void*, unsigned int, long long, const char*, ...))(*(char**)printer + 0x30))(
        printer, channel, 1, "Navmesh %08x:", navmeshId);
    for (i = 0; i < this->operations.size; i++) {
        Struct_1404d6370_entry* entry = (Struct_1404d6370_entry*)((char*)(*(void**)&this->operations) + 0x18 * i);  // src: GUESS (medium)
        unsigned int type = entry->type;  // src: GUESS (medium)
        // each record type selects one of the obstacle/door format strings
        switch (type) {
        case 0x10:
            fmt = "\tAdd Obstacle %08x";
            goto LABEL_9;
        case 0x11:
            fmt = "\tAdd Obstacle for Update %08x";
            goto LABEL_9;
        case 0x20:
            fmt = "\tRemove Obstacle %08x";
            goto LABEL_9;
        case 0x21:
            fmt = "\tRemove Obstacle for Update %08x";
            goto LABEL_9;
        case 0x30:
            fmt = "\tAdd Door %08x";
            goto LABEL_9;
        case 0x40:
            fmt = "\tRemove Door %08x";
        LABEL_9:
            lastResult = (*(long long (**)(void*, unsigned int, long long, const char*, int))(*(char**)printer + 0x30))(
                printer, channel, 1, fmt,
                ((Struct_1404d6370_unk10*)entry->obstacle->unk10)->formID);
            break;
        default:
            lastResult = (long long)(unsigned int)(type - 0x10);
            break;
        }
    }
    return lastResult;  // src: GUESS (low)
}

// sub_1404d6730  name: ObstacleTaskData::~ObstacleTaskData  // src: GUESS (confidence: medium) (releases entries, tears down member at +0x10, then tail-calls base cleanup on self; destructor shape)
// sub_1404d6730: init-then-finalize thunk on object at +0x10, tail-calls sub_140ce0f30(this)
long long ObstacleTaskData::Destruct_1404d6730() {
    SKD_FN(1404d6730);
    try {
        BSTArray_Clear_d6960(this, true);
        BSTArrayBase_dtor_e0ca0(&this->groupData);
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(this);
}

namespace {
// the list layout released by ReleaseMembers: head at 00, link at 08, counter at 10 (the List of the original)
struct ListRelease1404d67d0 {
    void* head;        // 00
    uint64_t unk08;    // 08
    uint32_t counter;  // 10
    ~ListRelease1404d67d0() throw(...) {
        if (head) {
            BSTArrayHeapAllocator_Deallocate((void**)this);
            counter = 0;
        }
        BSTArrayBase_dtor_e0ca0(&counter);
        BSTArrayHeapAllocator_dtor(this);
    }
};
static_assert(sizeof(ListRelease1404d67d0) == 0x18, "ListRelease1404d67d0 layout");
}

namespace {
// the list at +00, released when this scope ends (after the list at +18)
struct FirstListScope1404d67d0 {
    ListRelease1404d67d0* list;
    explicit FirstListScope1404d67d0(ListRelease1404d67d0* first) : list(first) {}
    ~FirstListScope1404d67d0() throw(...) { list->~ListRelease1404d67d0(); }
};
}

// sub_1404d67d0  name: BSTArray<ObstacleTaskNavMeshOperation,BSTArrayHeapAllocator>::~BSTArray<ObstacleTaskNavMeshOperation,BSTArrayHeapAllocator>  // src: FO4_PDB (BSTArray<ObstacleTaskNavMeshOperation,BSTArrayHeapAllocator>::~BSTArray<ObstacleTaskNavMeshOperation,BSTArrayHeapAllocator>, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.9; callees same 3, other 0)
// sub_1404d67d0: conditional-release teardown of two sub-objects at +0x18/+0x28 and +0x0/+0x10, returns f30(a1) result
// body: MUDCRAB (unmapped/support/Obj4d67d0.cpp)
void ObstacleTaskData::ReleaseMembers() noexcept {
    SKD_FN(1404d67d0);
    // the list at +00 is released when this scope ends, after the list at +18
    FirstListScope1404d67d0 first((ListRelease1404d67d0*)this);
    ((ListRelease1404d67d0*)&this->runOnStartup)->~ListRelease1404d67d0();
}
