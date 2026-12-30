// TESIdleForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESIdleForm.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESIdleForm.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiFormArray.h"
#include "types/TESIdleForm.h"
#include <intrin.h>
#include "types/MemoryManager.h"
#include <windows.h>
#include "types/BGSCameraPath.h"
#include "types/NiTLargePrimitiveArray.h"
#include "types/TESForm.h"

// Opaque_1403b78d0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b78d0_arg;

// Opaque_1403b7a50_argB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b7a50_argB;

// Opaque_1403b7e00_removed: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b7e00_removed;

// Opaque_1403b7ea0_oldEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b7ea0_oldEntry;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1421a05f0;
extern "C" NiFormArray* TESIdleManager_GetLooseIdleArray(void* rcx, TESIdleForm* rdx);  // 1403b8f60
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void TESIdleManager_AddIdleAnimRoot(void* rcx, TESIdleForm* rdx);  // 1403b8d40
extern "C" uint32_t NiFormArray_GetIndexForForm(char* array, BGSCameraPath* item);  // 14024aea0
extern "C" void TESIdleForm_FixNextIdles(TESIdleForm* rcx, NiFormArray* rdx);  // 1403b74c0
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x65; }
    ~TagScope() { *p = old; }
};
}
extern "C" void MersenneTwister_ctor(void* g);  // 140ce4400
extern "C" char BSRandom_UnsignedInt(void* g, unsigned n);  // 140ce44e0
extern "C" void dtor_14173f640();
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)());  // 1415a7930
extern "C" int BSFixedString_length(void* p);  // 140eb1380
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14182ce30[];
extern "C" void NiTLargeArray_Compact(NiFormArray* p);  // 14024af00
extern "C" long long TESIdleManager_RemoveAsActionRoot(void* g, TESForm* a);  // 1403b8f90

// sub_1403b7390  name: TESIdleForm::InitParents  // src: FO4_PDB (TESIdleForm::InitParents, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// sub_1403b7390: TLS-tagged dispatch on a1 (flag 0x2a bit0 path vs. chain walk), returns success flag
bool TESIdleForm::InitParents() {
    SKD_FN(1403b7390);
    ModuleTlsBlock* base = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) TLS block base
    int* tagSlot = (int*)&base->memContext;  // src: GUESS (medium) per-thread tag slot
    TagScope tag(tagSlot);  // src: GUESS (medium) RAII restore of tag slot
    bool success = true;  // src: GUESS (high) returned flag
    TESIdleForm* parentIdle = this->parentIdle;
    TESIdleForm* prevIdle = this->prevIdle;
    if (this->data.flags & 1) {
        NiFormArray* childArray = TESIdleManager_GetLooseIdleArray(TESIdleManager_pInstance, this);  // src: GUESS (medium) lookup result
        if (!childArray) {
            TESIdleManager_AddIdleAnimRoot(TESIdleManager_pInstance, this);
            childArray = TESIdleManager_GetLooseIdleArray(TESIdleManager_pInstance, this);
        }
        if (childArray)
            childArray->InsertFormAt(childArray->_freeIdx, (BGSCameraPath*)this);
        else
            success = false;
    } else {
        unsigned int index = 0;  // src: GUESS (medium) insertion index
        if (parentIdle) {
            NiFormArray* parentArray = parentIdle->CreateChildArray();  // src: GUESS (medium) array of parent idle
            if (parentArray) {
                if (prevIdle) {
                    index = NiFormArray_GetIndexForForm((char*)parentArray, (BGSCameraPath*)prevIdle);
                    if (index != 0xFFFFFFFFu)
                        ++index;
                    if (index == 0xFFFFFFFFu)
                        goto LABEL_13;
                }
                if ((this->formFlags & 0x20) != 0) {
                LABEL_13:
                    index = parentArray->_freeIdx + 1;
                }
                parentArray->InsertFormAt(index, (BGSCameraPath*)this);
                TESIdleForm_FixNextIdles(this, parentArray);
            }
        }
        success = true;
    }
    return success;  // src: GUESS (low)
}

// sub_1403b77d0  name: TESIdleForm::GetRandomByteInRange  // src: GUESS (confidence: medium) (reads bytes at +0x28/+0x29 as bounds, returns a random value via the shared generator)
// sub_1403b77d0 -- random value in [lo, hi] for the byte range at +0x28/+0x29: 0 if either is 0,
// 0xff if lo == 0xff, hi if hi <= lo, else lo + gen.next(hi - lo) from retail's thread-safe static generator
// DAT_14219e810 (guard DAT_14219f1dc, ctor sub_140ce4400, atexit dtor_14173f640; shared with sub_1411fd340).
unsigned char TESIdleForm::GetRandomByteInRange() {
    SKD_FN(1403b77d0);
    unsigned char lo = this->data.loopMin;  // src: GUESS (medium) lower bound byte at +0x28
    if (lo != 0) {
        unsigned char hi = this->data.loopMax;  // src: GUESS (medium) upper bound byte at +0x29
        if (hi != 0) {
            if (lo == 0xff) return lo;
            if (hi <= lo) return hi;
            if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
                if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                    MersenneTwister_ctor(g_MersenneTwister);
                    crt_atexit(dtor_14173f640);
                    crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
                }
            }
            return BSRandom_UnsignedInt(g_MersenneTwister, (unsigned)hi - (unsigned)lo) + lo;
        }
    }
    return 0;
}

// sub_1403b78b0  name: TESIdleForm::CheckIdleEvent  // src: FO4_PDB (TESIdleForm::CheckIdleEvent, obj order: same position between paired neighbours, sim 1.00)
// sub_1403b78b0: true when sub_140eb1380 on the sub-object at +0x50 returns nonzero.
bool TESIdleForm::CheckIdleEvent() {
    SKD_FN(1403b78b0);
    // +0x50 is the animEventName member; the address is the same as the raw offset.
    int nonZero = BSFixedString_length(&this->animEventName);  // src: GUESS (low)
    return nonZero != 0;
}

// sub_1403b7a50  name: TESIdleForm::GetChildIdleToPlay  // src: FO4_PDB (TESIdleForm::GetChildIdleToPlay, exact hash of the masked bytes, unique on both sides)
// sub_1403b7a50 -- scan the child list at self+0x30 (count at list+0x14): return the first
// non-zero result of sub_1403b78d0(child, a, b) over children from sub_14024aee0(list, i).
unsigned long long TESIdleForm::GetChildIdleToPlay(Opaque_1403b78d0_arg* argA /* src: GUESS (low) (forwarded to child visitor) */, Opaque_1403b7a50_argB* argB /* src: GUESS (low) (forwarded to child visitor) */) {
    SKD_FN(1403b7a50);
    unsigned long long result = 0;  // src: GUESS (medium) (returned first non-zero child result)
    NiFormArray* list = this->childIdles;
    if (list == nullptr) return 0;
    // list->_freeIdx sits at 0x14; the loop treats it as the child count
    unsigned int childCount = list->_freeIdx;  // src: GUESS (medium) (count at list+0x14)
    unsigned int index = 0;  // src: GUESS (high) (loop counter over children)
    if (childCount != 0) {
        do {
            if (this->childIdles != nullptr) {
                TESIdleForm* child = this->childIdles->GetFormAt(index);  // src: GUESS (medium) (child idle at index)
                if (child != nullptr) {
                    result = (unsigned long long)child->GetIdleToPlay(argA, (int*)argB);
                    if (result != 0) return result;
                }
            }
            index = index + 1;
        } while (index < childCount);
    }
    return result;
}

// sub_1403b7bc0  name: TESIdleForm::LinkChildIdle  // src: GUESS (confidence: medium) (creates childIdles array, links node into slot)
// Lazily creates the NiFormArray at this+0x30 and links node a3 into slot a2 (-1 = append).
void TESIdleForm::LinkChildIdle(unsigned int idx /* src: GUESS (high) */, TESIdleForm* node /* src: GUESS (high) */) {
    SKD_FN(1403b7bc0);
    if (node) {
        try {
            NiFormArray* arr = this->childIdles;  // src: GUESS (medium)
            TESIdleForm* prevNode = 0;  // src: GUESS (medium)
            if (!arr) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                arr = (NiFormArray*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);
                if (arr) {
                    *(void**)&arr->_capacity = 0;
                    arr->_growthSize = 1;
                    arr->_size = 0;
                    arr->_data = 0;
                    *(void**)arr = NiFormArray_vftable;
                } else {
                    arr = 0;
                }
                this->childIdles = arr;
            }
            if (idx == 0xFFFFFFFFu)
                idx = arr->_freeIdx + 1;
            node->parentIdle = this;
            if (idx) {
                NiFormArray* arr2 = this->childIdles;  // src: GUESS (medium)
                if (arr2)
                    prevNode = arr2->GetFormAt(idx - 1);
            }
            node->prevIdle = prevNode;
            NiFormArray* arr3 = this->childIdles;  // src: GUESS (medium)
            if (arr3) {
                TESIdleForm* cur = arr3->GetFormAt(idx);  // src: GUESS (medium)
                if (cur)
                    cur->prevIdle = node;
            }
            this->childIdles->InsertFormAt(idx, (BGSCameraPath*)node);
        } catch (...) {
            throw;
        }
    }
}

// sub_1403b7cd0  name: TESIdleForm::AddChildIdle  // src: GUESS (confidence: medium) (lazily creates childIdles NiFormArray, sets record->parentIdle, links prevIdle, inserts via NiFormAr)
// Lazily creates the NiFormArray at self->childIdles and links record into it at the index found from key.
void TESIdleForm::AddChildIdle(BGSCameraPath* key /* src: GUESS (low) */, TESIdleForm* record /* src: GUESS (medium) */) {
    SKD_FN(1403b7cd0);
    if (!record) return;
    TESIdleForm* prevSibling = 0;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    if (key) {
        idx = 0xFFFFFFFF;
        NiFormArray* childArr = this->childIdles;  // src: GUESS (low)
        if (childArr) idx = NiFormArray_GetIndexForForm((char*)childArr, key);  // src: GUESS (low)
        if (idx != 0xFFFFFFFF) ++idx;
    }
    NiFormArray* arr = this->childIdles;  // src: GUESS (medium)
    if (!arr) {
        // First use: allocate the child array record.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        arr = (NiFormArray*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
        if (arr) {
            *(char**)&arr->_capacity = 0;
            arr->_growthSize = 1;
            arr->_size = 0;
            arr->_data = 0;
            *(char**)arr = NiFormArray_vftable;
        } else {
            arr = 0;
        }
        this->childIdles = arr;
    }
    if (idx == 0xFFFFFFFF)
        idx = arr->_freeIdx + 1;
    record->parentIdle = this;
    if (idx) {
        NiFormArray* childIdles = this->childIdles;
        if (childIdles) prevSibling = childIdles->GetFormAt(idx - 1);
    }
    record->prevIdle = prevSibling;
    NiFormArray* last = this->childIdles;  // src: GUESS (low)
    if (last) {
        TESIdleForm* node = last->GetFormAt(idx);  // src: GUESS (low)
        if (node) node->prevIdle = record;
    }
    this->childIdles->InsertFormAt(idx, (BGSCameraPath*)record);
}

// sub_1403b7e00  name: TESIdleForm::RemoveChildAtIndex  // src: FO4_PDB (TESIdleForm::RemoveChildAtIndex, Diaphora partial match (Local affinity, ratio 0.860), agrees with candidate rank 1)
// sub_1403b7e00: release table slot a2 of the object at a1+0x30 and finalize the table.
void TESIdleForm::RemoveChildAtIndex(unsigned int slot /* src: GUESS (medium) */) {
    SKD_FN(1403b7e00);
    NiFormArray* childTable = this->childIdles;  // src: GUESS (medium)
    if (childTable) {
        TESIdleForm* nextIdle = childTable->GetFormAt((int)(slot + 1));  // src: GUESS (medium)
        // reloaded after the call, since the call may change this->childIdles
        NiFormArray* curTable = this->childIdles;  // src: GUESS (low)
        TESIdleForm* prevIdle = 0;  // src: GUESS (medium)
        if (curTable)
            prevIdle = curTable->GetFormAt((int)slot - 1);  // src: GUESS (low)
        if (nextIdle)
            nextIdle->prevIdle = prevIdle;
        NiFormArray* table = this->childIdles;  // src: GUESS (medium)
        if (slot < table->_freeIdx) {
            void** slots = (void**)table->_data;  // src: GUESS (low)
            Opaque_1403b7e00_removed* removed = (Opaque_1403b7e00_removed*)slots[slot];  // src: GUESS (low)
            slots[slot] = 0;
            if (removed)
                --table->_size;
            int newCount = (int)table->_freeIdx - 1;  // src: GUESS (low)
            if ((int)slot == newCount)
                table->_freeIdx = newCount;
        }
        NiTLargeArray_Compact(this->childIdles);
    }
}

// sub_1403b7ea0  name: TESIdleForm::RemoveChildIdle  // src: GUESS (confidence: medium) (looks up key in childIdles table, relinks neighbour prevIdle, clears slot and compacts count; called)
// sub_1403b7ea0: null-guarded table slot clear/shrink with neighbour link store, then finalize via sub_14024af00.
void TESIdleForm::RemoveChildIdle_1403b7ea0(BGSCameraPath* key /* src: GUESS (medium) */) {
    SKD_FN(1403b7ea0);
    if (!key) return;
    NiFormArray* table = this->childIdles;  // src: GUESS (medium) childIdles table
    if (!table) return;
    unsigned int idx = NiFormArray_GetIndexForForm((char*)table, key);  // src: GUESS (medium) slot index of key
    table = this->childIdles;
    if (!table) return;
    TESIdleForm* nextIdle = table->GetFormAt((int)(idx + 1));  // src: GUESS (medium) entry after slot
    table = this->childIdles;
    TESIdleForm* prevIdle = 0;  // src: GUESS (medium) entry before slot
    if (table) prevIdle = table->GetFormAt((int)idx - 1);
    if (nextIdle) nextIdle->prevIdle = prevIdle;
    NiFormArray* slots = this->childIdles;  // src: GUESS (low) table re-read for compaction
    if (idx < slots->_freeIdx) {
        void** entries = (void**)slots->_data;  // src: GUESS (low) slot storage
        Opaque_1403b7ea0_oldEntry* oldEntry = (Opaque_1403b7ea0_oldEntry*)entries[idx];  // src: GUESS (low) removed entry
        entries[idx] = 0;
        if (oldEntry) --*(int*)&slots->_size;
        unsigned int lastIdx = slots->_freeIdx - 1;  // src: GUESS (medium) new count
        if (idx == lastIdx) slots->_freeIdx = lastIdx;
    }
    NiTLargeArray_Compact(this->childIdles);
}

// sub_1403b7f50  name: TESIdleForm::ContainsChild  // src: FO4_PDB (TESIdleForm::ContainsChild, exact hash of the masked bytes, unique on both sides)
// Recursive search: returns 1 if target is node or is reachable from node via children at +0x30 (count at NiFormArray +0x14, i.e. _freeIdx).
char TESIdleForm::ContainsChild(TESIdleForm* target /* src: GUESS (medium) */) {
    SKD_FN(1403b7f50);
    NiFormArray* childArray;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (high)
    unsigned childCount;  // src: GUESS (medium)
    NiFormArray* children;  // src: GUESS (medium)
    TESIdleForm* child;  // src: GUESS (medium)
    if (!target)
        return 0;
    if (target == this)
        return 1;
    childArray = this->childIdles;
    index = 0;
    childCount = 0;
    if (childArray)
        childCount = childArray->_freeIdx;
    if (!childCount)
        return 0;
    while (1) {
        children = this->childIdles;
        if (children) {
            // Depth-first: stop as soon as the target is found under this child.
            child = children->GetFormAt(index);
            if (child) {
                if (child->ContainsChild(target))
                    break;
            }
        }
        if (++index >= childCount)
            return 0;
    }
    return 1;
}

// sub_1403b7ff0  name: TESIdleForm::DetachFromParent  // src: FO4_PDB (TESIdleForm::DetachFromParent, Diaphora partial match (Local affinity, ratio 0.904), agrees with candidate rank 1)
long long TESIdleForm::DetachFromParent() {
    SKD_FN(1403b7ff0);
    long long retVal;  // src: GUESS (low)
    if ((this->data.flags & 1) != 0) {
        // this has its own flag set: remove it from the lookup array for this form
        NiFormArray* ownArray = TESIdleManager_GetLooseIdleArray(TESIdleManager_pInstance, this);  // src: GUESS (medium)
        int slotIdx = NiFormArray_GetIndexForForm((char*)ownArray, (BGSCameraPath*)this);  // src: GUESS (medium)
        retVal = slotIdx;
        if (slotIdx != -1) {
            if ((unsigned)slotIdx < ownArray->_freeIdx) {
                char* slots = (char*)ownArray->_data;  // src: GUESS (medium)
                void* removedEntry = *(void**)(slots + 8 * (unsigned)slotIdx);  // src: GUESS (medium)
                *(void**)(slots + 8 * (unsigned)slotIdx) = 0;
                if (removedEntry)
                    --ownArray->_size;
                int newFreeIdx = (int)ownArray->_freeIdx - 1;  // src: GUESS (medium)
                if (slotIdx == newFreeIdx)
                    ownArray->_freeIdx = newFreeIdx;
            }
            NiTLargeArray_Compact(ownArray);
        }
        this->data.flags &= ~1u;
    } else {
        // no own flag: detach from the parent's child idle array
        TESIdleForm* parent = this->parentIdle;  // src: GUESS (high)
        if (parent) {
            NiFormArray* parentArray = parent->childIdles;  // src: GUESS (high)
            int slotIdx = NiFormArray_GetIndexForForm((char*)parentArray, (BGSCameraPath*)this);  // src: GUESS (medium)
            unsigned parentIdx = slotIdx;  // src: GUESS (medium)
            retVal = slotIdx;
            if (slotIdx != -1) {
                if (parentIdx < parentArray->_freeIdx) {
                    char* slots = (char*)parentArray->_data;  // src: GUESS (medium)
                    void* removedEntry = *(void**)(slots + 8 * parentIdx);  // src: GUESS (medium)
                    *(void**)(slots + 8 * parentIdx) = 0;
                    if (removedEntry)
                        --parentArray->_size;
                    int newFreeIdx = (int)parentArray->_freeIdx - 1;  // src: GUESS (medium)
                    if ((int)parentIdx == newFreeIdx)
                        parentArray->_freeIdx = newFreeIdx;
                }
                NiTLargeArray_Compact(parentArray);
                this->parentIdle = 0;
                // relink the sibling chain: the next idle takes over this idle's prev pointer
                char* parentSlots = (char*)parentArray->_data;  // src: GUESS (medium)
                TESIdleForm* siblingIdle = *(TESIdleForm**)(parentSlots + 8 * parentIdx);  // src: GUESS (medium)
                if (siblingIdle) {
                    retVal = (long long)this->prevIdle;
                    siblingIdle->prevIdle = this->prevIdle;
                    this->prevIdle = 0;
                }
            }
        } else {
            return TESIdleManager_RemoveAsActionRoot(TESIdleManager_pInstance, this);
        }
    }
    return retVal;  // src: GUESS (low)
}
