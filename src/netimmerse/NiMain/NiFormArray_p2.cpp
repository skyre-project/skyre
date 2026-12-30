// NiFormArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFormArray.h
#include "array_element.h"
#include "types/BGSCameraPath.h"
#include "types/NiFormArray.h"
#include <windows.h>
#include "types/TESIdleForm.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "skd_ints.h"

// Opaque_14024af00_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024af00_entry;
extern "C" void NiTLargeArray_Compact(NiFormArray* p);  // 14024af00
extern "C" void NiTLargeArray_SetSize_4afc0(NiFormArray* self, unsigned int newCapacity);  // 14024afc0
extern "C" void* crt_memmove(void* d, const void* s, unsigned long long n);  // 1415a97f2
extern "C" void* crt_NiMalloc(unsigned long long sz);  // 140eac790
extern "C" void crt_NiFree(void* p);  // 140eaca30
extern "C" char DAT_1431df550[];
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e66f8[];
extern "C" char DAT_14182cf70[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* RTDynamicCast_a97da(void* obj, long vfdelta, void* from, void* to, int isRef);  // 1415a97da
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
// Struct_1403b9be0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b9be0_form {
    unsigned char _pad_0[0x28];
    unsigned int idleFormId;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1403b9be0_form) == 0x2C, "Struct_1403b9be0_form layout");
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
namespace {
struct PtrArray {
    void* pad00;
    void** data;
    uint32_t cap;
    uint32_t size;
};
}

// sub_14024acc0  name: NiFormArray::InsertFormAt  // src: FO4_PDB (NiFormArray::InsertFormAt, grow rv6 G1)
long long NiFormArray::InsertFormAt(unsigned int index /* src: GUESS (medium) */, BGSCameraPath* value /* src: GUESS (medium) */) {
    SKD_FN(14024acc0);
    unsigned int idx = index;  // src: GUESS (medium) working copy of index
    long long result;  // src: GUESS (medium) data base pointer, returned at the end
    NiTLargeArray_Compact(this);
    unsigned int freeIdx = this->_freeIdx;  // src: GUESS (medium) snapshot of _freeIdx
    unsigned int capacity = this->_capacity;  // src: GUESS (medium) snapshot of _capacity
    if (idx <= freeIdx) {
        // Index is within the used range: shift the tail up by one slot.
        if (capacity < freeIdx + 1) {
            NiTLargeArray_SetSize_4afc0(this, this->_growthSize + freeIdx + 1);
            freeIdx = this->_freeIdx;
        }
        crt_memmove(ARRAY_ELEMENT(void*, this->_data, (unsigned int)(idx + 1)),
                    ARRAY_ELEMENT(void*, this->_data, idx),
                    8ULL * (unsigned int)(freeIdx - idx));
        unsigned int newFreeIdx = this->_freeIdx + 1;  // src: GUESS (medium)
        this->_freeIdx = newFreeIdx;
        this->_size = newFreeIdx;
        result = (long long)this->_data;
        *ARRAY_ELEMENT(long long, result, idx) = (long long)value;
    } else {
        // Index is past the used range: grow if needed, then store.
        if (idx >= capacity) {
            NiTLargeArray_SetSize_4afc0(this, idx + this->_growthSize);
            freeIdx = this->_freeIdx;
        }
        if (idx < freeIdx) {
            result = (long long)this->_data;
            long long oldValue = *ARRAY_ELEMENT(long long, result, idx);  // src: GUESS (medium)
            if (value) {
                if (!oldValue) {
                    ++this->_size;
                    *ARRAY_ELEMENT(long long, result, idx) = (long long)value;
                    return result;
                }
            } else if (oldValue) {
                --this->_size;
            }
            *ARRAY_ELEMENT(long long, result, idx) = (long long)value;
        } else {
            this->_freeIdx = idx + 1;
            if (value)
                ++this->_size;
            result = (long long)this->_data;
            *ARRAY_ELEMENT(long long, result, idx) = (long long)value;
        }
    }
    return result;
}

// sub_14024aee0  name: NiFormArray::GetFormAt  // src: FO4_PDB (order: between 14024acc0 and 14024af00; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 19, here 19)
// sub_14024aee0: bounds-checked element fetch from a pointer array (data at +8, count at +0x14); null if out of range.
TESIdleForm* NiFormArray::GetFormAt(unsigned index /* src: GUESS (high) */) {
    SKD_FN(14024aee0);
    // _freeIdx bounds the valid entries; anything at or past it is treated as empty.
    if (index >= this->_freeIdx)
        return nullptr;
    return ((TESIdleForm**)this->_data)[index];
}

// sub_14024af00  name: NiTLargeArray<TESForm * __ptr64,NiTMallocInterface<TESForm * __ptr64> >::Compact  // src: FO4_PDB (NiTLargeArray<TESForm * __ptr64,NiTMallocInterface<TESForm * __ptr64> >::Compact, Diaphora partial match (Local affinity, ratio 0.940), agrees with candidate rank 1)
// sub_14024af00 -- compact a pointer array in place (drop nulls), then reallocate it to the new
// count (+0x18), copy, and free the old array via sub_140eaca30.
void NiFormArray::Compact() {
    SKD_FN(14024af00);
    unsigned int count = this->_size;  // src: GUESS (medium)
    if (count == this->_freeIdx) {
        return;
    }
    unsigned int writeIdx = 0;  // src: GUESS (medium)
    unsigned int readIdx = 0;  // src: GUESS (medium)
    if (count != 0 && this->_freeIdx != 0) {
        // Compact: keep non-null entries, preserving order.
        do {
            void** ptrs = (void**)this->_data;  // src: GUESS (medium)
            Opaque_14024af00_entry* entry = (Opaque_14024af00_entry*)ptrs[readIdx];  // src: GUESS (medium)
            if (entry != nullptr) {
                if (ptrs[writeIdx] != entry) {
                    ptrs[writeIdx] = entry;
                }
                writeIdx++;
            }
            readIdx++;
        } while (readIdx < this->_freeIdx);
        count = this->_size;
    }
    void** oldData = (void**)this->_data;  // src: GUESS (medium)
    this->_freeIdx = count;
    this->_capacity = count;
    if (count == 0) {
        this->_data = nullptr;
    } else {
        *(void***)&this->_data = (void**)crt_NiMalloc((unsigned long long)count << 3);
        if (this->_freeIdx != 0) {
            // Copy the surviving pointers into the new buffer.
            unsigned int idx = 0;  // src: GUESS (medium)
            do {
                ((void**)this->_data)[idx] = oldData[idx];
                idx++;
            } while (idx < this->_freeIdx);
        }
    }
    crt_NiFree(oldData);
}

// sub_14024afc0  name: NiTLargeArray<TESForm * __ptr64,NiTMallocInterface<TESForm * __ptr64> >::SetSize  // src: FO4_PDB (NiTLargeArray<TESForm * __ptr64,NiTMallocInterface<TESForm * __ptr64> >::SetSize, grow rv6 G1)
// sub_14024afc0 -- resize a pointer array (+0x8, count +0x10, cap +0x14, live count +0x18) to p2 entries:
// clear slots past the new size (decrementing live count), allocate a new array, copy the old prefix and zero
// the tail, then free the old array via sub_140eaca30.
void NiFormArray::SetCapacity(unsigned int newCapacity /* src: GUESS (medium) */) {
    SKD_FN(14024afc0);
    if (newCapacity == this->_capacity) {
        return;
    }
    unsigned int slot = newCapacity;  // src: GUESS (medium) (first slot past the new capacity)
    if (newCapacity < this->_freeIdx) {
        do {
            if (((void**)this->_data)[slot] != nullptr) {
                ((void**)this->_data)[slot] = nullptr;
                this->_size = (int)this->_size - 1;
            }
            slot = slot + 1;
        } while (slot < this->_freeIdx);
        this->_freeIdx = newCapacity;
    }
    TESForm** oldData = (TESForm**)this->_data;  // src: GUESS (medium) (old slot array, freed at the end; NiFormArray holds forms)
    this->_capacity = newCapacity;
    if (newCapacity == 0) {
        this->_data = nullptr;
    } else {
        TESForm** newData = (TESForm**)crt_NiMalloc((unsigned long long)newCapacity << 3);  // src: GUESS (medium)
        *(TESForm***)&this->_data = newData;
        slot = 0;
        u64 copyIdx = 0;  // src: GUESS (low) (copy loop index)
        if (this->_freeIdx != 0) {
            unsigned int next;  // src: GUESS (low) (copy loop next index)
            do {
                next = (unsigned int)copyIdx + 1;
                newData[copyIdx] = oldData[copyIdx];
                slot = this->_freeIdx;
                copyIdx = next;
            } while (next < slot);
        }
        if (slot < this->_capacity) {
            do {
                copyIdx = slot;
                slot = slot + 1;
                newData[copyIdx] = nullptr;
            } while (slot < this->_capacity);
        }
    }
    crt_NiFree(oldData);
}

// sub_1403b9be0  name: NiFormArray::PlayGlobalIdleForm  // src: GUESS (confidence: low) (fetches form 0x37, resolves its handle at +0x28 to a TESIdleForm, then forwards a 4-slot record to s)
// sub_1403b9be0: looks up type 0x37, resolves a handle via sub_14024aee0, and forwards a 4-slot record to sub_1403ba2c0.
void NiFormArray::PlayGlobalIdleForm(s64 rec0 /* src: GUESS (low) */, s64 rec1 /* src: GUESS (low) */, s64 rec2 /* src: GUESS (low) */, s64 rec3 /* src: GUESS (low) */) {
    SKD_FN(1403b9be0);
    TESForm* form = BGSDefaultObjectManager_GetDefaultObject(0x37);  // src: GUESS (medium)
    if (form) {
        // form+0x28 holds the handle that sub_14024aee0 resolves
        TESIdleForm* idle = this->GetFormAt(((Struct_1403b9be0_form*)form)->idleFormId);  // src: GUESS (low)
        if (idle) {
            long long record[4];  // src: GUESS (medium)
            record[3] = rec3;
            record[1] = rec1;
            if (!rec0)
                rec0 = rec1;  // fall back to rec1 when rec0 is empty
            record[2] = rec2;
            record[0] = rec0;
            idle->VisitIdleTree_1403ba2c0(record);  // src: GUESS (low)
        }
    }
}

// sub_14024aea0  name: NiFormArray::GetIndexForForm  // src: FO4_PDB (order: between 14024acc0 and 14024af00; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 53, here 51)
// sub_14024aea0: find pointer in array at +0x08 (size at +0x14), returning index or -1
uint32_t NiFormArray::GetIndexForForm(BGSCameraPath* item /* src: GUESS (medium) */) {
    SKD_FN(14024aea0);
    const PtrArray* array /* src: GUESS (medium) */ = (const PtrArray*)this;
    uint32_t count;  // src: GUESS (medium)
    if (!item || (count = array->size) == 0)
        return 0xFFFFFFFFu;
    uint32_t index = 0;  // src: GUESS (medium)
    if (count != 0) {
        void** entries = array->data;  // src: GUESS (medium)
        do {
            if (entries[index] == (void*)item)
                return index;  // src: GUESS (low)
            ++index;
        } while (index < count);
    }
    return 0xFFFFFFFFu;
}
