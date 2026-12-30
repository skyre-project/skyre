// NiTLargeObjectArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTLargeObjectArray.h
#include "types/NiRefObject.h"
#include "ref_release.h"
#include "mem_ref_release_array_helpers.h"
#include <intrin.h>
#include "types/NiTLargeObjectArray.h"
#include "skd_ints.h"
#include "types/_nested.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140eea120_oldArray: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140eea120_oldArray {
    unsigned long long count;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141084eb0_newRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141084eb0_newRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_NiTLargeObjectArray_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_NiTLargeObjectArray_data_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_141084fb0_oldData: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141084fb0_oldData {
    unsigned long long elementCount;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140ee9c10_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee9c10_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee9c10_slot) == 0x8, "Struct_140ee9c10_slot layout");
}

// Opaque_140eea120_emptyRef2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eea120_emptyRef2;

// Opaque_140eea120_emptyRef3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eea120_emptyRef3;

extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
// sized operator delete[]
namespace {
struct RefObj {
    void** vptr;
    volatile long rc;
};
static __forceinline void Release(RefObj* o) {
    refs::Release((NiRefObject*)o);
}
struct NiPtr {
    RefObj* p;
    NiPtr() : p(0) {}
    ~NiPtr() {
        if (p) Release(p);
    }
    __forceinline NiPtr& operator=(const NiPtr& o) {
        if (p != o.p) {
            if (o.p) _InterlockedIncrement(&o.p->rc);
            RefObj* old = p;
            p = o.p;
            if (old) Release(old);
        }
        return *this;
    }
    __forceinline NiPtr& operator=(RefObj* o) {
        RefObj* old = p;
        if (old != o) {
            if (o) _InterlockedIncrement(&o->rc);
            p = o;
            if (old) Release(old);
        }
        return *this;
    }
    static void* operator new[](size_t n) { return MMAlloc(n); }
    static void operator delete[](void* q, size_t n) { operator_delete_array_sized(q, n); }
};
struct PtrArray {
    void* vptr;
    NiPtr* data;
    unsigned cap;
    unsigned size;
    unsigned count;
};
}
namespace {
struct Rel {
    long long* p;
    __forceinline ~Rel() {
        if (_InterlockedExchangeAdd((long*)&((NiRefObject*)p)->_refCount, -1) == 1) ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" unsigned long long* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void BSFixedString_assign_b11e0(void* dst, void* src);  // 140eb11e0
extern "C" void BSFixedString_MoveAssign(void* dst, void* src);  // 140eb1250
extern "C" void* CreateCountedArray(unsigned n);  // 140ee9880
extern "C" void CRT_EHVectorDestructorIterator(void* p, unsigned long long sz, unsigned long long n, void (*dtor)(void*));  // 1415a7e5c
namespace {
struct FixedStr {
    unsigned long long p;
    ~FixedStr() { BSFixedString_Release(this); }
};
}
namespace {
// Struct_141084eb0_nonEmpty_e: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141084eb0_nonEmpty_e {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_141084eb0_nonEmpty_e) == 0xC, "Struct_141084eb0_nonEmpty_e layout");
}
namespace {
// Struct_141084eb0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141084eb0_slot {
    long long ref;                    // 00  src: GUESS (low)
    unsigned int dword;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141084eb0_slot) == 0x10, "Struct_141084eb0_slot layout");
}
namespace {
struct Rel_141084eb0 {
    volatile long* p;
    ~Rel_141084eb0() {
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1)
            ((void(__fastcall*)(volatile long*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
__forceinline bool nonEmpty(Struct_141084eb0_nonEmpty_e* e) { return *(const __int64*)e != 0 || e->unk08 != 0; }
}
namespace {
// Struct_141084fb0_srcRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141084fb0_srcRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141084fb0_srcRef) == 0xC, "Struct_141084fb0_srcRef layout");
}
namespace {
// Struct_141084fb0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141084fb0_entry {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_141084fb0_entry) == 0xC, "Struct_141084fb0_entry layout");
}
namespace {
// Struct_141084fb0_dstEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141084fb0_dstEntry {
    void* ref;                        // 00  src: GUESS (medium)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141084fb0_dstEntry) == 0x10, "Struct_141084fb0_dstEntry layout");
}
extern "C" void* sub_141084df0(unsigned int n);
extern "C" void NiPointer_dtor_f84d0(void* p);

// sub_140edd670  name: NiTLargeArray<NiPointer<NiObject>,NiTNewInterface<NiPointer<NiObject> > >::SetSize  // src: LE_MAP (?SetSize@?$NiTLargeArray@V?$NiPointer@VNiObject@@@@V?$NiTNewInterface@V?$NiPointer@VNiObject@@@@@@@@QAEXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140edd670 -- array-of-NiPointer SetCapacity(n) (Scaleform/BS ref array: data +8,
// capacity +0x10, size +0x14, live count +0x18).  Shrinking below size releases the dropped
// elements; then a new MemoryManager array of n smart pointers is allocated with new[] (count
// cookie, eh vector ctor/dtor iterators), the old elements are copied (add-ref new, release
// old) and the tail cleared, and the old array is destroyed with delete[].
void NiTLargeObjectArray::SetCapacity(unsigned newCap /* src: GUESS (medium) */) {
    SKD_FN(140edd670);
    NiTLargeObjectArray* arr /* src: GUESS (high) */ = this;
    if (newCap == arr->_capacity) return;
    if (newCap < arr->_freeIdx) {
        for (unsigned i = newCap; i < arr->_freeIdx; ++i) {  // release the dropped tail
            if (((NiPtr*)arr->_data)[i].p) {
                ((NiPtr*)arr->_data)[i] = NiPtr();
                --arr->_size;
            }
        }
        arr->_freeIdx = newCap;
    }
    NiPtr* oldData = (NiPtr*)arr->_data;  // src: GUESS (high)
    arr->_capacity = newCap;
    if (newCap) {
        *(NiPtr**)&arr->_data = new NiPtr[newCap];
        unsigned i = 0;
        unsigned sz = arr->_freeIdx;  // src: GUESS (medium)
        if (sz) {
            do {
                ((NiPtr*)arr->_data)[i] = oldData[i].p;
                ++i;
                sz = arr->_freeIdx;
            } while (i < sz);
        }
        for (i = sz; i < arr->_capacity; ++i) {
            if (((NiPtr*)arr->_data)[i].p) ((NiPtr*)arr->_data)[i] = NiPtr();
        }
    } else {
        arr->_data = 0;
    }
    delete[] oldData;
}

// sub_140ee9c10  name: NiTLargeArray<NiPointer<NiObject>,NiTNewInterface<NiPointer<NiObject> > >::RemoveAll  // src: LE_MAP (?RemoveAll@?$NiTLargeArray@V?$NiPointer@VNiObject@@@@V?$NiTNewInterface@V?$NiPointer@VNiObject@@@@@@@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ee9c10 -- release every refcounted object held in the pointer array at +8 (count at +0x14): clear the slot and drop
// one reference (xadd -1; destroy through vtable slot 1 when it was the last), then reset count/size to zero.
void NiTLargeObjectArray::ClearObjectArray() {
    SKD_FN(140ee9c10);
    unsigned index = 0;  // src: GUESS (medium) loop index over the array
    if ((int)this->_freeIdx == 0) {
        *(long long*)&this->_freeIdx = 0;
        return;
    }
    do {
        Struct_140ee9c10_slot* slot = &((Struct_140ee9c10_slot*)this->_data)[(unsigned long long)index];  // src: GUESS (medium) array element address
        long long* obj = (long long*)slot->refObject;  // src: GUESS (medium) refcounted object in this slot
        if (obj != 0) {
            slot->refObject = 0;
            Rel ref;  // src: GUESS (medium) scope guard that drops one reference
            ref.p = obj;
        }
        index = index + 1;
    } while (index < this->_freeIdx);
    *(long long*)&this->_freeIdx = 0;
}

// sub_140eea120  name: NiTLargeArray<BSFixedString,NiTNewInterface<BSFixedString> >::SetSize  // src: FO4_PDB (NiTLargeArray<BSFixedString,NiTNewInterface<BSFixedString> >::SetSize, confidence: medium; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 0.97; callees same 3, other 3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140eea120 -- resize the capacity of a BSFixedString array {+8 data, +0x10 capacity, +0x14 size,
// +0x18 non-empty count}.  Shrinking resets the dropped non-empty slots to the empty string (un-counting
// them); the data is reallocated (sub_140ee9880 -> array-new with element-count cookie), live entries
// copy-assigned across, the remainder set to the empty string, and the old array destroyed through the
// vector-destructor iterator + sized delete.
void NiTLargeObjectArray::Resize(unsigned newCap /* src: GUESS (high) */) {
    SKD_FN(140eea120);
    if (newCap == this->_capacity) return;
    if (newCap < this->_freeIdx) {
        unsigned idx = newCap;  // src: GUESS (medium) (first slot being dropped)
        do {
            unsigned long long liveVal;  // src: GUESS (low)
            unsigned long long emptyVal;  // src: GUESS (low)
            unsigned long long byteOff = 8ull * idx;  // src: GUESS (medium) (element byte offset)
            {
                FixedStr t;
                u64* emptyRef = BSFixedString_ctor_b0f90(&t, nullptr);  // src: GUESS (medium)
                liveVal = *(unsigned long long*)(byteOff + (char*)this->_data);
                emptyVal = *emptyRef;
            }
            if (liveVal != emptyVal) {
                FixedStr emptyFixed;
                Opaque_140eea120_emptyRef2* emptyRef2 = (Opaque_140eea120_emptyRef2*)BSFixedString_ctor_b0f90(&emptyFixed, nullptr);  // src: GUESS (medium)
                BSFixedString_MoveAssign((char*)this->_data + byteOff, emptyRef2);
                --this->_size;
            }
            ++idx;
        } while (idx < this->_freeIdx);
        this->_freeIdx = newCap;
    }
    char* oldArray = (char*)this->_data;  // src: GUESS (high) (old data pointer, destroyed at end)
    this->_capacity = newCap;
    if (newCap) {
        *(void**)&this->_data = CreateCountedArray(newCap);
        unsigned copyIdx = 0;  // src: GUESS (medium)
        unsigned size = this->_freeIdx;  // src: GUESS (medium) (live element count)
        if (size) {
            do {
                BSFixedString_assign_b11e0(&((unsigned long long*)this->_data)[copyIdx], (char*)&((Struct_Holder_cap_el*)oldArray)[copyIdx]);
                ++copyIdx;
                size = this->_freeIdx;
            } while (copyIdx < size);
        }
        for (; size < this->_capacity; ++size) {
            FixedStr emptySlot;
            Opaque_140eea120_emptyRef3* emptyRef3 = (Opaque_140eea120_emptyRef3*)BSFixedString_ctor_b0f90(&emptySlot, nullptr);  // src: GUESS (medium)
            BSFixedString_MoveAssign(&((unsigned long long*)this->_data)[size], emptyRef3);
        }
    } else {
        this->_data = nullptr;
    }
    if (oldArray) {
        CRT_EHVectorDestructorIterator(oldArray, 8, ((Struct_140eea120_oldArray*)oldArray)[-1].count, BSFixedString_Release);
        operator_delete_array_sized(oldArray - 8, 8ull * ((Struct_140eea120_oldArray*)oldArray)[-1].count + 8);
    }
}

// sub_141084eb0  name: NiTLargeObjectArray::SetAt  // src: GUESS (confidence: high) (puts a smart pointer at an index and keeps the first free index and the number of items that are not null)
// Slot table assign: keeps the non-empty-slot count (+0x18) in sync, swaps the refcounted pointer
// in slot a2 (16-byte slots at +8, count at +0x14) and copies the dword at +8 of the source pair.
unsigned int NiTLargeObjectArray::SetAt(unsigned int index /* src: GUESS (medium) */, clib::BSTArray<void>* src /* src: GUESS (medium) */) {
    SKD_FN(141084eb0);
    Struct_141084eb0_slot* slot;  // src: GUESS (medium)
    if (index >= this->_freeIdx) {
        this->_freeIdx = index + 1;
        if (nonEmpty((Struct_141084eb0_nonEmpty_e*)(__int64*)src))
            ++*(int*)&this->_size;
        slot = &((Struct_141084eb0_slot*)this->_data)[index];
    } else {
        bool srcNonEmpty = nonEmpty((Struct_141084eb0_nonEmpty_e*)(__int64*)src);  // src: GUESS (medium)
        slot = &((Struct_141084eb0_slot*)this->_data)[index];
        if (!srcNonEmpty) {
            if (nonEmpty((Struct_141084eb0_nonEmpty_e*)(__int64*)slot))
                --*(int*)&this->_size;
        } else {
            if (!nonEmpty((Struct_141084eb0_nonEmpty_e*)(__int64*)slot))
                ++*(int*)&this->_size;
        }
    }
    __int64 newRef = (long long)src->data;  // src: GUESS (medium)
    if (slot->ref != newRef) {
        Rel_141084eb0 oldRef;  // src: GUESS (medium)
        oldRef.p = (volatile long*)slot->ref;
        if (newRef)
            _InterlockedIncrement((volatile long*)&((Struct_141084eb0_newRef*)newRef)->refCount[0]);
        slot->ref = newRef;
    }
    unsigned int srcDword = src->capacity;  // src: GUESS (medium)
    slot->dword = srcDword;
    return srcDword;  // src: GUESS (low)
}

// sub_141084fb0  name: NiTLargeObjectArray::SetSize  // src: GUESS (confidence: high) (makes the array larger or smaller: releases what is cut off, moves the smart pointers to the new block and frees the old one)
// Resize refcounted 16-byte entry array at a1 (data +8, count +0x10, cap +0x14, live +0x18) to a2.
char NiTLargeObjectArray::SetSize(unsigned int newCount /* src: GUESS (high) */) {
    SKD_FN(141084fb0);
    char result = 0;  // src: GUESS (medium)
    if (newCount != this->_capacity) {
        if (newCount < this->_freeIdx) {
            unsigned int i = newCount;  // src: GUESS (medium)
            do {
                Struct_141084fb0_entry* entry = (Struct_141084fb0_entry*)&((Struct_NiTLargeObjectArray_data_el*)this->_data)[(unsigned long long)i];  // src: GUESS (medium)
                volatile long* refObj = *(volatile long**)entry;  // src: GUESS (medium)
                if (*(long long*)entry != 0 || entry->unk08 != 0) {
                    if (refObj) {
                        *(void**)entry = 0;
                        // last reference: destroy through the object's vtable slot 1
                        if (_InterlockedExchangeAdd(refObj + 2, -1) == 1)
                            ((NiRefObject*)refObj)->DeleteThis();
                    }
                    entry->unk08 = 0;
                    --*(int*)&this->_size;
                }
                ++i;
            } while (i < this->_freeIdx);
            this->_freeIdx = newCount;
        }
        char* oldData = (char*)this->_data;  // src: GUESS (medium)
        this->_capacity = newCount;
        if (newCount) {
            char* newData = (char*)sub_141084df0(newCount);  // src: GUESS (medium)
            *(char**)&this->_data = newData;
            unsigned int j = 0;  // src: GUESS (medium)
            unsigned int oldCap = this->_freeIdx;  // src: GUESS (medium)
            if (oldCap) {
                do {
                    unsigned long long off = (unsigned long long)j << 4;
                    Struct_141084fb0_dstEntry* srcEntry = (Struct_141084fb0_dstEntry*)(oldData + off);  // src: GUESS (medium)
                    Struct_141084fb0_dstEntry* dstEntry = (Struct_141084fb0_dstEntry*)((char*)this->_data + off);  // src: GUESS (medium)
                    NiRefObject* dstRef = (NiRefObject*)dstEntry->ref;  // src: GUESS (medium)
                    Struct_141084fb0_srcRef* srcRef = (Struct_141084fb0_srcRef*)srcEntry->ref;  // src: GUESS (medium)
                    if ((char*)dstEntry->ref != (char*)srcRef) {
                        // take a new reference on the source before dropping the old one
                        if (srcRef)
                            _InterlockedIncrement((volatile long*)&srcRef->refCount);
                        dstEntry->ref = srcRef;
                        if (dstRef && _InterlockedExchangeAdd((volatile long*)&dstRef->_refCount, -1) == 1)
                            dstRef->DeleteThis();
                    }
                    dstEntry->unk08 = srcEntry->unk08;
                    ++j;
                    oldCap = this->_freeIdx;
                } while (j < oldCap);
            }
            for (; oldCap < this->_capacity; ++oldCap) {
                Struct_141084fb0_entry* entry = (Struct_141084fb0_entry*)&((Struct_NiTLargeObjectArray_data_el*)this->_data)[(unsigned long long)oldCap];  // src: GUESS (medium)
                volatile long* refObj = *(volatile long**)entry;  // src: GUESS (medium)
                if (*(void**)entry) {
                    *(void**)entry = 0;
                    if (_InterlockedExchangeAdd(refObj + 2, -1) == 1)
                        ((NiRefObject*)refObj)->DeleteThis();
                }
                entry->unk08 = 0;
            }
        } else {
            this->_data = nullptr;
        }
        if (oldData) {
            // element count is stored 8 bytes before the data block
            CRT_EHVectorDestructorIterator(oldData, 0x10, ((Struct_141084fb0_oldData*)oldData)[-1].elementCount, NiPointer_dtor_f84d0);
            operator_delete_array_sized(oldData - 0x8,
                                        0x10ULL * ((Struct_141084fb0_oldData*)oldData)[-1].elementCount + 0x8);
        }
    }
    return result;
}
