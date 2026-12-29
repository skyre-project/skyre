// TESFileArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFileArray.h
#include "types/TESFileArray.h"
#include "types/_nested.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "types/TESFile.h"
#include "types/FormEntryArray.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" char** DAT_1421a37e8;
extern "C" unsigned DAT_1421a37f0;
extern "C" unsigned DAT_1421a37f8;
struct MemoryManager;
namespace {
// Struct_1401e2170_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e2170_entry {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1401e2170_entry) == 0xC, "Struct_1401e2170_entry layout");
}
extern "C" char vtbl_1417e16e8[];
extern "C" long long* TESFileArray_ctor(void*, void*, void*);  // 1401e26c0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
// 140ce0a20
namespace {
struct Functor {
    void* vt;
    void* arr;
    __forceinline Functor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    ~Functor() {}
};
struct Node {
    static void* operator new(unsigned long long) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
    }
    static void operator delete(void*) {}
    Node(void* first /* src: GUESS (medium) */, void* second /* src: GUESS (medium) */) { TESFileArray_ctor(this, first, second); }
};
}
struct FormEntryArray;
namespace {
// Struct_1401e2300_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e2300_cand {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1401e2300_cand) == 0xC, "Struct_1401e2300_cand layout");
}
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void*, unsigned long long, unsigned long long);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void*);  // 140cddfd0
extern "C" void BSStaticArray_TESFile_AllocateElements(FormEntryArray*);  // 1401e2d10
extern "C" void* TESFileArray_GetOrCreate(void*, unsigned int);  // 1401e29b0
// 140ce0a20
namespace {
struct Functor_1401e2300 {
    void* vt;
    void* arr;
    __forceinline Functor_1401e2300(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    ~Functor_1401e2300() {}
};
struct Scrap {
    char** p;
    __forceinline Scrap(unsigned long long bytes) { MemoryManager_AutoScrapBuffer_ctor(this, bytes, 8); }
    __forceinline ~Scrap() { MemoryManager_AutoScrapBuffer_dtor(this); }
};
struct Node_1401e2300 {
    char** data;
    unsigned n;
    static void* operator new(unsigned long long) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
    }
    static void operator delete(void*) {}
    Node_1401e2300() : data(0), n(0) {}
};
}
// sub_1401e2580 -- filter a pointer array (data +0, count +8): copy the elements accepted by sub_1401ce3e0 into a scrap buffer
// and return sub_1401e29b0(buffer, count); returns the array itself when empty and null when nothing passes.
struct TESFile;
namespace {
}
extern "C" bool TESFile_GetMaster(TESFile*);  // 1401ce3e0
// 1401e29b0
namespace {
struct Scrap_1401e2580 {
    long long a;  // src: GUESS (low) (data pointer of the scratch block)
    unsigned n;  // src: GUESS (medium) (element count)
    long long b;  // src: GUESS (medium) (copy of data pointer used for writes)
    Scrap_1401e2580(unsigned cnt /* src: GUESS (high) */) {
        MemoryManager_AutoScrapBuffer_ctor(this, (unsigned long long)cnt << 3, 8);
        n = cnt;
        b = a;
    }
    ~Scrap_1401e2580() { MemoryManager_AutoScrapBuffer_dtor(this); }
};
}
namespace {
// Struct_1401e26c0_inArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e26c0_inArray {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1401e26c0_inArray) == 0xC, "Struct_1401e26c0_inArray layout");
}
// Opaque_1401e29b0_entryPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e29b0_entryPtr;
// 140ce0a20
namespace {
struct Rec {
    void** data;
    unsigned int count;
    static void* operator new(size_t) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
    }
    Rec(unsigned int n) : data(0), count(n) { BSStaticArray_TESFile_AllocateElements((FormEntryArray*)this); }
};
struct AllocFn {
    void* vt;
    void*** arr;
};
}
namespace {
// Struct_1401e2690_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of TESFileArray at the same offsets
struct Struct_1401e2690_arr {
    void* unk00;                        // 00
    unsigned int numElements;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401e2690_arr) == 0x10, "Struct_1401e2690_arr layout");
}
// sub_1401e2940: compares two pointer arrays {data,size}; true if sizes match (b->size-1 == a->size) and elements are equal.
// Opaque_1401e2940_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e2940_elem;
struct ArrPair {
    void** data;
    unsigned int size;
};

// sub_1401e2170  name: TESFileArray::Add  // src: FO4_PDB (?Add@TESFileArray@@IEBAPEBV1@PEAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.8, gap 3.4)
// sub_1401e2170 -- interned pointer-list "append": if a2 is already in list a1 return a1; otherwise find (or
// create and register) the interned list equal to a1 + [a2] in the global registry (array at DAT_1421a37e8,
// size DAT_1421a37f8, cap DAT_1421a37f0).
char** TESFileArray::Add(char* item /* src: GUESS (medium) */) {
    SKD_FN(1401e2170);
    clib::BSTArray<void>* list /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    unsigned count = list->capacity;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    if (count) {
        do {
            if (((char**)list->data)[idx] == item) break;
            idx = idx + 1;
        } while (idx < count);
    }
    // item already present in list: nothing to intern
    if (idx != count) return (char**)list;
    char** found = 0;
    u64 regIdx = 0;  // src: GUESS (medium)
    do {
        if ((unsigned)regIdx >= g_TESForm_ReleaseGlobalFormArray_BSTArrayBase) break;
        Struct_1401e2170_entry* entry = (Struct_1401e2170_entry*)TESFileContainer_GetMaster_ArrayA[regIdx];  // src: GUESS (medium)
        int entryCount = entry->unk08 - 1;  // src: GUESS (low)
        bool eq = (unsigned)entryCount == count;  // src: GUESS (low)
        u64 x = 0;  // src: GUESS (low)
        if (eq) {
            do {
                if ((unsigned)x >= count) break;
                char* entryItem = ((char**)*(char**)entry)[x];  // src: GUESS (low)
                char* listItem = ((char**)list->data)[x];  // src: GUESS (low)
                eq = entryItem == listItem;
                x = (unsigned)(x + 1);
            } while (eq);
        }
        bool bad = !eq;  // src: GUESS (low)
        if (eq) bad = ((char**)*(char**)entry)[(unsigned)x] != item;
        if (bad) entry = (Struct_1401e2170_entry*)found;
        found = (char**)entry;
        regIdx = (unsigned)(regIdx + 1);
    } while (!found);
    if (!found) {
        // not registered yet: create the new list node and register it
        Node* nd = new Node(((char**)list), item);  // src: GUESS (medium)
        found = (char**)nd;
        Functor f(&TESFileContainer_GetMaster_ArrayA);
        unsigned r = BSTArrayBase_AddUninitialized(&g_TESForm_ReleaseGlobalFormArray_BSTArrayBase, &f, g_TESFileArray_int, 8);  // src: GUESS (low)
        if (r != 0xffffffffu) TESFileContainer_GetMaster_ArrayA[r] = (char*)found;
    }
    return found;
}

// sub_1401e2300  name: TESFileArray::Remove  // src: FO4_PDB (?Remove@TESFileArray@@IEBAPEBV1@PEAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 6.0)
// sub_1401e2300 -- interned pointer-list "remove": if a2 is not in list a1 return a1; otherwise find (or
// build and register) the interned list equal to a1 without a2 in the global registry (DAT_1421a37e8 /
// size DAT_1421a37f8 / cap DAT_1421a37f0). Last-element removal reuses the prefix; middle removal copies
// into a scrap buffer and canonicalises through sub_1401e29b0.
char** TESFileArray::Remove(char* item /* src: GUESS (medium) */) {
    SKD_FN(1401e2300);
    clib::BSTArray<void>* list /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    unsigned long long dstIdx = 0;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    unsigned count = list->capacity;  // src: GUESS (medium)
    if (count) {
        char** items = (char**)list->data;  // src: GUESS (medium)
        do {
            if (items[idx] == item) break;
            ++idx;
        } while (idx < count);
    }
    if (count == idx) return (char**)list;
    if (count - idx == 1) {
        char** match = 0;  // src: GUESS (medium)
        unsigned reg = 0;  // src: GUESS (medium)
        do {
            if (reg >= g_TESForm_ReleaseGlobalFormArray_BSTArrayBase) break;
            Struct_1401e2300_cand* cand = (Struct_1401e2300_cand*)TESFileContainer_GetMaster_ArrayA[reg];  // src: GUESS (medium)
            unsigned candCount = cand->unk08;  // src: GUESS (medium)
            bool same = candCount == count - 1;  // src: GUESS (medium)
            unsigned j = 0;  // src: GUESS (medium)
            if (same) {
                do {
                    if (j >= candCount) break;
                    char* listItem = ((char**)list->data)[j];  // src: GUESS (medium)
                    char* candItem = ((char**)*(char**)cand)[j];  // src: GUESS (medium)
                    same = candItem == listItem;
                    ++j;
                } while (same);
            }
            if (!same) cand = (Struct_1401e2300_cand*)match;
            match = (char**)cand;
            ++reg;
        } while (!match);
        if (match) return match;
        Node_1401e2300* node = new Node_1401e2300();  // src: GUESS (medium)
        unsigned newCount = list->capacity - 1;  // src: GUESS (medium)
        if (newCount) {
            node->n = newCount;
            BSStaticArray_TESFile_AllocateElements((FormEntryArray*)node);
        }
        unsigned curCount = list->capacity;  // src: GUESS (medium)
        if (curCount) {
            do {
                if ((unsigned)dstIdx >= newCount) break;
                node->data[(unsigned)dstIdx] = ((char**)list->data)[(unsigned)dstIdx];
                dstIdx = (unsigned)(dstIdx + 1);
            } while ((unsigned)dstIdx < list->capacity);
        }
        Functor_1401e2300 functor(&TESFileContainer_GetMaster_ArrayA);  // src: GUESS (medium)
        unsigned slot = BSTArrayBase_AddUninitialized(&g_TESForm_ReleaseGlobalFormArray_BSTArrayBase, &functor, g_TESFileArray_int, 8);  // src: GUESS (medium)
        if (slot != 0xffffffffu) TESFileContainer_GetMaster_ArrayA[slot] = (char*)node;
        return (char**)node;
    }
    Scrap scrap(8ull * (count - 1));  // src: GUESS (medium)
    unsigned bufCount = count - 1;  // src: GUESS (medium)
    char** buf = scrap.p;  // src: GUESS (medium)
    u64 wpos = 0;  // src: GUESS (medium)
    if (idx) {
        u64 remaining = idx;  // src: GUESS (medium)
        do {
            buf[wpos] = ((char**)list->data)[wpos];
            ++wpos;
            --remaining;
        } while (remaining);
        dstIdx = idx;
    }
    unsigned long long srcIdx = (unsigned)(dstIdx + 1);  // src: GUESS (medium)
    for (; (unsigned)srcIdx < list->capacity; srcIdx = (unsigned)(srcIdx + 1)) {
        buf[(unsigned)dstIdx] = ((char**)list->data)[srcIdx];
        dstIdx = (unsigned)(dstIdx + 1);
    }
    return (char**)TESFileArray_GetOrCreate(buf, bufCount);
}

// sub_1401e2580  name: TESFileArray::RemoveNonMasters  // src: FO4_PDB (?RemoveNonMasters@TESFileArray@@IEBAPEBV1@XZ, matched within its source file (tools: small pool), confidence: medium: score 15.7, gap 15.7)
// sub_1401e2580 -- filter a pointer array (data +0, count +8): copy the elements accepted by sub_1401ce3e0 into a scrap buffer
// and return sub_1401e29b0(buffer, count); returns the array itself when empty and null when nothing passes.
long long* TESFileArray::RemoveNonMasters() {
    SKD_FN(1401e2580);
    TESFileArray* formArr /* src: GUESS (medium) */ = this;
    unsigned cnt = formArr->numElements;  // src: GUESS (high) (element count at +8)
    if (cnt == 0) return (long long*)formArr;  // empty input is returned unchanged
    Scrap_1401e2580 buf(cnt);  // src: GUESS (medium) (scratch buffer for accepted elements)
    long long* res = 0;  // src: GUESS (medium) (result array, null if nothing passes)
    unsigned k = 0;  // src: GUESS (high) (number of accepted elements)
    unsigned i = 0;  // src: GUESS (high) (loop index)
    if ((int)*(long long*)&formArr->numElements != 0) {
        do {
            long long e = ((long long*)*(long long*)formArr)[i];  // src: GUESS (medium) (current element)
            if (e != 0 && TESFile_GetMaster((TESFile*)e)) {
                ((long long*)buf.b)[k] = e;
                ++k;
            }
            ++i;
        } while (i < formArr->numElements);
        if (k != 0) res = (long long*)TESFileArray_GetOrCreate((void*)buf.b, k);
    }
    return res;
}

// sub_1401e2660  name: TESFileArray::AddNew  // src: FO4_PDB (?AddNew@TESFileArray@@KAPEBV1@PEAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 10.2)
// sub_1401e2660 (SkyrimSE.exe 1.7.104.0): stores its arg into its own home slot and returns f(&arg, 1)
// (sub_1401e29b0's result passes through in rax; callers such as sub_1401e5b30 / sub_1401e3020 use it).
// static
void* TESFileArray::AddNew(TESFile* arg /* src: GUESS (low) */) {
    SKD_FN(1401e2660);
    return TESFileArray_GetOrCreate(&arg, 1);
}

// sub_1401e26c0  name: TESFileArray::TESFileArray  // src: FO4_PDB (??0TESFileArray@@AEAA@AEBV?$BSStaticArray@PEAVTESFile@@@@PEAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 4.4)
// sub_1401e26c0 -- build a new ptr array from `in` plus (v ? +1 : -1) slots, copy elements, append v
long long* TESFileArray::Construct_1401e26c0(void* inArray__p, long long appendValue /* src: GUESS (medium) */) {
    SKD_FN(1401e26c0);
    FormEntryArray* outArray /* src: GUESS (medium) */ = (FormEntryArray*)this;
    Struct_1401e26c0_inArray* inArray /* src: GUESS (medium) */ = (Struct_1401e26c0_inArray*)inArray__p;
    u64 elemIndex = 0;  // src: GUESS (high) loop index over elements
    outArray->data = 0;
    outArray->count = 0;
    int srcCount = *(long long*)&inArray->unk08;  // src: GUESS (medium) source element count
    int sizeDelta = -1;  // src: GUESS (medium) size delta: +1 when appending
    if (appendValue != 0) sizeDelta = 1;
    unsigned newCount = sizeDelta + srcCount;  // src: GUESS (medium) new element count
    if (newCount != 0) {
        outArray->count = newCount;
        BSStaticArray_TESFile_AllocateElements(outArray);  // src: GUESS (low)
        srcCount = *(long long*)&inArray->unk08;
    }
    if (srcCount != 0) {
        unsigned nextIndex;  // src: GUESS (low) next index temp
        do {
            if (newCount <= (unsigned)elemIndex) break;
            ((long long*)outArray->data)[elemIndex] = ((long long*)*(long long*)inArray)[elemIndex];
            nextIndex = (unsigned)elemIndex + 1;
            elemIndex = nextIndex;
        } while (nextIndex < inArray->unk08);
    }
    if (appendValue != 0) ((long long*)outArray->data)[elemIndex] = appendValue;
    return (long long*)outArray;  // src: GUESS (low)
}

// sub_1401e29b0  name: TESFileArray::GetOrCreate  // src: FO4_PDB (?GetOrCreate@TESFileArray@@CAPEBV1@PEBQEAVTESFile@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 15.2, gap 9.2)
// sub_1401e29b0 -- find-or-create an interned record for a pointer list: linear search a global table for an entry whose count and pointers match, else allocate {data,count}, copy the pointers, and append it to the table.
// static
void* TESFileArray::GetOrCreate(void** key /* src: GUESS (medium) */, unsigned int n /* src: GUESS (medium) */) {
    SKD_FN(1401e29b0);
    Rec* interned = 0;  // src: GUESS (medium)
    unsigned int tabIdx = 0;  // src: GUESS (low)
    do {
        if (tabIdx >= (*(unsigned int*)&g_TESForm_ReleaseGlobalFormArray_BSTArrayBase)) break;
        Rec* entry = (Rec*)(*(void***)&TESFileContainer_GetMaster_ArrayA)[tabIdx];  // src: GUESS (medium)
        bool match = entry->count == n;  // src: GUESS (medium)
        unsigned int ptrIdx = 0;  // src: GUESS (low)
        if (entry->count == n) {
            do {
                if (ptrIdx >= n) break;
                Opaque_1401e29b0_entryPtr* entryPtr = (Opaque_1401e29b0_entryPtr*)entry->data[ptrIdx];  // src: GUESS (low)
                void* keyPtr = key[ptrIdx];  // src: GUESS (low)
                match = entryPtr == keyPtr;
                ++ptrIdx;
            } while (match);
        }
        if (!match) entry = interned;
        interned = entry;
        ++tabIdx;
    } while (!interned);
    if (interned) return interned;

    Rec* rec = new Rec(n);  // src: GUESS (medium)
    if (rec) {
        if (rec->count) {
            unsigned int copyIdx = 0;  // src: GUESS (low)
            do {
                rec->data[copyIdx] = key[copyIdx];
                ++copyIdx;
            } while (copyIdx < rec->count);
        }
    } else {
        rec = 0;
    }
    AllocFn allocFn;  // src: GUESS (low)
    allocFn.vt = vtbl_1417e16e8;
    allocFn.arr = &(*(void***)&TESFileContainer_GetMaster_ArrayA);
    unsigned int tabSlot = BSTArrayBase_AddUninitialized(&(*(unsigned int*)&g_TESForm_ReleaseGlobalFormArray_BSTArrayBase), &allocFn, (*(unsigned int*)&g_TESFileArray_int), 8);  // src: GUESS (medium)
    if (tabSlot != 0xffffffffu) (*(void***)&TESFileContainer_GetMaster_ArrayA)[tabSlot] = rec;
    return rec;  // src: GUESS (low)
}

// sub_1401e2110  name: TESFileArray::GetIndexOf  // src: FO4_PDB (?GetIndexOf@TESFileArray@@SAEPEBV1@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.7, 3.4 above the next one)
// static
unsigned char TESFileArray::GetIndexOf(s64 needle /* src: GUESS (medium) */) {
    SKD_FN(1401e2110);
    unsigned int entryIndex = 0;  // src: GUESS (high)
    unsigned int foundIndex = 0xFFFFFFFF;  // src: GUESS (high) (0xFFFFFFFF = not found)
    unsigned int entryCount = g_TESForm_ReleaseGlobalFormArray_BSTArrayBase;  // src: GUESS (high)
    if (entryCount) {
        __int64* entryCursor = (__int64*)TESFileContainer_GetMaster_ArrayA;  // src: GUESS (high)
        do {
            unsigned int currentIndex = entryIndex;  // src: GUESS (medium)
            if (foundIndex != 0xFFFFFFFF) break;
            __int64 entryValue = *entryCursor;  // src: GUESS (medium)
            ++entryIndex;
            ++entryCursor;
            foundIndex = currentIndex;
            if (entryValue != needle) foundIndex = 0xFFFFFFFF;
        } while (entryIndex < entryCount);
    }
    if (foundIndex == 0xFFFFFFFF) return 0xFF;
    return foundIndex;
}

// sub_1401e2690  name: TESFileArray::IndexInArray  // src: GUESS (confidence: medium) (linear search of a form's source file array for a file; callers compare result with count)
// sub_1401e2690 -- linear search of a pointer array {data (+0), count u32 (+8)} for `key`; returns the index of
// the first match, or the count when absent (0 for an empty array).
unsigned TESFileArray::IndexInArray_e2690(TESFile* key /* src: GUESS (medium) */) {
    SKD_FN(1401e2690);
    Struct_1401e2690_arr* arr /* src: GUESS (medium) */ = (Struct_1401e2690_arr*)this;
    unsigned count = arr->numElements;  // src: GUESS (high) element count at +8
    unsigned i = 0;  // src: GUESS (high) loop index
    if (count == 0)
        return 0;
    void** data = (void**)arr->unk00;  // src: GUESS (high) element array at +0
    do {
        if (data[i] == key)
            return i;
        ++i;
    } while (i < count);
    return i;
}

// sub_1401e2940  name: TESFileArray::WouldEqualMinusEnd  // src: FO4_PDB (?WouldEqualMinusEnd@TESFileArray@@AEBA_NAEBV1@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 2.1 above the next one)
bool TESFileArray::WouldEqualMinusEnd(void* rhs__p) {
    SKD_FN(1401e2940);
    ArrPair* lhs /* src: GUESS (medium) */ = (ArrPair*)this;
    ArrPair* rhs /* src: GUESS (medium) */ = (ArrPair*)rhs__p;
    unsigned int count = lhs->size;  // src: GUESS (medium) array length of lhs
    int expectedSize = (int)rhs->size - 1;  // src: GUESS (medium) rhs stores one extra slot
    bool result = ((int)count == expectedSize);  // src: GUESS (medium)
    u64 index = 0;  // src: GUESS (high) loop counter
    Opaque_1401e2940_elem* elem;  // src: GUESS (medium) element of lhs
    if (result) {
        do {
            if ((unsigned int)index >= count)
                break;
            elem = (Opaque_1401e2940_elem*)lhs->data[index];
            result = (elem == rhs->data[index]);
            index = (unsigned int)(index + 1);
        } while (elem == rhs->data[index - 1]);
    }
    return result;
}
