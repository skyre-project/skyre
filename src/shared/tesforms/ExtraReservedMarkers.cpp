// ExtraReservedMarkers: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraReservedMarkers.h
#include "types/ExtraReservedMarkers.h"
#include "mem_tag_ref20_spin_guards.h"
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401824d0_handleSlot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401824d0_handleSlot {
    unsigned char _pad_0[0x8];
    void* refObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401824d0_handleSlot) == 0x10, "Struct_1401824d0_handleSlot layout");
}
extern "C" char DAT_1421a4280[];
extern "C" float DAT_14324430c;
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned long long, unsigned, unsigned, int);  // 140ce0980
namespace {
struct Guard {
    void* p;  // src: GUESS (medium) (lock pointer released on scope exit)
    __forceinline Guard(void* q /* src: GUESS (high) */) : p(q) { BSReadWriteLock_LockForWrite(q); }
    __forceinline ~Guard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" char vtbl_14182a478[];
extern "C" void BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" void BSReadWriteLock_ctor(void* p);  // 140ce3230
extern "C" void dtor_m_140ce0cb0(void* p);
extern "C" void dtor_m_140ce0970(void* p);
extern "C" void dtor_m_140ce3230(void* p);
namespace {
struct M1 {
    char pad[16];
    M1() { BSTArrayHeapAllocator_ctor(this); }
    ~M1() { dtor_m_140ce0cb0(this); }
};
struct M2 {
    char pad[8];
    M2() { BSTArrayBase_ctor(this); }
    ~M2() { dtor_m_140ce0970(this); }
};
struct M3 {
    char pad[8];
    M3() { BSReadWriteLock_ctor(this); }
    ~M3() { dtor_m_140ce3230(this); }
};
struct Base {
    void* vt;
    void* f8;
    Base() {
        f8 = 0;
        vt = vtbl_14182a478;
    }
};
struct Obj : Base {
    M1 a;
    M2 b;
    M3 c;
    Obj() {}
};
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c
extern "C" char DAT_1417e5f20[];

namespace {
// Struct_1401824d0_entry: a record only this function uses (one 12-byte reserved-marker entry: handle, key, time); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1401824d0_entry {
    unsigned int reserverHandle;                 // 00  handle  src: GUESS (medium)
    int markerIndex;                          // 04  key  src: GUESS (medium)
    float expireTime;                        // 08  expiry time  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401824d0_entry) == 0xC, "Struct_1401824d0_entry layout");
// Struct_1401824d0_obj: a record only this function uses (the object a handle-table slot points to); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1401824d0_obj {
    unsigned char _pad_0[0x8];
    unsigned int handleBits;  // 08  refcount word (handle index in bits 11+)  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401824d0_obj) == 0xC, "Struct_1401824d0_obj layout");
}

// sub_1401824d0  name: ExtraReservedMarkers::GetMarkerReserver  // src: LE_MAP (matched by reading the code, confidence: high: returns the actor handle for a marker index unless expired; used by TESObjectREFR::GetMarkerUser; LE map name)
// sub_1401824d0 -- locked variant of the handle lookup: under the lock at this+0x28, find the
// 12-byte entry (array at +0x10, count +0x20) whose key (+4) equals `key`; if its float (+8)
// exceeds DAT_14324430c and the handle still resolves in the global handle table, return it via
// *out, otherwise remove the entry (sub_140ce0980) and decrement the count. *out is zero when not
// found.
unsigned* ExtraReservedMarkers::sub_1401824d0(unsigned* out /* src: GUESS (high) */, int key /* src: GUESS (high) */) {
    SKD_FN(1401824d0);
    Guard lock((char*)&this->lock);  // holds BSReadWriteLock at +0x28 until return (src: GUESS (low))
    u64 index = 0;  // src: GUESS (medium)
    *out = 0;  // not found unless proven otherwise
    unsigned* countPtr = &this->reservedMarkerArray.size;  // src: GUESS (medium)
    unsigned count = *countPtr;  // src: GUESS (medium)
    if (count != 0) {
        Struct_1401824d0_entry* entries = ((Struct_1401824d0_entry*)this->reservedMarkerArray.data);  // src: GUESS (medium)
        unsigned next;  // src: GUESS (low)
        do {
            if (key == entries[index].markerIndex) {
                if (0.0f < entries[index].expireTime - AITimer_fTimer) {
                    unsigned handle = entries[index].reserverHandle;  // src: GUESS (medium)
                    unsigned handleIndex = handle & 0xfffff;  // src: GUESS (medium)
                    Struct_1401824d0_handleSlot* handleSlot = &((Struct_1401824d0_handleSlot*)BSPointerHandleManager_5_HandleEntries)[(unsigned long long)handleIndex];  // src: GUESS (medium)
                    if (((((unsigned*)handleSlot)[0] >> 0x1a) & 1) && ((((unsigned*)handleSlot)[0] & 0x3f00000) == (handle & 0x3f00000)) &&
                        (((Struct_1401824d0_obj*)handleSlot->refObject)->handleBits >> 0xb) == handleIndex) {
                        *out = handle;
                        break;
                    }
                }
                // stale or invalid entry: remove it by shifting the tail down
                unsigned moveCount = count - (unsigned)index - 1;  // src: GUESS (low)
                if (moveCount > 1) moveCount = 1;
                BSTArrayBase_MoveItems(countPtr, entries, index, count - moveCount, moveCount, 0xc);
                *countPtr = *countPtr - 1;
                break;
            }
            next = (unsigned)index + 1;
            index = next;
        } while (next < *(unsigned*)((char*)this + offsetof(ExtraReservedMarkers, reservedMarkerArray.size)));
    }
    return out;
}

// sub_140303f20  name: ExtraReservedMarkers::ExtraReservedMarkers  // src: LE_MAP (??0ExtraReservedMarkers@@QAE@XZ, matched by the vtables it references: ExtraReservedMarkers)
// sub_140303f20 -- ExtraReservedMarkers constructor: base vtable, +8 = 0, then construct the
// members at +0x10, +0x20, +0x28 via sub_140ce0cb0 / sub_140ce0970 / sub_140ce3230 (each member
// has a destructor, which is what gives retail its per-call EH unwind states).
void* ExtraReservedMarkers::Construct() {
    SKD_FN(140303f20);
    Obj* self = (Obj*)this;
    return new (self) Obj();
}

// sub_1403043d0  name: ExtraReservedMarkers::~ExtraReservedMarkers  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraReservedMarkers())
// sub_1403043d0: BSExtraData-style ctor/dtor shell (conditional holder release, vtable set, optional free of 0x30 bytes)
ExtraReservedMarkers* ExtraReservedMarkers::DeletingDtor(unsigned int flag) {
    SKD_FN(1403043d0);
    try {
        // Release the held buffer at +0x10 first, then reset its count at +0x20.
        if (this->reservedMarkerArray.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->reservedMarkerArray);
            this->reservedMarkerArray.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
        // Install this class's vtable pointer.
        *(void**)this = BSExtraData_vftable;
        // Bit 0 of flag requests freeing the object's storage (deleting-dtor path).
        if (flag & 1)
            operator_delete_sized((char*)this, 0x30);
    } catch (...) {
        throw;
    }
    return this;
}
