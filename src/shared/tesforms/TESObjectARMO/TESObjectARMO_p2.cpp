// TESObjectARMO: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectARMO.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESObjectARMO.cpp.
#include "types/TESObjectARMO.h"
#include <stdint.h>
#include "types/TESRace.h"
#include "types/TESObjectARMA.h"
#include "types/Struct_14027eb80.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14027e540_addonArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14027e540_addonArray {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14027e540_addonArray) == 0x18, "Struct_14027e540_addonArray layout");
}

namespace {
struct Struct_14027eb80_head;
}

// Opaque_14027eb80_firstResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14027eb80_firstResult;

namespace {
// Struct_14027eb80_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14027eb80_head {
    void* unk00;                        // 00
    Struct_14027eb80_head* unk08;       // 08
};
static_assert(sizeof(Struct_14027eb80_head) == 0x10, "Struct_14027eb80_head layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
struct AllocFn {
    void* vt;  // src: GUESS (low)
    void* p;  // src: GUESS (low)
    AllocFn(char* v /* src: GUESS (low) */, void* q /* src: GUESS (low) */) : vt(v), p(q) {}
    ~AllocFn() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
extern "C" bool TESObjectARMA_UseModel(long long, TESRace*);  // 14027ca80
extern "C" void TESObjectARMA_AddToBiped(long long, TESObjectARMO*, void*, int);  // 14027cd90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

// sub_14027e540  name: TESObjectARMO::CopyHelper  // src: FO4_PDB (order: between 14027e4f0 and 14027e620; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 218, here 217)
// Copies a BSTArray (+0x208) from src into self, reserving slots via sub_140ce0a20, then copies the +0x200 field.
unsigned int TESObjectARMO::CopyHelper(TESObjectARMO* src /* src: GUESS (high) */) {
    SKD_FN(14027e540);
    Struct_14027e540_addonArray* addonArray = (Struct_14027e540_addonArray*)&this->armorAddons;  // src: GUESS (medium)
    unsigned itemIndex = 0;  // src: GUESS (medium)
    if (this->armorAddons.data)
        this->armorAddons.size = 0;
    if (src->armorAddons.size) {
        do {
            char* srcItems = (char*)src->armorAddons.data;  // src: GUESS (medium)
            unsigned slot;  // src: GUESS (medium)
            {
                // Allocator functor bound to the addon array; its destructor resets the vtable.
                AllocFn allocator(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)addonArray);  // src: GUESS (medium)
                slot = BSTArrayBase_AddUninitialized((unsigned*)&addonArray->unk10, (IAllocatorFunctor*)&allocator, addonArray->unk08, 8);
            }
            if (slot != 0xFFFFFFFFu)
                ((void**)addonArray->unk00)[slot] = ((void**)srcItems)[itemIndex];
            itemIndex = itemIndex + 1;
        } while (itemIndex < src->armorAddons.size);
        unsigned rating = src->armorRating;  // src: GUESS (medium)
        this->armorRating = rating;
        return rating;  // src: GUESS (low)
    } else {
        unsigned rating = src->armorRating;  // src: GUESS (medium)
        this->armorRating = rating;
        return rating;  // src: GUESS (low)
    }
}

// sub_14027eae0  name: TESObjectARMO::AddToBiped  // src: LE_MAP (?AddToBiped@TESObjectARMO@@QAEXPAVTESRace@@ABV?$BSTSmartPointer@VBipedAnim@@UBSTSmartPointerIntrusiveRefCount@@@@W4SEX@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14027eae0 -- for every entry of the pointer array at +0x208 (count at +0x218) that passes sub_14027ca80(entry, a), call
// sub_14027cd90(entry, this, b, c).
void TESObjectARMO::AddToBiped(TESRace* filterRace /* src: GUESS (low) */, void** handlerArg /* src: GUESS (low) */, int handlerFlag /* src: GUESS (low) */) {
    SKD_FN(14027eae0);
    for (unsigned i /* src: GUESS (medium) */ = 0; i < this->armorAddons.size; i++) {
        long long e /* src: GUESS (medium) */ = ((long long*)this->armorAddons.data)[(unsigned long long)i];
        if (e != 0 && TESObjectARMA_UseModel(e, filterRace)) TESObjectARMA_AddToBiped(((long long*)this->armorAddons.data)[(unsigned long long)i], this, handlerArg, handlerFlag);
    }
}

// sub_14027eb80  name: TESObjectARMO::BuildDefaultModelList  // src: FO4_PDB (?BuildDefaultModelList@TESObjectARMO@@QEAAXAEAV?$BSSimpleList@PEBD@@W4SEX@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 12.6)
// Iterates self's pointer array (+0x208, count +0x218), calling sub_14027d090 and prepending nodes into list a2.
void TESObjectARMO::BuildDefaultModelList(Struct_14027eb80* list /* src: GUESS (medium) */, int flag /* src: GUESS (medium) */) {
    SKD_FN(14027eb80);
    unsigned index;  // src: GUESS (high) loop index over armorAddons
    for (index = 0; index < this->armorAddons.size; ++index) {
        size_t byteOffset = (size_t)index * 8;  // src: GUESS (medium) element offset
        TESObjectARMA* armorAddon = *(TESObjectARMA**)((char*)this->armorAddons.data + byteOffset);  // src: GUESS (medium)
        int passFlag;  // src: GUESS (medium)
        Opaque_14027eb80_firstResult* firstResult;  // src: GUESS (medium)
        if (flag == -1) {
            // sub_14027d090 is TESObjectARMA::GetBipedModel
            firstResult = (Opaque_14027eb80_firstResult*)armorAddon->GetBipedModel(0);
            if (firstResult) {
                if (list->unk00) {
                    // Lazily initialise the node allocator once.
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    void** node = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                    Struct_14027eb80_head* head = (Struct_14027eb80_head*)node;  // src: GUESS (medium)
                    if (node) {
                        *node = list->unk00;
                        node[1] = 0;
                    } else {
                        head = nullptr;
                    }
                    *(void**)&head->unk08 = list->unk08;
                    list->unk08 = head;
                }
                list->unk00 = firstResult;
            }
            passFlag = 1;
            armorAddon = *(TESObjectARMA**)((char*)this->armorAddons.data + byteOffset);
        } else {
            passFlag = flag;
        }
        Opaque_14027eb80_firstResult* secondResult = (Opaque_14027eb80_firstResult*)armorAddon->TESObjectARMA::GetBipedModel(passFlag);  // src: GUESS (medium)
        if (secondResult) {
            if (list->unk00) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                void** node2 = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                Struct_14027eb80_head* head2 = (Struct_14027eb80_head*)node2;  // src: GUESS (medium)
                if (node2) {
                    *node2 = list->unk00;
                    node2[1] = 0;
                } else {
                    head2 = nullptr;
                }
                *(void**)&head2->unk08 = list->unk08;
                list->unk08 = head2;
            }
            list->unk00 = secondResult;
        }
    }
}

// sub_14027ed00  name: TESObjectARMO::UseModel  // src: LE_MAP (?UseModel@TESObjectARMO@@QAE_NPAVTESRace@@H@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14027ed00: returns true if table[a3] (at this+0x208) is non-null and sub_14027ca80 accepts it with a2.
bool TESObjectARMO::UseModel(TESRace* context /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(14027ed00);
    // armorAddons (BSTArray at 0x208) is read through its raw data pointer; layout not in header
    TESObjectARMA* armorAddon = ((TESObjectARMA**)this->armorAddons.data)[index];  // src: GUESS (medium)
    if (armorAddon && armorAddon->UseModel(context))
        return true;
    return false;
}
