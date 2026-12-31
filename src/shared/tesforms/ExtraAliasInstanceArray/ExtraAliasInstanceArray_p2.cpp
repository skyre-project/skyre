// ExtraAliasInstanceArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraAliasInstanceArray.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraAliasInstanceArray.cpp.
#include "extra_data_base_ctor.h"
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/ExtraAliasInstanceArray.h"
#include "mem_tag_aligned_stl_free.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_1401881d0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401881d0_data;

// Opaque_1401881d0_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401881d0_val;
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSReadWriteLock_ctor(void*);  // 140ce3230
extern "C" void dtor_140ce0f30(void*);
extern "C" void dtor_14017b960(void*);
extern "C" char vtbl_1417ea4f8[];
namespace {
struct M1 {
    char b[0x10];
    M1() { BSTArrayHeapAllocator_ctor(this); }
    ~M1() { dtor_140ce0f30(this); }
};
struct M2 {
    char b[8];
    M2() { BSTArrayBase_ctor(this); }
    ~M2() { dtor_14017b960(this); }
};
struct M3 {
    char b[8];
    M3() { BSReadWriteLock_ctor(this); }
};
struct Cls23 : ExtraBase23 {
    static void* operator new(unsigned long long, void* p) throw() { return p; }
    static void operator delete(void*, void*) throw() {}
    M1 m1;
    M2 m2;
    M3 m3;
    Cls23() : ExtraBase23(vtbl_1417ea4f8) {}
};
}
extern "C" {
void BSReadWriteLock_LockForWrite(void* lock);  // write-lock enter
void BSReadWriteLock_UnlockForWrite(void* lock);  // write-lock leave
void BGSLoadGameBuffer_LoadDataEndian(void* buf, unsigned* dst, unsigned n, unsigned m);  // read raw
void* TESForm_GetFormByNumericID(unsigned id);  // lookup form by id
void* RTDynamicCast_a97da(void* p, long delta, void* src, void* dst, int isRef);  // __RTDynamicCast (static CRT)
void* TESQuest_GetAlias(void* quest, unsigned stage);  // quest stage by index
char BSTArrayHeapAllocator_Allocate(void* arr, unsigned newCap, unsigned elemSize);  // reserve (empty)
char BSTArrayHeapAllocator_Reallocate(void* arr, unsigned newCap, unsigned oldSize, unsigned a, unsigned b, unsigned elemSize);
void BSTArrayBase_MoveItems(void* sizePtr, void* data, unsigned idx, unsigned next, unsigned tail, unsigned elemSize);
void BSCRC32_CRC_8Bytes(unsigned* out, long long key);  // hash
extern char DAT_1420db9f8[];  // TESForm RTTI type descriptor
extern char DAT_1420de418[];  // TESQuest RTTI type descriptor
extern char* DAT_14209a460;
extern unsigned DAT_14209a444;
extern char* PTR_DAT_14209a450;
}
struct WLock {
    void* lock;
    WLock(void* l) : lock(l) { BSReadWriteLock_LockForWrite(l); }
    ~WLock() {
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    }
};
struct Heap {
    static void* operator new(size_t n) { return MMAlloc(n); }
};
struct QRec : Heap {
    void* quest;
    void* stage;
    void* info;
    QRec() : quest(0), stage(0), info(0) {}
};
struct HNode {
    long long key;
    char* value;
    HNode* next;
};

// sub_14017b060  name: ExtraAliasInstanceArray::ExtraAliasInstanceArray  // src: FO4_PDB (ExtraAliasInstanceArray::ExtraAliasInstanceArray, vtref sim 0.72)
// ExtraAliasInstanceArray ctor (base + three sub-objects constructed in order; unwind dtors per state)
void* ExtraAliasInstanceArray::Construct() {
    SKD_FN(14017b060);
    Cls23* self = (Cls23*)this;
    __assume(self != 0);
    return new (self) Cls23();
}

// sub_1401881d0  name: ExtraAliasInstanceArray::LoadGame  // src: LE_MAP (?LoadGame@ExtraAliasInstanceArray@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401881d0 -- load an array of {quest, stage, stage-info} records from a save buffer into the owner's
// BSTArray<Rec*> (data +0x10, capacity +0x18, size +0x20), under the owner's write lock (+0x28):
//   * read the element count, grow the array (BSTArray reserve) if needed and set the size,
//   * for each element allocate a zeroed 0x18-byte record, read a form id (resolved, dynamic-cast to the
//     quest type) and a stage index, fetch the stage (sub_1403d31f0) and its info through the global hash map
//     (buckets DAT_14209a460 / size DAT_14209a444 / terminator DAT_14209a450), all under TLS alloc-tag 0x61,
//   * finally erase every record whose stage resolved to nothing.
void ExtraAliasInstanceArray::LoadGame(BGSLoadGameBuffer* buf) {
    SKD_FN(1401881d0);
    WLock guard((char*)&this->lock);
    unsigned n = buf->ReadVarCount();
    unsigned count = n;
    char* arr = (char*)&this->aliases;
    if (n != 0 && n != FLD<unsigned>(arr, 0x10) && FLD<unsigned>(arr, 8) < n) {
        char ok;
        if (FLD<unsigned>(arr, 8) == 0)
            ok = BSTArrayHeapAllocator_Allocate(arr, n, 8);
        else
            ok = BSTArrayHeapAllocator_Reallocate(arr, n, FLD<unsigned>(arr, 0x10), 0, 0, 8);
        if (ok == 0)
            goto skipSize;
    }
    FLD<unsigned>(arr, 0x10) = n;
skipSize:
    if (n != 0) {
        u64 off = 0;
        u64 left = n;
        do {
            QRec* rec = new QRec();
            FLD<QRec*>(FLD<char*>(arr, 0), off) = rec;
            AutoMemContext tag(MC_GAME_EXTRADATA);
            unsigned id = 0;
            buf->ReadTag3((int*)&id);
            TESForm* form = (TESForm*)TESForm_GetFormByNumericID(id);
            rec->quest = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESQuest_TypeDescriptor, 0);
            unsigned stageIdx = 0;
            BGSLoadGameBuffer_LoadDataEndian(buf, &stageIdx, 4, 4);
            if (rec->quest != 0)
                rec->stage = TESQuest_GetAlias(rec->quest, stageIdx);
            long long key = (long long)rec->stage;
            if (key != 0) {
                Opaque_1401881d0_val* val = 0;
                unsigned h;
                BSCRC32_CRC_8Bytes(&h, key);
                HNode* nd;
                if (g_BGSRefAlias_pScatterEntry_5 != 0 &&
                    (nd = (HNode*)(g_BGSRefAlias_pScatterEntry_5 + (unsigned long long)(g_BGSRefAlias_int_4 - 1u & h) * 0x18), nd->next != 0)) {
                    do {
                        if (nd->key == key) {
                            val = (Opaque_1401881d0_val*)nd->value;
                            break;
                        }
                        nd = nd->next;
                    } while (nd != (HNode*)PTR_DAT_14209a450);
                }
                rec->info = val;
            }
            off += 8;
        } while (--left != 0);
    }

    // drop the records whose stage could not be resolved
    unsigned i = 0;
    unsigned size = FLD<unsigned>(this, 0x20);
    if (size != 0) {
        do {
            Opaque_1401881d0_data* data = (Opaque_1401881d0_data*)FLD<char*>(arr, 0);
            QRec* r = FLD<QRec**>(arr, 0)[i];
            if (r->stage == 0) {
                if (size == 1) {
                    if (data != 0) {
                        FLD<unsigned>(this, 0x20) = 0;
                        size = 0;
                    }
                } else {
                    BSTArrayBase_MoveItems(&this->aliases.size, data, i, i + 1, size - i - 1, 8);
                    FLD<unsigned>(this, 0x20)--;
                    size = FLD<unsigned>(this, 0x20);
                }
                i--;
            }
            i++;
        } while (i < size);
    }
}
