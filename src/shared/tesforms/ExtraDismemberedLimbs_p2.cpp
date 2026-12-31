// ExtraDismemberedLimbs: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDismemberedLimbs.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraDismemberedLimbs.cpp.
#include "types/ExtraDismemberedLimbs.h"
#include "types/TESForm.h"
#include "types/Struct_1401806a0.h"
#include "types/TESNPC.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "global_names.h"  // global names
struct TESForm;
namespace {
// Struct_1401808d0_lhs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401808d0_lhs {
    unsigned char _pad_0[0x10];
    unsigned short unk10;  // 10
    unsigned char _pad_12[0xE];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1401808d0_lhs) == 0x38, "Struct_1401808d0_lhs layout");
}
extern "C" bool TESForm_PointerArrayEquals(TESForm* a, TESForm* b);  // 14018d680
struct Actor;
struct TESNPC;
namespace {
// Struct_1401806a0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401806a0_entry {
    unsigned char _pad_0[0x19];
    char unk19;  // 19
};
static_assert(sizeof(Struct_1401806a0_entry) == 0x1A, "Struct_1401806a0_entry layout");
}
namespace {
// Struct_1401806a0_graph: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401806a0_graph {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401806a0_graph) == 0x1B, "Struct_1401806a0_graph layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" long long* DAT_143230778;
extern "C" char* BSTArrayHeapAllocator_ctor(void*);
extern "C" char* BSTArrayBase_ctor(void*);
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);
extern "C" void TESNPC_BuildObjectArray(TESNPC*, Actor*, void*, void*);
// 1403c5590
struct AllocFunctorH {
    void* vtbl;
    void* arr;
};

// sub_1401808d0  name: ExtraDismemberedLimbs::CheckDismemberedLimbsIdentical  // src: LE_MAP (?CheckDismemberedLimbsIdentical@ExtraDismemberedLimbs@@QAE_NPAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char ExtraDismemberedLimbs::CheckDismemberedLimbsIdentical(ExtraDismemberedLimbs* rhs /* src: GUESS (medium) */) {
    SKD_FN(1401808d0);
    if (rhs->limbs == this->limbs) {
        unsigned count = this->dismemberedLimbs.size;  // src: GUESS (medium)
        if (rhs->dismemberedLimbs.size == count) {
            unsigned index = 0;  // src: GUESS (medium)
            if (!count)
                return 1;
            char** lhsElems = (char**)this->dismemberedLimbs.data;  // src: GUESS (medium)
            char** rhsElems = (char**)rhs->dismemberedLimbs.data;  // src: GUESS (medium)
            do {
                TESForm* rhsElem = (TESForm*)rhsElems[index];  // src: GUESS (medium)
                char* lhsElem = lhsElems[index];  // src: GUESS (medium)
                // Per-element byte fields at +0x18..+0x1B must match before the recursive compare.
                if (lhsElem[0x18] != *(char*)&rhsElem->inGameFormFlags || lhsElem[0x19] != ((char*)rhsElem)[0x19] ||
                    lhsElem[0x1A] != (char)rhsElem->formType || lhsElem[0x1B] != (char)rhsElem->pad1B ||
                    !TESForm_PointerArrayEquals((TESForm*)lhsElem, rhsElem))
                    return 0;
                index = index + 1;
            } while (index < count);
            return 1;
        }
    }
    return 0;
}

// sub_1401806a0  name: ExtraDismemberedLimbs::Dismember  // src: FO4_PDB (order: between 140180520 and 140180880; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 507, here 470)
// sub_1401806a0 -- register a new typed sink (id=sinkId) on owner if its bit is unset: build
// the entry, append it to the array at +0x30, then (when flagByte==0) wire it to graph's graph.
void ExtraDismemberedLimbs::Dismember(void* graph__p, unsigned long long sinkId /* src: GUESS (medium) */, unsigned long long flagByte /* src: GUESS (medium) */) {
    SKD_FN(1401806a0);
    Struct_1401806a0* owner /* src: GUESS (medium) */ = (Struct_1401806a0*)this;
    Struct_1401806a0_graph* graph /* src: GUESS (medium) */ = (Struct_1401806a0_graph*)graph__p;
    AutoMemContext tag(MC_GAME_EXTRADATA);

    // Skip if this sink id is already registered (bit set in owner's mask at +0x10).
    if ((owner->dismemberedLimbsMask >> ((unsigned)sinkId & 0x1f) & 1) == 0) {
        owner->dismemberedLimbsMask =
            owner->dismemberedLimbsMask | (unsigned short)(1 << ((unsigned)sinkId & 0x1f));

        TESForm* entry = (TESForm*)MMAlloc(0x20);  // src: GUESS (medium)
        if (entry != 0) {
            BSTArrayHeapAllocator_ctor(entry);
            BSTArrayBase_ctor(&entry->formFlags);
            *(int*)&entry->inGameFormFlags = 0;
        }
        long long* arrSlot = (long long*)((long long)owner + 0x20);  // src: GUESS (medium)
        AllocFunctorH functor;  // src: GUESS (medium)
        functor.vtbl = &BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = arrSlot;
        unsigned index = BSTArrayBase_AddUninitialized((void*)((long long)owner + 0x30), &functor, owner->unk28, 8);  // src: GUESS (medium)
        if (index != 0xffffffff)
            *(char**)(*arrSlot + (unsigned long long)index * 8) = (char*)entry;
        *(char*)&entry->inGameFormFlags = sinkId;
        ((Struct_1401806a0_entry*)entry)->unk19 = flagByte;
        entry->formType = 0;

        if ((char)flagByte == 0) {
            if (graph != 0) {
                // Only wire up when graph is of the expected kind (tag byte '>') and not the global one.
                long long* node = (graph->formType == '>') ? (long long*)graph : 0;  // src: GUESS (low)
                if (node != 0 && (long long*)graph != g_pPlayer) {
                    TESNPC* host = (TESNPC*)(node[8]);  // src: GUESS (low)
                    long long key = (*(long long (**)(long long*))(*node + 0x3f8))(node);
                    TESNPC_BuildObjectArray(host, (Actor*)node, (void*)key, entry);
                    if (index != 0 && (int)(index - 1) >= 0) {
                        unsigned scan = index - 1;  // src: GUESS (medium)
                        do {
                            TESForm* other = *(TESForm**)(*arrSlot + (unsigned long long)scan * 8);  // src: GUESS (confidence: low) (read off the code: other -> TESForm)
                            if ((char)other->formType == 0) {
                                char wired = other->PointerArrayEquals(entry);  // src: GUESS (medium)
                                if (wired != 0) {
                                    entry->formType = 1;
                                    if (*(void**)entry != 0) {
                                        BSTArrayHeapAllocator_Deallocate(entry);
                                        entry->formFlags = 0;
                                    }
                                }
                                break;
                            }
                            scan = scan - 1;
                        } while ((int)scan >= 0);
                    }
                }
            }
        } else {
            entry->formType = 1;
        }
    }
}
