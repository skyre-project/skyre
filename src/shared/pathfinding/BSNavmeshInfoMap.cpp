// BSNavmeshInfoMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshInfoMap.h
#include "types/BSNavmeshInfoMap.h"
#include "types/BSNavmeshInfoMap__IRecursiveVisitor.h"
#include "types/NiRefObject.h"
#include "types/BSPathingDoor.h"
#include "polymorphic_object.h"
#include "types/Struct_1404c4160.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names
#include "types/Struct_14120a0b0.h"
#include <windows.h>

namespace {
// Struct_BSTCommonScrapHeapMessageQueue_tail: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 6 accesses, class not known)
struct Struct_BSTCommonScrapHeapMessageQueue_tail {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

namespace {
// Struct_1411ef920_worklist: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 4 accesses, class not known)
struct Struct_1411ef920_worklist {
    unsigned char _pad_0[0x8];
    unsigned long long prev;           // 08  src: GUESS (medium)
    unsigned long long navmeshInfo;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1411ef920_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411ef920_entry {
    unsigned char _pad_0[0x8];
    unsigned long long prev;  // 08  src: GUESS (medium)
};
}
extern "C" char DAT_141ac02e0[];
extern "C" void* DAT_1431ecc58;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1411ef920_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ef920_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ef920_obj) == 0xC, "Struct_1411ef920_obj layout");
}
namespace {
// Struct_1411ef920_seed: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ef920_seed {
    unsigned char _pad_0[0x40];
    unsigned short unk40;  // 40
};
static_assert(sizeof(Struct_1411ef920_seed) == 0x42, "Struct_1411ef920_seed layout");
}
// Opaque_1411ef920_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ef920_ref;
// Opaque_1411ef920_ref2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ef920_ref2;
typedef unsigned long long u64;
extern "C" char AppendToCircularList(u64** listHead, u64* value);  // 1411f0270
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void ScrapHeap_Deallocate(char* heap, u64 p);  // 140cdfc60
extern "C" u64* ScrapHeap_Allocate(char* heap, u64 size, u64 align);  // 140cdf660
extern "C" int BSNavmeshInfo_PrintDebugText(int* self, char* dst, unsigned int cap);  // 1411eacf0
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" char BSPathingLocation_ResolveNavMeshInfoOnly(char* self);  // 1411b7b20
extern "C" unsigned long long BSPathingLocation_GetBestNavMeshInfo(char* a);  // 1411b6dc0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void FreeTeleportLinkList(u64* listHead);  // 1411f00c0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long _InterlockedIncrement(long volatile*);
extern "C" long _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedIncrement, _InterlockedExchangeAdd)
namespace {

static __forceinline char* scrapHeap() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return (char*)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
}

static __forceinline u64* allocNode() {
    return ScrapHeap_Allocate(scrapHeap(), 0x18, 8);
}

// Append `item` to the circular list whose head pointer lives in *headp (lazily creating the head).
static __forceinline void listAppend(u64** headp, u64 item) {
    u64* head = *headp;
    if (!head) {
        head = allocNode();
        *headp = head;
        if (!head)
            return;
        head[0] = (u64)head;
        ((Struct_BSTCommonScrapHeapMessageQueue_tail*)head)->unk08 = (u64)head;
    }
    u64* node = allocNode();
    if (node) {
        ((Struct_BSTCommonScrapHeapMessageQueue_tail*)node)->unk10 = item;
        node[0] = (u64)head;
        ((Struct_BSTCommonScrapHeapMessageQueue_tail*)node)->unk08 = ((Struct_BSTCommonScrapHeapMessageQueue_tail*)head)->unk08;
        *(u64*)((Struct_BSTCommonScrapHeapMessageQueue_tail*)head)->unk08 = (u64)node;
        ((Struct_BSTCommonScrapHeapMessageQueue_tail*)head)->unk08 = (u64)node;
    }
}

typedef bool (*Vfn8)(void*, void*, void*, bool);

static __forceinline void releaseObj0(NiRefObject* p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}

static __forceinline void releaseObj1(NiRefObject* p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}

static __forceinline void nameOf(void* obj, char* buf) {
    if (obj)
        ((BSPathingDoor*)obj)->PrintDebugText(buf, 0x104);  // class: GUESS (confidence: medium) (read, not recorded)
    else
        crt_sprintf_s_18990(buf, 0x104, "<Unknown Door>");
}

}
namespace {
// Struct_1411ef8d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ef8d0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411ef8d0_self) == 0x10, "Struct_1411ef8d0_self layout");
}
extern "C" char vtbl_141ac02e0[];
// Opaque_1411eff00_infoArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411eff00_infoArray;
// Opaque_1411eff00_userData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411eff00_userData;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_141ac0318[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" __int64 BSNavmeshInfoMap_TraverseConnectedNavmeshInfos(BSNavmeshInfoMap* self, void* a2, void* visitor);  // 1411ef920
// 1411ef920
namespace {
struct Arr {
    void* hdr;
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned count;
};
struct EhGuard {
    ~EhGuard() {}
};
}

// sub_1411f01d0  name: BSNavmeshInfoMap::~BSNavmeshInfoMap  // src: COMMONLIB (vtable slot 0x0: virtual ~BSNavmeshInfoMap())
// BSNavmeshInfoMap ctor/scalar-dtor: set vptr, clear global, optionally free (flag bit 0).
BSNavmeshInfoMap* BSNavmeshInfoMap::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411f01d0);
    *(void**)this = BSNavmeshInfoMap_vftable;
    BSNavmeshInfoMap_pInstance = 0;
    // bit 0 of flags requests freeing the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1411ef920  name: BSNavmeshInfoMap::TraverseConnectedNavmeshInfos  // src: LE_MAP (?TraverseConnectedNavmeshInfos@BSNavmeshInfoMap@@QAEXABVBSNavmeshInfo@@AAUIRecursiveVisitor@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411ef920 - door / teleport-link collector. Walks a worklist of cell records (circular list kept in scrap-heap
// nodes {next, prev, payload}; seeded from a2), and for every record
//   * resolves each handle in its u16-counted u32 array (+0x18/+0x22) through a1->vfn[0x10] and, when the visitor
//     a3->vfn[8](record, ref, i >= a2->+0x40) returns 1, appends the ref to the list;
//   * walks its ref-counted object array (+0x10/+0x20): objects that fail the pairwise a[j]->vfn[0x80](&obj) test are
//     resolved to a nav location (ctor sub_1411b65c0) and, via vfn[0x58]/vfn[0x78], a second ref; when the visitor
//     a3->vfn[0x10](record, obj, ref2, loc) returns 1 the location is appended.
// Failure paths format a debug string ("<Unknown Door>" or the object's name) into stack buffers, as retail does.
void BSNavmeshInfoMap::TraverseConnectedNavmeshInfos(void* seed__p, void* visitor /* src: GUESS (medium) */) {
    SKD_FN(1411ef920);
    Struct_1411ef920_seed* seed /* src: GUESS (medium) */ = (Struct_1411ef920_seed*)seed__p;
    char buf39[0x110];
    char buf40[0x110];
    char buf41[0x110];
    char bufName[0x110];
    char bufName2[0x110];
    char bufName3[0x110];
    u64 seedPair[2];  // src: GUESS (low) (two-slot arg to sub_1411f0270)
    u64* worklist = nullptr;  // src: GUESS (medium) (list head, lazily created)
    seedPair[0] = (u64)seed;
    AppendToCircularList(&worklist, seedPair);

    while (worklist && (u64*)*worklist != worklist) {
        u64* entry = (u64*)*worklist;  // src: GUESS (medium) (unlinked list node)
        Struct_1404c4160* record = (Struct_1404c4160*)((Struct_1411ef920_worklist*)entry)->navmeshInfo;  // src: GUESS (medium) (cell record payload)
        *(u64*)((Struct_1411ef920_worklist*)entry)->prev = *entry;
        ((Struct_1411ef920_entry*)(*entry))->prev = ((Struct_1411ef920_worklist*)entry)->prev;
        ((Struct_1411ef920_worklist*)entry)->prev = 0;
        *entry = 0;
        ScrapHeap_Deallocate(scrapHeap(), (u64)entry);

        // Pass 1: handles
        for (unsigned short i = 0; i < record->unk22; ++i) {
            unsigned* handles = (unsigned int*)record->unk18;
            unsigned h = (handles && i < record->unk22) ? handles[i] : 0;
            Opaque_1411ef920_ref* ref = (Opaque_1411ef920_ref*)this->GetNavmeshInfo(h);
            if (ref) {
                bool late = i >= seed->unk40;
                if (((unsigned int (*)(void*, void*, void*, bool))(*(const BSNavmeshInfoMap__IRecursiveVisitor_vtbl**)visitor)->TraversePortal)(visitor, record, ref, late) == 1)
                    listAppend(&worklist, (u64)ref);
            } else {
                BSNavmeshInfo_PrintDebugText((int*)record, buf39, 0x104);
            }
        }

        // Pass 2: ref-counted objects
        unsigned short objIdx = 0;  // src: GUESS (high) (loop index over obj array)
        if (record->unk20) {
            for (;;) {
                Struct_1411ef920_obj* obj = (Struct_1411ef920_obj*)((char**)record->unk10)[objIdx];  // src: GUESS (medium) (ref-counted object)
                if (obj)
                    _InterlockedIncrement((volatile long*)&obj->refCount);
                bool matched = false;  // src: GUESS (medium) (pairwise test hit)
                unsigned short j = 0;  // src: GUESS (medium) (inner pairwise index)
                if (objIdx) {
                    do {
                        if (matched)
                            break;
                        char* tmpObj = (char*)obj;  // src: GUESS (medium) (copy passed by address)
                        if (obj)
                            _InterlockedIncrement((volatile long*)&obj->refCount);
                        char* other = ((char**)record->unk10)[j];  // src: GUESS (medium) (earlier object)
                        unsigned char cmpRes =  // src: GUESS (low)
                            ((BSPathingDoor*)other)->IsEqual(&tmpObj);
                        if (tmpObj)
                            releaseObj0((NiRefObject*)tmpObj);
                        matched = cmpRes != 0;
                        ++j;
                    } while (j < objIdx);
                }
                if (!matched) {
                    Opaque_1411ef920_ref2* ref2 = nullptr;  // src: GUESS (medium) (second ref from vfn[0x78])
                    char navLoc[0x38];  // src: GUESS (medium) (nav location buffer)
                    BSPathingLocation_ctor_b65c0(navLoc);
                    bool ok = false;
                    if (obj && ((BSPathingDoor*)obj)->GetOtherSideDoorLoc(navLoc) &&
                        ((BSPathingDoor*)obj)->GetOtherSideDoor(&ref2) &&
                        BSPathingLocation_ResolveNavMeshInfoOnly(navLoc)) {
                        ok = true;
                        u64 locId = BSPathingLocation_GetBestNavMeshInfo(navLoc);  // src: GUESS (medium) (resolved nav location id)
                        if (locId &&
                            ((unsigned int (*)(void*, void*, void*, void*, unsigned long long))(*(const BSNavmeshInfoMap__IRecursiveVisitor_vtbl**)visitor)->TraverseDoor)(visitor, record, obj, ref2, locId) == 1)
                            listAppend(&worklist, locId);
                    }
                    if (!ok) {
                        BSNavmeshInfo_PrintDebugText((int*)record, buf40, 0x104);
                        nameOf(obj, bufName);
                        nameOf(ref2, bufName2);
                    }
                    BSPathingLocation_dtor_b6ab0(navLoc);
                    if (ref2)
                        releaseObj1((NiRefObject*)ref2);
                } else {
                    BSNavmeshInfo_PrintDebugText((int*)record, buf41, 0x104);
                    nameOf(obj, bufName3);
                }
                if (obj)
                    releaseObj1((NiRefObject*)obj);
                if (++objIdx >= record->unk20)
                    break;
            }
        }
    }
    FreeTeleportLinkList((u64*)&worklist);
}

// sub_1411ef8d0  name: BSNavmeshInfoMap::BSNavmeshInfoMap  // src: FO4_PDB (BSNavmeshInfoMap::BSNavmeshInfoMap, confidence: high; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.64; callees same 0, other 0)
// sub_1411ef8d0 -- BSNavmeshInfoMap ctor: register this as the singleton (DAT_1431ecc58; the null-checked
// base-to-derived adjust of a secondary base at +8 folds to `this`) and set the BSNavmeshInfoMap vtable.
BSNavmeshInfoMap* BSNavmeshInfoMap::Construct_1411ef8d0() {
    SKD_FN(1411ef8d0);
    Struct_1411ef8d0_self* self = (Struct_1411ef8d0_self*)this;
    char* obj = (char*)&self->unk08;  // src: GUESS (medium) derived object reached via the +8 secondary base
    if (obj) obj -= 8;  // null-checked adjust back to the primary base
    (*(char**)&BSNavmeshInfoMap_pInstance) = obj;
    *(void**)self = vtbl_141ac02e0;
    return (BSNavmeshInfoMap*)self;
}

// sub_1411eff00  name: BSNavmeshInfoMap::FindPreferredConnectedNavmeshInfosFromPoint  // src: FO4_PDB (BSNavmeshInfoMap::FindPreferredConnectedNavmeshInfosFromPoint, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 2.06; callees same 1, other 1)
// sub_1411eff00: find-or-insert a2 into BSTArray a5, then run FindPreferredConnectedNavmeshInfosWithinRadius visitor.
__int64 BSNavmeshInfoMap::FindPreferredConnectedNavmeshInfosFromPoint(Struct_14120a0b0* item /* src: GUESS (medium) */, void* userData__p, float radius /* src: GUESS (medium) */, void* infoArray__p) {
    SKD_FN(1411eff00);
    Opaque_1411eff00_userData* userData /* src: GUESS (low) */ = (Opaque_1411eff00_userData*)userData__p;
    Opaque_1411eff00_infoArray* infoArray /* src: GUESS (medium) */ = (Opaque_1411eff00_infoArray*)infoArray__p;
    EhGuard guard;  // src: GUESS (low) (EH unwind guard, no runtime effect)
    Arr* arr = (Arr*)infoArray;  // src: GUESS (medium) (typed view of infoArray)
    unsigned foundIndex = 0xFFFFFFFF;  // src: GUESS (high) (linear scan result, -1 = not found)
    unsigned index = 0;  // src: GUESS (high) (scan counter)
    if (arr->count) {
        do {
            if (foundIndex != 0xFFFFFFFF) break;
            foundIndex = index;
            if (arr->data[index] != item) foundIndex = 0xFFFFFFFF;
            index = index + 1;
        } while (index < arr->count);
        if (foundIndex != 0xFFFFFFFF) goto visit;
    }
    {
        // not present: append via the array's grow/insert helper
        struct {
            void* vt;
            void* arr;
        } allocCtx;  // src: GUESS (medium) (allocator context)
        allocCtx.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocCtx.arr = infoArray;
        unsigned insertIndex = BSTArrayBase_AddUninitialized(&arr->count, &allocCtx, arr->cap, 8u);  // src: GUESS (medium) (returned slot)
        if (insertIndex != 0xFFFFFFFF)
            arr->data[insertIndex] = item;
    }
visit:
    // visitor context carries the squared radius
    struct {
        void* vt;
        void* a;
        void* b;
        float r;
    } visitor;  // src: GUESS (medium) (visitor object)
    visitor.vt = FindPreferredConnectedNavmeshInfosWithinRadiusVisitor_vftable;
    visitor.a = infoArray;
    visitor.b = userData;
    visitor.r = radius * radius;
    return BSNavmeshInfoMap_TraverseConnectedNavmeshInfos(this, item, &visitor);
}
