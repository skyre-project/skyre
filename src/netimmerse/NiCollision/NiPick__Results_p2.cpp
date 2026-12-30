// NiPick__Results: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPick__Results.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPick__Results.cpp.
#include "types/Struct_140f22f60.h"
#include "types/NiPick__Results.h"
#include "types/NiPick.h"
#include "types/BSTriShape.h"
#include "mem_tag_high_counted_ref_rwlock.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f1fd10_idx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f1fd10_idx {
    unsigned char _pad_0[0x20];
    float distance;  // 20  src: GUESS (medium)
};
}
extern "C" void* NiBSScrapAdapter_AllocateFromBSScrap(unsigned long long);  // 14156aca0
extern "C" void NiBSScrapAdapter_DeallocateFromScrap(void*);  // 14156ad00
// Sorted-insert/heap-compaction pass over a pointer array (a1+0x8 data, u16 +0x12/+0x14, u32 size +0x18).
namespace {
// Struct_140f1fc40_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1fc40_candidate {
    unsigned char _pad_0[0x20];
    float distance;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1fc40_candidate) == 0x24, "Struct_140f1fc40_candidate layout");
}
namespace {
// Struct_140f1fc40_element: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1fc40_element {
    unsigned char _pad_0[0x20];
    float distance;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1fc40_element) == 0x24, "Struct_140f1fc40_element layout");
}
namespace {
}
// sub_140f1fd10 -- heap-style slot update: picks the entry with the smallest float key at +0x20
// among the pointer array at self+8 (count self+0x18), then keeps the bounded list (self+0x12
// length, self+0x14 live count) consistent by writing the chosen slot back.
namespace {
// Struct_140f1fd10_minEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f1fd10_minEntry {
    unsigned char _pad_0[0x20];
    float distance;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1fd10_minEntry) == 0x24, "Struct_140f1fd10_minEntry layout");
}
namespace {
// Struct_140f1fd10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NiPick::Results at the same offsets
struct Struct_140f1fd10_self {
    unsigned char _pad_0[0x8];
    void* _data;  // 08
    unsigned char _pad_10[0x2];
    unsigned short _freeIdx;               // 12
    short _size;                        // 14
    unsigned char _pad_16[0x2];
    unsigned int resultsCount;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140f1fd10_self) == 0x20, "Struct_140f1fd10_self layout");
}
namespace {
// Struct_140f22f60_newEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f22f60_newEntry {
    void* ref;                        // 00  src: GUESS (low)
    float pointX;                        // 08  src: GUESS (medium)
    float pointY;                        // 0C  src: GUESS (medium)
    float pointZ;                        // 10  src: GUESS (medium)
    float normalX;                        // 14  src: GUESS (medium)
    float normalY;                        // 18  src: GUESS (medium)
    float normalZ;                        // 1C  src: GUESS (medium)
    int distance;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140f22f60_newEntry) == 0x28, "Struct_140f22f60_newEntry layout");
}
extern "C" unsigned int NiTArray_SetSize_230c0(void*, unsigned int, void*);
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// sub_140f230c0  name: NiTArray<NiPick::Record *,NiTScrapHeapInterface<NiPick::Record *> >::SetSize  // src: LE_MAP (?SetSize@?$NiTArray@PAVRecord@NiPick@@V?$NiTScrapHeapInterface@PAVRecord@NiPick@@@@@@QAEXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f230c0 -- sparse slot array SetAt(idx, *val): grow storage (u16 cap +0x10, used +0x12, nonnull count +0x14, growBy +0x16, data +8)
// when idx >= cap (sub_14156aca0 alloc, copy, zero-fill, sub_14156ad00 free), then store *val at idx and maintain used/nonnull counts.
unsigned NiPick__Results::SetAt(unsigned idx /* src: GUESS (medium) */, long long* value /* src: GUESS (medium) */) {
    SKD_FN(140f230c0);
    long long oldData;  // src: GUESS (medium) data block before regrow
    unsigned short nextIdx;  // src: GUESS (low) loop step
    if (this->_capacity <= idx) {
        unsigned grownCap = idx + this->_growthSize;  // src: GUESS (medium) idx + growBy
        if (grownCap != this->_capacity) {
            unsigned short capOrCount;  // src: GUESS (low) new capacity, then copy count
            if (grownCap < this->_freeIdx) {
                capOrCount = grownCap;
                unsigned long long slot = grownCap & 0xffff;  // src: GUESS (low) loop index
                if (capOrCount < this->_freeIdx) {
                    do {
                        // clear entries past the new capacity that were non-null
                        if (((long long*)*(long long*)&this->_data)[slot] != 0) {
                            ((long long*)*(long long*)&this->_data)[slot] = 0;
                            *(short*)&this->_size = (short)this->_size - 1;
                        }
                        nextIdx = (short)slot + 1;
                        slot = nextIdx;
                    } while (nextIdx < this->_freeIdx);
                }
                this->_freeIdx = capOrCount;
            } else {
                capOrCount = this->_growthSize + (short)idx;
            }
            oldData = (long long)this->_data;
            this->_capacity = capOrCount;
            if (grownCap == 0) {
                this->_data = nullptr;
            } else {
                Struct_140f22f60* newData = (Struct_140f22f60*)NiBSScrapAdapter_AllocateFromBSScrap((unsigned long long)capOrCount << 3);  // src: GUESS (medium) new slot array
                unsigned long long slot = 0;  // src: GUESS (low) loop index
                *(void**)&this->_data = newData;
                capOrCount = 0;
                if ((short)this->_freeIdx != 0) {
                    // copy the used prefix of the old block into the new one
                    do {
                        nextIdx = (short)slot + 1;
                        ((long long*)this->_data)[slot] = ((long long*)oldData)[slot];
                        capOrCount = this->_freeIdx;
                        slot = nextIdx;
                    } while (nextIdx < capOrCount);
                }
                if (capOrCount < this->_capacity) {
                    // zero-fill the rest of the new block
                    do {
                        slot = capOrCount;
                        capOrCount = capOrCount + 1;
                        ((long long*)this->_data)[slot] = 0;
                    } while (capOrCount < this->_capacity);
                }
            }
            NiBSScrapAdapter_DeallocateFromScrap((void*)oldData);
        }
    }
    if (idx < this->_freeIdx) {
        oldData = (long long)this->_data;
        long long oldVal = ((long long*)oldData)[(unsigned long long)idx];  // src: GUESS (medium) previous slot value
        // keep the nonnull count in sync with the zero/non-zero transition
        if (*value == 0) {
            if (oldVal != 0) *(short*)&this->_size = (short)this->_size - 1;
        } else if (oldVal == 0) {
            this->_size = (short)this->_size + 1;
        }
    } else {
        // idx extends the used range
        this->_freeIdx = (short)idx + 1;
        if (*value != 0) this->_size = (short)this->_size + 1;
        oldData = (long long)this->_data;
    }
    ((long long*)oldData)[(unsigned long long)idx] = *value;
    return idx;
}

// sub_140f1fc40  name: NiPick::Results::SortResults  // src: LE_MAP (?SortResults@Results@NiPick@@QAEXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Sorted-insert/heap-compaction pass over a pointer array (a1+0x8 data, u16 +0x12/+0x14, u32 size +0x18).
void NiPick__Results::SortResults() {
    SKD_FN(140f1fc40);
    NiPick__Results* self /* src: GUESS (medium) */ = this;
    NiPick__Results* container = self;  // src: GUESS (medium) array object: data +0x8, u16 +0x12/+0x14, u32 count +0x18
    unsigned count;  // src: GUESS (high) element count at +0x18
    unsigned i;  // src: GUESS (medium) outer index
    unsigned next;  // src: GUESS (medium) i + 1
    unsigned j;  // src: GUESS (medium) inner index
    unsigned size;  // src: GUESS (low) count cached across the loop
    Struct_140f1fc40_element* element;  // src: GUESS (medium) element being sifted
    char** slots;  // src: GUESS (medium) pointer array at +0x8
    Struct_140f1fc40_candidate* candidate;  // src: GUESS (medium) candidate element at index j
    char** reloaded;  // src: GUESS (low) reloaded array pointer
    count = container->resultsCount;
    i = 0;
    if (!count) return;
outer:
    next = i + 1;
    j = i + 1;
    element = (Struct_140f1fc40_element*)((char**)container->_data)[i];
    size = count;
    if (i + 1 < count) goto inner;
    goto l14;
inner:
    slots = (char**)container->_data;
    candidate = (Struct_140f1fc40_candidate*)slots[j];
    // compare float key at +0x20; swap when element is greater
    if (element->distance > candidate->distance) goto swap;
l13:
    size = container->resultsCount;
    if (++j >= size) goto l14;
    goto inner;
l14:
    ++i;
    count = size;
    if (next >= size) return;
    goto outer;
swap:
    // grow the used-slot count if the slot was past the end
    if (j < container->_freeIdx) {
        if (candidate) goto store;
    } else {
        container->_freeIdx = j + 1;
    }
    ++container->_size;
store:
    slots[j] = (char*)element;
    reloaded = (char**)container->_data;
    if (i < container->_freeIdx) {
        if (reloaded[i]) goto l12;
    } else {
        container->_freeIdx = i + 1;
    }
    ++container->_size;
l12:
    reloaded[i] = (char*)candidate;
    element = (Struct_140f1fc40_element*)candidate;
    goto l13;
}

// sub_140f1fd10  name: NiPick::Results::FindClosest  // src: LE_MAP (?FindClosest@Results@NiPick@@QAEXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140f1fd10 -- heap-style slot update: picks the entry with the smallest float key at +0x20
// among the pointer array at self+8 (count self+0x18), then keeps the bounded list (self+0x12
// length, self+0x14 live count) consistent by writing the chosen slot back.
void NiPick__Results::FindClosest() {
    SKD_FN(140f1fd10);
    Struct_140f1fd10_self* self = (Struct_140f1fd10_self*)this;
    unsigned int entryCount = self->resultsCount;  // src: GUESS (medium) array element count at +0x18
    if (entryCount != 0) {
        long long* slots = (long long*)self->_data;  // src: GUESS (medium) pointer array at +0x08
        unsigned int minIndex = 0;  // src: GUESS (medium) index of the chosen entry
        long long firstEntry = slots[0];  // src: GUESS (medium) original value of slot 0
        unsigned int idx = 1;  // src: GUESS (medium) loop index
        long long minEntry = firstEntry;  // src: GUESS (medium) entry with the smallest key so far
        unsigned int prevMinIndex = 0;  // src: GUESS (medium) previous best index, carried through the loop
        if (1 < entryCount) {
            // find the entry whose float key at +0x20 is smallest
            do {
                minIndex = prevMinIndex;
                if (((Struct_140f1fd10_idx*)slots[idx])->distance < ((Struct_140f1fd10_minEntry*)minEntry)->distance) {
                    minIndex = idx;
                    minEntry = slots[idx];
                }
                idx = idx + 1;
                prevMinIndex = minIndex;
            } while (idx < entryCount);
        }
        // keep the live count in step with whether slots become empty or filled
        if (minIndex < self->_freeIdx) {
            if (firstEntry == 0) {
                if (slots[minIndex] != 0) self->_size = self->_size - 1;
            } else if (slots[minIndex] == 0) {
                self->_size = self->_size + 1;
            }
        } else {
            self->_freeIdx = (short)minIndex + 1;
            if (firstEntry != 0) self->_size = self->_size + 1;
        }
        slots[minIndex] = firstEntry;
        if (self->_freeIdx == 0) {
            self->_freeIdx = 1;
            if (minEntry != 0) self->_size = self->_size + 1;
            *((long long*)self->_data) = minEntry;
            self->resultsCount = 1;
            return;
        }
        slots = (long long*)self->_data;
        if (minEntry == 0) {
            if (*slots != 0) self->_size = self->_size - 1;
        } else if (*slots == 0) {
            self->_size = self->_size + 1;
            *slots = minEntry;
            self->resultsCount = 1;
            return;
        }
        *slots = minEntry;
        self->resultsCount = 1;
    }
}

// sub_140f22f60  name: NiPick::Results::AddNew  // src: LE_MAP (?AddNew@Results@NiPick@@QAEPAVRecord@2@PAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f22f60 -- append/assign a ref-counted object into a slot-array of 0x28-byte entries (self+0x20 array, +0x32 cap, +0x38 cursor):
// if the cursor is inside the array, replace entry->ref (AddRef new, release old via vtbl[1]); else allocate a new entry
// (sub_14156aca0(0x28)), init two vec3 from DAT_14331c458.. globals, store ref, and insert with sub_140f230c0. Cursor++; returns entry. (src: GUESS (low))
void* NiPick__Results::AddNew(BSTriShape* ref /* src: GUESS (medium) */) {
    SKD_FN(140f22f60);
    NiPick* self = (NiPick*)this;
    char* entry;  // src: GUESS (high)
    if (self->pickResults.resultsCount < (unsigned)self->pickResults._freeIdx) {
        entry = ((char**)self->pickResults._data)[(unsigned long long)self->pickResults.resultsCount];
        char* oldRef = *(char**)entry;  // src: GUESS (high)
        if (oldRef != (char*)ref) {
            if (ref) _InterlockedIncrement((volatile long*)&ref->_refCount);
            *(char**)entry = (char*)ref;
            ReleaseV1(oldRef);
        }
    } else {
        Struct_140f22f60_newEntry* newEntry;  // src: GUESS (high)
        try {
            newEntry = (Struct_140f22f60_newEntry*)((long long (*)(unsigned int))NiBSScrapAdapter_AllocateFromBSScrap)(0x28);
        } catch (...) { throw; }
        entry = (char*)newEntry;
        newEntry->ref = 0;
        newEntry->pointX = NiPoint3_ZERO;
        newEntry->pointY = g_HighProcessData_ctor_float;
        newEntry->pointZ = g_HighProcessData_ctor_float_2;
        newEntry->normalX = NiPoint3_ZERO;
        newEntry->normalY = g_HighProcessData_ctor_float;
        newEntry->normalZ = g_HighProcessData_ctor_float_2;
        newEntry->distance = 0;
        if (ref) {
            _InterlockedIncrement((volatile long*)&ref->_refCount);
            newEntry->ref = ref;
        }
        // insert into the array at the cursor; the entry pointer is passed by address
        try {
            NiTArray_SetSize_230c0(&self->pickResults, self->pickResults._freeIdx, &entry /* src: GUESS (low) */);
        } catch (...) { throw; }
        entry = (char*)newEntry;
    }
    *(int*)&self->pickResults.resultsCount += 1;
    return entry;  // src: GUESS (low)
}
