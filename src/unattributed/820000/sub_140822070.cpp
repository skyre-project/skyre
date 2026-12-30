// name: BSTArray<CombatSearchDoor,BSTArrayHeapAllocator>::Add<TESObjectREFR *,BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR,HandleManager> > >  // src: FO4_PDB (??$Add@PEAVTESObjectREFR@@V?$BSPointerHandleSmartPointer@V?$BSPointerHandleManagerInterface@VTESObjectREFR@@VHandleManager@@@@@@@?$BSTArray@UCombatSearchDoor@@VBSTArrayHeapAllocator@@@@QEAAIPEAVTESObjectREFR@@V?$BSPointerHandleSmartPointer@V?$BSPointerHandleManagerInterface@VTESObjectREFR@@VHandleManager@@@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 22.5, 12.2 above the next one)
// sub_140822070 -- find-slot in a BSTArray (via allocator functor), then fill the 12-byte slot with
// two form-ids (cached id if refcount low bits clear, else computed via sub_14017e640).
#include "types/_nested.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_field_ref_release.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_140822070_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140822070_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_140822070_data_el) == 0xC, "Struct_140822070_data_el layout");
}

namespace {
// Struct_140822070_slot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140822070_slot_2 {
    unsigned char _pad_0[0x4];
    unsigned int secondHandle;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140822070_slot_2) == 0x8, "Struct_140822070_slot_2 layout");
}

namespace {
// Struct_140822070_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140822070_slot {
    unsigned long long firstHandle;           // 00  src: GUESS (low)
    unsigned short unk08;               // 08
    unsigned char unk0A;                // 0A
    unsigned char _pad_B[0x5];
};
static_assert(sizeof(Struct_140822070_slot) == 0x10, "Struct_140822070_slot layout");
}

namespace {
// Struct_140822070_refPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140822070_refPtr {
    void* ref;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140822070_refPtr) == 0x8, "Struct_140822070_refPtr layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int n, unsigned int elem);  // 140ce0a20
extern "C" unsigned int* CreateRefHandle(void* out, TESObjectREFR* obj);  // 14017e640
extern "C" int DAT_14219e55c;

extern "C" char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vtable
namespace {
struct Functor {
    void* vt;  // retail stores the BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vtable here (this was a virtual
        // destructor: the compiler vptr made the grow callee call empty methods)
    void* arr;
    Functor(void* a) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~Functor() {}
};
struct RefGuard {
    void* p;
    void* pad;
    RefGuard* self;
    explicit RefGuard(void* v) : p(v) {
        if (v) _InterlockedIncrement((volatile long*)((char*)v + 0x28));
        p = v;
        self = this;
    }
    ~RefGuard() { RelRef(p); }
};
}

extern "C" unsigned sub_140822070(clib::BSTArray<void>* arr /* src: GUESS (medium) */,
                                  TESObjectREFR* refr /* src: GUESS (medium) */,
                                  Struct_140822070_refPtr* refPtr /* src: GUESS (low) */) {
    unsigned idx;  // src: GUESS (medium) slot index returned by the find helper
    {
        Functor allocFunctor((char*)arr);  // src: GUESS (medium) allocator functor passed to the find helper
        idx = BSTArrayBase_AddUninitialized(&arr->size, &allocFunctor, arr->capacity, 12);
        if (idx != 0xffffffffu) {
            TESObjectREFR* cachedRef = (TESObjectREFR*)(refPtr->ref);  // src: GUESS (low)
            RefGuard refGuard((char*)cachedRef);  // src: GUESS (medium) keeps cachedRef alive for this block
            Struct_140822070_slot* slot = (Struct_140822070_slot*)((Struct_140822070_data_el*)arr->data)[(size_t)idx].unk00;  // src: GUESS (medium)
            slot->firstHandle = 0;
            slot->unk08 = 0;
            slot->unk0A = 0;
            unsigned id;  // src: GUESS (medium) form id written into the slot
            if (!refr || (refr->_refCount & 0x3ff) != 0) {
                unsigned outId;  // src: GUESS (medium) form id computed from refr
                CreateRefHandle(&outId, refr);
                id = outId;
            } else
                id = BSUntypedPointerHandle_16_10_hNull;
            *(unsigned*)slot = id;
            if (!cachedRef || (cachedRef->_refCount & 0x3ff) != 0) {
                unsigned outId;  // src: GUESS (medium) form id computed from cachedRef
                CreateRefHandle(&outId, cachedRef);
                id = outId;
            } else
                id = BSUntypedPointerHandle_16_10_hNull;
            ((Struct_140822070_slot_2*)slot)->secondHandle = id;
        }
    }
    RelRef(refPtr->ref);
    return idx;
}
