// BGSScene: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSScene.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSScene.cpp.
#include "types/BGSScene.h"
#include <stdint.h>
#include "types/BGSSceneAction.h"
#include "types/TESQuest.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_ref8_release_rwlock.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403adb90_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403adb90_this {
    void* startConditions;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403adb90_this) == 0x8, "Struct_1403adb90_this layout");
}
struct Opaque_1403a9f60_t;

// Opaque_1403a6810_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403a6810_elem;

// Opaque_1403a6810_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403a6810_base;

struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
struct PtrArray {
    void** data;
    uint32_t capacity;
    uint32_t pad0C;
    uint32_t size;
};
}
struct Ctx {
    BGSScene* self;  // src: GUESS (high) (context back-pointer to the scene)
    int lastBC;  // src: GUESS (low) (value read from scene +0xBC)
    char ctxFlag;  // src: GUESS (medium) (cleared by callee to skip the final flag set)
};
extern "C" unsigned int BGSScene_ProcessActions_a92b0(BGSScene* self /* src: GUESS (high) */);  // 1403a92b0
extern "C" int BGSScene_SetCurrentActionCompleteFunctor_call(Ctx* ctx /* src: GUESS (medium) */, BGSSceneAction* action /* src: GUESS (medium) */);  // 1403a97a0
namespace {
// Struct_1403a9330_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a9330_entry {
    void* unk00;  // 00
    unsigned char _pad_8[0xC];
    unsigned char runStateFlags;  // 14  src: GUESS (low) (field of BGSSceneAction)
    unsigned char _pad_15[0x3];
};
static_assert(sizeof(Struct_1403a9330_entry) == 0x18, "Struct_1403a9330_entry layout");
}
namespace {
// Struct_1403a9330_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a9330_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
    unsigned char _pad_30[0x38];
    void* unk68;  // 68
    unsigned char _pad_70[0x18];
    void* unk88;  // 88
};
static_assert(sizeof(Struct_1403a9330_vtbl) == 0x90, "Struct_1403a9330_vtbl layout");
}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
// BSPointerHandleManagerInterface::GetSmartPointer
namespace {
struct H {
    char* p;
    H() { p = 0; }
    ~H() {
        if (p) RelHi(p);
    }
};
}
struct Node;
extern "C" void TESCondition_dtor(Node** list);  // 1404a6810

// sub_1403a6760  name: BGSScene::AddAction  // src: FO4_PDB (?AddAction@BGSScene@@QEAAXPEAVBGSSceneAction@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 3.1)
// Find-or-append a pointer in the BSTArray at this+0x80 (grows via sub_140ce0a20).
void BGSScene::AddAction(BGSSceneAction* action /* src: GUESS (medium) */) {
    SKD_FN(1403a6760);
    if (!action)
        return;
    try {
        unsigned foundIndex = 0xFFFFFFFFu;  // src: GUESS (high) (sentinel value tested after scan)
        unsigned count = this->actions.size;  // src: GUESS (high) (loop bound)
        unsigned index = 0;  // src: GUESS (high) (scan counter)
        if (count) {
            do {
                if (foundIndex != 0xFFFFFFFFu)
                    break;
                foundIndex = index;
                if (((void*)this->actions.items[index]) != action)
                    foundIndex = 0xFFFFFFFFu;
                index++;
            } while (index < count);
            if (foundIndex != 0xFFFFFFFFu)
                return;  // already present
        }
        void* allocFunctor[4];  // src: GUESS (low) (allocator functor passed to the grow routine)
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = &this->actions;
        unsigned newIndex = BSTArrayBase_AddUninitialized(&this->actions.size, (IAllocatorFunctor*)allocFunctor, this->actions.capacity, 8);  // src: GUESS (medium) (slot returned by grow)
        if (newIndex != 0xFFFFFFFFu)
            ((void**)this->actions.data)[newIndex] = action;
    } catch (...) {
        throw;
    }
}

// sub_1403a6810  name: BGSScene::RemoveAction  // src: FO4_PDB (order: between 1403a5fd0 and 1403a68d0; position, no other candidate close, 1 direct neighbour paired; FO4 size 145, here 172)
void BGSScene::RemoveAction(Opaque_1403a6810_elem* elem /* src: GUESS (medium) */) {
    SKD_FN(1403a6810);
    PtrArray* arr = (PtrArray*)&this->actions;  // src: GUESS (medium)  // actions array at +0x80
    uint32_t n = arr->size;  // src: GUESS (high)
    uint32_t i = 0;  // src: GUESS (high)
    uint32_t idx = 0xFFFFFFFFu;  // src: GUESS (high) (0xFFFFFFFF = not found)
    if (n != 0) {
        do {
            if (idx != 0xFFFFFFFFu)
                break;
            idx = i;
            if (arr->data[i] != elem)
                idx = 0xFFFFFFFFu;
            ++i;
        } while (i < n);
        if (idx != 0xFFFFFFFFu) {
            Opaque_1403a6810_base* base = (Opaque_1403a6810_base*)arr->data;  // src: GUESS (medium)
            if (n == 1) {
                if (base)
                    arr->size = 0;
            } else {
                // shift the tail down over the removed slot
                BSTArrayBase_MoveItems(&arr->size, (char*)base, idx, idx + 1, n - idx - 1, 8);
                --arr->size;
            }
        }
    }
}

// sub_1403a92b0  name: BGSScene::ProcessActions  // src: GUESS (confidence: medium) (iterates actions, sets isPlaying-related flag B1)
// sub_1403a92b0: iterate a1->array (+0x80, count +0x90) calling sub_1403a97a0 until it returns !=1; then set a1->byte_B1 = 1 unless the context flag was cleared.
unsigned int BGSScene::ProcessActions() {
    SKD_FN(1403a92b0);
    unsigned int result;  // src: GUESS (high) (return value and loop result)
    Ctx c;
    c.lastBC = this->startPhase;
    result = this->actions.size;
    c.self = this;
    c.ctxFlag = 1;
    if (!result)
        goto L6;
    {
        BGSSceneAction** actionIt = (BGSSceneAction**)this->actions.data;  // src: GUESS (medium) (iterator over actions)
        BGSSceneAction** actionEnd = &actionIt[result];  // src: GUESS (medium) (end iterator)
        if (actionIt == actionEnd)
            goto L6;
        do {
            result = BGSScene_SetCurrentActionCompleteFunctor_call(&c, *actionIt);  // callee is BGSSceneAction::ProcessAliasedRef
            if (result != 1)
                break;
            ++actionIt;
        } while (actionIt != actionEnd);
    }
    if (c.ctxFlag) {
    L6:
        this->arePhaseActionsComplete = 1;
    }
    return result;
}

// sub_1403a9330  name: BGSScene::ProcessActions  // src: GUESS (confidence: medium) (iterates self's action array, gates on flag bit 0, calls virtual slots 5, 17 and 13 per entry)
// sub_1403a9330 -- walk the self+0x80 pointer array (count at +0x90): for each entry with flag bit 0
// set, call vt[5] (ok?) and mark bit 1 when it returns false, then vt[17](e,self); always vt[13](e,self).
void BGSScene::ProcessActions_1403a9330() {
    SKD_FN(1403a9330);
    unsigned int entryCount = this->actions.size;  // src: GUESS (medium)
    if (entryCount == 0) return;
    char** cursor = (char**)this->actions.data;  // src: GUESS (medium)
    char** endPtr = cursor + entryCount;  // src: GUESS (medium)
    for (; cursor != endPtr; ++cursor) {
        Struct_1403a9330_entry* entry = (Struct_1403a9330_entry*)*cursor;  // src: GUESS (medium)
        Struct_1403a9330_vtbl* vtbl = (Struct_1403a9330_vtbl*)entry->unk00;  // src: GUESS (medium)
        // flag bit 0 = needs processing
        if (entry->runStateFlags & 1) {
            char ok = ((BGSSceneAction*)entry)->Loops();  // src: GUESS (medium)
            // bit 1 records a failed check
            if (ok == 0) entry->runStateFlags |= 2;
            ((void (*)(void*, void*))((const BGSSceneAction_vtbl*)vtbl)->EndAction)(entry, this);
        }
        ((void (*)(void*, void*))((const BGSSceneAction_vtbl*)vtbl)->ResetActionData)(entry, this);
    }
}

// sub_1403a9420  name: BGSScene::ProcessActions  // src: GUESS (confidence: medium) (iterates actions, gates on vfunc +0x38, calls vfunc +0x80)
// sub_1403a9420 -- BGSScene: for every action (+0x80, count +0x90) that is running (flags +0x14 bit 0 set, bit 1 clear) and
// whose vfunc +0x38 says so, call vfunc +0x80(action, scene).
// Iterates over the element array at +0x80 (count at +0x90) and invokes vfunc +0x80 on active entries passing vfunc +0x38.
void BGSScene::ProcessActions_1403a9420() {
    SKD_FN(1403a9420);
    uint32_t count = this->actions.size;  // src: GUESS (medium) action count
    if (count) {
        BGSSceneAction** it = (BGSSceneAction**)this->actions.data;  // src: GUESS (medium) action array cursor
        BGSSceneAction** end = it + count;  // src: GUESS (medium) one past last action
        for (; it != end; ++it) {
            BGSSceneAction* elem = *it;  // src: GUESS (medium) current action
            if (elem) {
                uint8_t flags = elem->runStateFlags;  // src: GUESS (medium) action state flags
                if ((flags & 1) != 0 && (flags & 2) == 0) {  // running and not finished
                    if (((int (*)(void*))(*(BGSSceneAction_vtbl**)(elem))->GetType)(elem)) {  // vfunc +0x38: should run?
                        elem->StartAction(this);  // vfunc +0x80: process with scene
                    }
                }
            }
        }
    }
}

// sub_1403a9f60  name: BGSScene::GetReferencesSceneID  // src: FO4_PDB (?GetReferencesSceneID@BGSScene@@QEBAIPEBVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.6, gap 3.4)
// sub_1403a9f60 -- find the index/id whose resolved object (sub_1403d8590 -> sub_14017ed00 out-param) equals `key`; ref-held temp (rc at +0x28 of obj+0x20). Returns id or -1.
unsigned BGSScene::GetReferencesSceneID(TESObjectREFR* key /* src: GUESS (medium) */) {
    SKD_FN(1403a9f60);
    // 0x38 lies in actorProgressionFlags (BSTArray at 0x30) and 0x48 in _pad_48; both accessed by raw offset
    for (unsigned i = 0; i < this->actors.size; i++) {  // src: GUESS (medium)
        char tmp[16];  // src: GUESS (low)
        H h;  // src: GUESS (low)
        Opaque_1403a9f60_t* t = (Opaque_1403a9f60_t*)(this->parentQuest->GetAliasedRef((unsigned*)tmp, ((unsigned*)this->actors.data)[i]));  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(t, &h.p);
        if (h.p == (char*)key) return ((unsigned*)this->actors.data)[i];
    }
    return 0xffffffffu;
}

// sub_1403adb90  name: BGSScenePhase::~BGSScenePhase  // src: FO4_PDB (order: between 1403ad400 and 1403adbc0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 31, here 31)
void BGSScene::ClearLists() {
    SKD_FN(1403adb90);
    TESCondition_dtor((Node**)&this->sourceFiles);
    return TESCondition_dtor((Node**)&((Struct_1403adb90_this*)this)->startConditions);
}
