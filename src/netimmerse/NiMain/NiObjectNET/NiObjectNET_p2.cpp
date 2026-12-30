// NiObjectNET: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiObjectNET.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiObjectNET.cpp.
#include "types/Struct_140eeb530.h"
#include "types/NiExtraData.h"
#include "types/NiObjectNET.h"
#include <string.h>
#include "types/NiTimeController.h"
#include <intrin.h>
#include "types/NiMultiTargetTransformController.h"
#include "mem_tag_scope_field64.h"
#include "types/NiObject.h"
#include "skd_ints.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
struct Struct_140eeb7a0_entry;
}

// Opaque_140eeb530_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eeb530_tmp;

namespace {
// Struct_140eeb7a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eeb7a0_entry {
    unsigned char _pad_0[0x8];
    Struct_140eeb7a0_entry* parentRtti;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eeb7a0_entry) == 0x10, "Struct_140eeb7a0_entry layout");
}
typedef long long i64;
extern "C" bool BSFixedString_IsEmpty(i64* key);  // 140eb1270
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510
extern "C" i64* NiExtraData_GetName(void* elem);  // 140ef9b40
extern "C" char DAT_14331c618[];
namespace {
struct LockGuard {
    void* lock;
    explicit LockGuard(void* l) : lock(l) { BSReadWriteLock_LockForRead(l); }
    ~LockGuard() { BSReadWriteLock_UnlockForRead(lock); }
};
}
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void NiObjectNET_SetExtraDataSize_eb6d0(NiObjectNET*, unsigned, void*, void*);  // 140eeb6d0
namespace {
struct LockG {
    void* l;
    __forceinline LockG(void* p) : l(p) { BSReadWriteLock_LockForWrite((volatile unsigned long*)p); }
    __forceinline ~LockG() { BSReadWriteLock_UnlockForWrite((char*)l); }
};
}
namespace {
struct LockGuard_140eeb080 {
    char* l;
    LockGuard_140eeb080(char* p) : l(p) { BSReadWriteLock_LockForWrite((volatile unsigned long*)p); }
    ~LockGuard_140eeb080() { BSReadWriteLock_UnlockForWrite(l); }
};
}
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(char* str);  // 140eaca30
namespace {
struct LockGuard_140eeb210 {
    void* lock;  // src: GUESS (high) lock object passed to BSReadWriteLock calls
    LockGuard_140eeb210(void* l /* src: GUESS (high) */) : lock(l) { BSReadWriteLock_LockForWrite((volatile unsigned long*)l); }
    ~LockGuard_140eeb210() { BSReadWriteLock_UnlockForWrite((char*)lock); }
};
}
namespace {
struct Lock {
    void* l;
    Lock(void* p) : l(p) { BSReadWriteLock_LockForWrite((volatile unsigned long*)p); }
    ~Lock() { BSReadWriteLock_UnlockForWrite((char*)l); }
};
}
extern "C" char vtbl_141a47998[];
extern "C" void NiObject_ctor(NiObject*);  // 140edcbc0
struct NiObjectNET;
extern "C" void BSFixedString_Release(void*);
extern "C" volatile long DAT_14331c620;
extern "C" char vtbl_1417fffb8[];
// NiRefObject::vftable
namespace {
struct Node {
    void* vt;
    char pad8[8];
    unsigned long long name;
    char* link;
    char* kids;
    unsigned short count;
    unsigned short cap;
    ~Node() {
        vt = vtbl_141a47998;
        if (count) {
            ((void (*)(void*))BSReadWriteLock_LockForWrite)(ExtraDataLock);
            short i = count - 1;
            for (; i >= 0; --i) ((void (*)(NiObjectNET*, unsigned short))NiObjectNET_SetExtraDataSize_eb6d0)((NiObjectNET*)this, i);
            ((void (*)(void*))BSReadWriteLock_UnlockForWrite)(ExtraDataLock);
        }
        ((void (*)(const char*))crt_NiFree)(kids);
        kids = 0;
        *(unsigned*)&count = 0;
        char* linkRef = link;  // src: GUESS (low) -- refcounted link at +0x18
        if (linkRef && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)linkRef)->_refCount, -1) == 1)
            ((NiRefObject*)linkRef)->DeleteThis();
        BSFixedString_Release(&name);
        vt = vtbl_1417fffb8;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    }
};
}

// sub_140eeae90  name: NiObjectNET::GetExtraData  // src: LE_MAP (?GetExtraData@NiObjectNET@@QBEPAVNiExtraData@@ABVBSFixedString@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140eeae90 -- find-by-key in a sorted pointer array (array ptr @this+0x20, ushort count @+0x28)
// under the global lock DAT_14331c618 (acquire sub_140ce3250 / release sub_140ce3510, RAII).
// Returns the matching element, or 0 if sub_140eb1270(key) says not-searchable or no match.
// Binary search over int16 bounds; element key = *sub_140ef9b40(elem) (a 64-bit id), compared
// against *keyPtr.
NiExtraData* NiObjectNET::GetExtraData(long long* kKey /* name src: FO4_PDB */) {
    SKD_FN(140eeae90);
    if (!BSFixedString_IsEmpty(kKey)) {
        LockGuard g(ExtraDataLock);  // src: GUESS (low) RAII lock held for the search
        short lo = 0;  // src: GUESS (high) lower search bound
        short hi = this->extraDataSize - 1;  // src: GUESS (high) upper search bound
        while (lo <= hi) {
            short mid = (hi + lo) >> 1;  // src: GUESS (high) midpoint index
            i64 key = *kKey;  // src: GUESS (medium) search key value
            i64 diff = key - *NiExtraData_GetName(this->extra[mid]);  // src: GUESS (medium) key delta vs element id
            if (diff == 0)
                return this->extra[mid];
            if (diff <= 0)
                hi = mid - 1;
            short nlo = mid + 1;  // src: GUESS (low) next low bound candidate
            if (diff <= 0)
                nlo = lo;
            lo = nlo;
        }
    }
    return nullptr;
}

// sub_140eeaf80  name: NiObjectNET::RemoveExtraData  // src: LE_MAP (order: between 140eeae90 and 140eeb080, callees or strings agree)
// sub_140eeaf80 -- remove a key from a sorted array of handles (count short at +0x28, entries at +0x20) under the global
// lock DAT_14331c618: bail if sub_140eb1270(key) says it is excluded; otherwise binary-search by the 64-bit key resolved
// through sub_140ef9b40, and on a hit delete that slot via sub_140eeb6d0.
bool NiObjectNET::RemoveExtraData(long long* key /* src: GUESS (medium) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */) {
    SKD_FN(140eeaf80);
    if ((short)this->extraDataSize != 0) {
        LockG g(ExtraDataLock);  // src: GUESS (medium) global lock guard
        if (((char (*)(void*))BSFixedString_IsEmpty)(key) != 0) return false;
        short lo = 0;  // src: GUESS (medium) binary search low bound
        short hi = (short)this->extraDataSize - 1;  // src: GUESS (medium) binary search high bound
        if (lo <= hi) {
            do {
                short mid = ((int)hi + (int)lo) >> 1;  // src: GUESS (medium) binary search midpoint
                long long k = *key;  // src: GUESS (medium) key value for comparison
                s64* e = NiExtraData_GetName(((void**)this->extra)[(long long)mid]);  // src: GUESS (medium) resolved entry key
                long long d = k - *e;  // src: GUESS (medium) signed comparison difference
                if (d == 0) {
                    NiObjectNET_SetExtraDataSize_eb6d0(this, (unsigned short)mid, arg3, arg4);
                    return true;
                }
                if (d <= 0)
                    hi = mid - 1;
                else
                    lo = mid + 1;
            } while (lo <= hi);
        }
    }
    return false;
}

// sub_140eeb080  name: NiObjectNET::RemoveAllExtraData  // src: LE_MAP (order: between 140eeae90 and 140eeb360, callees or strings agree)
// Locked bounds check at this+0x28; calls sub_140eeb6d0 when idx is in range. Returns 1 if called.
unsigned int NiObjectNET::RemoveAllExtraData(unsigned short idx /* src: GUESS (high) */) {
    SKD_FN(140eeb080);
    unsigned char called;  // src: GUESS (medium)
    LockGuard_140eeb080 guard(ExtraDataLock);  // src: GUESS (medium)
    if (idx >= this->extraDataSize) {
        called = 0;
    } else {
        this->RemoveExtraDataAt(idx);
        called = 1;
    }
    return called;  // src: GUESS (low)
}

// sub_140eeb210  name: NiObjectNET::SetExtraDataSize  // src: LE_MAP (?SetExtraDataSize@NiObjectNET@@QAE_NG@Z, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 5.3)
// sub_140eeb210: grow/allocate the capacity of a pointer array (8-byte elements) embedded in an object:
//   +0x20 = data, +0x28 = u16 count, +0x2a = u16 capacity. Returns 0 if newCap == 0.
// When there is no previous capacity: allocate and set count = 0; otherwise allocate a new block, copy
// `count` elements, free the old block. All under the global lock at DAT_14331c618.
char NiObjectNET::GrowExtraDataArray(unsigned short newCap /* src: GUESS (high) */) {
    SKD_FN(140eeb210);
    if (!newCap)
        return 0;
    LockGuard_140eeb210 g(ExtraDataLock);  // src: GUESS (high) lock held for the whole resize
    u64 bytes = (unsigned long long)newCap * 8;  // src: GUESS (medium) byte size of new block
    unsigned short oldCap = this->maxSize;  // src: GUESS (medium) previous capacity
    this->maxSize = newCap;
    if (oldCap == 0) {
        this->extra = (NiExtraData**)crt_NiMalloc(bytes);
        this->extraDataSize = 0;
    } else {
        Struct_140eeb530* nb = (Struct_140eeb530*)crt_NiMalloc(bytes);  // src: GUESS (medium) replacement block
        memcpy(nb, this->extra, (unsigned long long)this->extraDataSize * 8);
        crt_NiFree((char*)this->extra);
        this->extra = (NiExtraData**)nb;
    }
    return 1;
}

// sub_140eeb2d0  name: NiObjectNET::PrependController  // src: LE_MAP (?PrependController@NiObjectNET@@QAEXPAVNiTimeController@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eeb2d0 -- rebind two intrusive refcounted slots: newController's slot at +0x40 and self's slot at +0x18
// take the new referent (interlocked increment) and drop the old one (interlocked decrement; vt[1] on zero).
void NiObjectNET::PrependController(NiTimeController* newController /* src: GUESS (high) */) {
    SKD_FN(140eeb2d0);
    if (newController == 0) return;
    NiTimeController* cur = this->controllers;  // src: GUESS (medium)
    NiTimeController* oldNext = newController->next;  // src: GUESS (medium)
    if (oldNext != cur) {
        if (cur != 0) _InterlockedIncrement((volatile long*)&cur->_refCount);
        newController->next = cur;
        if (oldNext != 0) {
            if (_InterlockedExchangeAdd((volatile long*)&oldNext->_refCount, -1) == 1)
                oldNext->DeleteThis();
        }
    }
    NiTimeController* ctrl = this->controllers;  // src: GUESS (low)
    if (ctrl != newController) {
        _InterlockedIncrement((volatile long*)&newController->_refCount);
        this->controllers = newController;
        if (ctrl != 0) {
            if (_InterlockedExchangeAdd((volatile long*)&ctrl->_refCount, -1) == 1)
                ctrl->DeleteThis();
        }
    }
}

// sub_140eeb530  name: NiObjectNET::InsertExtraData  // src: LE_MAP (?InsertExtraData@NiObjectNET@@QAE_NPAVNiExtraData@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140eeb530 -- add a refcounted child to the sorted u16-counted child array (+0x20 data, +0x28 count,
// +0x2a capacity) under the global object lock.  Null -> false.  First element: allocate an 8-byte block
// (count = capacity = 1).  Otherwise grow (capacity*2+1, memcpy, free old) when full, append, null-fill the
// spare slots, then bubble the new entry down by comparing keys (*sub_140ef9b40(child)): a larger previous
// key swaps; an equal key means a duplicate, so the entry is removed again (sub_140eeb6d0) and false is
// returned; true otherwise.
char NiObjectNET::InsertExtraData(NiExtraData* pkExtra /* name src: FO4_PDB */) {
    SKD_FN(140eeb530);
    if (!pkExtra) return 0;
    _InterlockedIncrement((volatile long*)&pkExtra->_refCount);
    Lock lk(ExtraDataLock);  // src: GUESS (medium) (global object lock guard)
    char ok;  // src: GUESS (medium) (result flag, 1 = inserted)
    if (this->maxSize < 1) {
        // empty array: count and capacity both become 1 (packed into one 32-bit store)
        *(unsigned*)&this->extraDataSize = 0x10001;
        Struct_140eeb530* block = (Struct_140eeb530*)crt_NiMalloc(8);  // src: GUESS (medium) (new 8-byte element block)
        this->extra = (NiExtraData**)block;
        block->unk00 = pkExtra;
        ok = 1;
    } else {
        unsigned short count = this->extraDataSize;  // src: GUESS (medium) (current element count)
        void** data;  // src: GUESS (medium) (element array base)
        if (count == this->maxSize) {
            // full: grow capacity to 2*n+1 and move the elements
            unsigned newCap = (unsigned short)(2 * count + 1);  // src: GUESS (medium) (grown capacity)
            this->maxSize = newCap;
            data = (void**)crt_NiMalloc(8ull * newCap);
            memcpy(data, this->extra, 8ull * this->extraDataSize);
            crt_NiFree((char*)this->extra);
            this->extra = (NiExtraData**)data;
            count = this->extraDataSize;
        } else {
            data = (void**)this->extra;
        }
        data[count] = pkExtra;
        unsigned short s = ++this->extraDataSize;  // src: GUESS (low) (fill cursor)
        if (s < this->maxSize) {
            // null-fill the spare slots
            do {
                ((void**)this->extra)[s] = 0;
                ++s;
            } while (s < this->maxSize);
            s = this->extraDataSize;
        }
        unsigned short i = s - 1;  // src: GUESS (medium) (index of the new entry)
        ok = 1;
        // bubble the new entry down to its sorted position
        while (i != 0) {
            long long keyDiff = *NiExtraData_GetName(((void**)this->extra)[i - 1]);  // src: GUESS (low) (key comparison delta)
            keyDiff -= *NiExtraData_GetName(((void**)this->extra)[i]);
            if (keyDiff == 0) {
                // duplicate key: remove the entry again
                this->RemoveExtraDataAt(i);
                ok = 0;
                break;
            }
            if (keyDiff <= 0) break;
            void** slot = (void**)this->extra + i;  // src: GUESS (low) (slot pointer at index i)
            Opaque_140eeb530_tmp* tmp = (Opaque_140eeb530_tmp*)slot[-1];  // src: GUESS (low) (swap temp)
            slot[-1] = *slot;
            ((void**)this->extra)[i] = tmp;
            --i;
        }
    }
    return ok;  // src: GUESS (low)
}

// sub_140eeb7a0  name: NiObjectNET::GetController  // src: FO4_PDB (NiObjectNET::GetController, exact hash of the masked bytes, unique on both sides)
// sub_140eeb7a0 -- walk the chain starting at +0x18 (next via +0x40); for each node iterate the
// list returned by vslot 2 (next via +8) looking for x. Returns the owning node or 0.
NiMultiTargetTransformController* NiObjectNET::GetController(void* pkRTTI /* name src: FO4_PDB */) {
    SKD_FN(140eeb7a0);
    NiTimeController* ctrl = this->controllers;  // head of the controller chain at +0x18  // src: GUESS (medium)
    while (ctrl) {
        for (Struct_140eeb7a0_entry* entry = (Struct_140eeb7a0_entry*)(void**)ctrl->GetRTTI(); entry; entry = entry->parentRtti)  // src: GUESS (low)
            if (entry == pkRTTI) return (NiMultiTargetTransformController*)ctrl;
        ctrl = ctrl->next;  // next controller at +0x40  // src: GUESS (medium)
    }
    return nullptr;
}

// sub_140eeb940  name: NiObjectNET::NiObjectNET  // src: LE_MAP (??0NiObjectNET@@IAE@XZ, matched by the vtables it references: NiObjectNET)
// sub_140eeb940 -- NiObjectNET-derived ctor: base init, vtable, zero the name/extra-data/controller fields.
NiObjectNET* NiObjectNET::Construct() {
    SKD_FN(140eeb940);
    NiObject_ctor(this);
    (*(void**)this) = vtbl_141a47998;
    this->name.data = nullptr;
    this->controllers = 0;
    this->extra = 0;
    // zeroes extraDataSize and maxSize together (4 bytes at 0x28)
    *(uint32_t*)&this->extraDataSize = 0;
    return this;
}

// sub_140eeabc0  name: NiObjectNET::~NiObjectNET  // src: GUESS (confidence: medium) (dtor body: vptr NiObjectNET, child detach, NiRefObject vptr)
// sub_140eeabc0 -- NiObjectNET-style destructor body (no delete): vptr = NiObjectNET, then under the global
// object lock (sub_140ce32d0 / sub_140ce3520 on DAT_14331c618) detach all u16-counted children from last to
// first (sub_140eeb6d0), free the child array, zero it, release the refcounted link at +0x18 (rc at +8,
// destroy via vtbl[1] at zero), destroy the name handle at +0x10 and finish as NiRefObject (vptr
// vtbl_1417fffb8, --instance counter DAT_14331c620).  Returns the final vptr.
void* NiObjectNET::Destruct_140eeabc0() {
    SKD_FN(140eeabc0);
    Node* self = (Node*)this;
    self->Node::~Node();
    return vtbl_1417fffb8;
}
