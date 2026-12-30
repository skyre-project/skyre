// BGSMultiTechniqueAttach__AttachPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMultiTechniqueAttach__AttachPolicy.h
#include "types/NiObject.h"
#include "types/Struct_1401f8320.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BGSMultiTechniqueAttach.h"
#include "types/BSFadeNode.h"
#include "types/NiObjectNET.h"
#include "types/BGSMultiTechniqueAttach__AttachPolicy.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401f8320_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f8320_obj {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f8320_obj) == 0x18, "Struct_1401f8320_obj layout");
}

namespace {
// Struct_1401f8320_info: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f8320_info {
    unsigned char _pad_0[0x18];
    int attachType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f8320_info) == 0x1C, "Struct_1401f8320_info layout");
}

namespace {
// Struct_1401f8320_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f8320_list {
    void* items;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401f8320_list) == 0x18, "Struct_1401f8320_list layout");
}

namespace {
// Struct_1401f8320_ref: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f8320_ref {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1401f8320_ref) == 0x128, "Struct_1401f8320_ref layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417fcb20[];
extern "C" char DAT_1421a3d78[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" long long BSFadeNode_FindParentFadeNode(long long* p);  // 1414e70b0
extern "C" void BSShaderProperty_SetFadeNodeRecurse(void* p1, BSFadeNode* p2);  // 1414e7f80
extern "C" void BGSMultiTechniqueAttach_PerformMultiAttach(char* p, char* a3);  // 1401f8090
namespace {
__forceinline bool TailCheck(char* owner /* src: GUESS (low) */) {
    char* base = *(char**)(owner + 0x10);  // src: GUESS (low)
    char* r = (char*)(*(void* (**)(char*))(*(char**)base + 0x18))(base);  // src: GUESS (low)
    return *(unsigned short*)(r + 0x124) == 0;
}
}

// sub_1401f7c50  name: BGSMultiTechniqueAttach::AttachPolicy::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BGSMultiTechniqueAttach::ActionPolicy; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1401f7c50: BGSMultiTechniqueAttach::ActionPolicy scalar deleting dtor (vtable store, optional free(this,8))
BGSMultiTechniqueAttach* BGSMultiTechniqueAttach__AttachPolicy::Destruct_1401f7c50(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1401f7c50);
    BGSMultiTechniqueAttach* self /* src: GUESS (high) */ = (BGSMultiTechniqueAttach*)this;
    // reset the vtable to the base class before optionally freeing
    (*(void**)self) = BGSMultiTechniqueAttach_ActionPolicy_vftable;
    if (deleteFlags & 1)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}

// sub_1401f8320  name: BGSMultiTechniqueAttach::AttachPolicy::Process  // src: LE_MAP (?Process@AttachPolicy@BGSMultiTechniqueAttach@@EAE_NAAPAV?$BSTArray@V?$NiPointer@VNiAVObject@@@@VBSTArrayHeapAllocator@@@@AAURefAttachTechniqueInput@@@Z, matched by vtable slot 0x1 of BGSMultiTechniqueAttach::AttachPolicy)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401f8320: resolves a list of matching child objects under a3 and dispatches per-item callbacks; returns whether a3's ref-object reports no flag at +0x124.
bool BGSMultiTechniqueAttach__AttachPolicy::Attach(char** arpAttachObjsA /* name src: FO4_PDB */, Struct_1401f8320* arData /* name src: FO4_PDB */) {
    SKD_FN(1401f8320);
    char* parent = (char*)arData->unk10;  // src: GUESS (medium)
    Struct_1401f8320_ref* ref;  // src: GUESS (medium)
    if (parent)
        ref = (Struct_1401f8320_ref*)((NiObject*)parent)->AsNode();
    else
        ref = 0;
    bool anyMatch = ref != 0;  // src: GUESS (low)
    if (ref) {
        Struct_1401f8320_info* info = (Struct_1401f8320_info*)((NiObjectNET*)ref)->GetExtraData((long long*)g_strAttachT);  // src: GUESS (low)
        bool match = false;  // src: GUESS (low)
        if (info->attachType == 1)
            match = ref != 0;
        anyMatch = match;
        unsigned i = 0;  // src: GUESS (low)
        if (match) {
            while (i < ref->childCount) {
                NiObjectNET* item = (NiObjectNET*)((char**)ref->children)[(unsigned long long)i];  // src: GUESS (low)
                if (item && !item->GetExtraData((long long*)g_strAttachT))
                    anyMatch = false;
                ++i;
                if (!anyMatch)
                    return TailCheck((char*)arData);
            }
        }
    }
    if (anyMatch) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1401f8320_obj* obj = (Struct_1401f8320_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
        char* newObj;  // src: GUESS (medium)
        if (obj) {
            BSTArrayHeapAllocator_ctor((char*)obj);
            BSTArrayBase_ctor((char*)&obj->count);
            newObj = (char*)obj;
        } else {
            newObj = 0;
        }
        *arpAttachObjsA = newObj;
        BGSMultiTechniqueAttach_PerformMultiAttach(newObj, (char*)arData);
        Struct_1401f8320_list* list = (Struct_1401f8320_list*)*arpAttachObjsA;  // src: GUESS (medium)
        char** it = 0;  // src: GUESS (low)
        if (list->count)
            it = (char**)list->items;
        for (;;) {
            unsigned long long count = (unsigned int)list->count;  // src: GUESS (low)
            char** end = count ? (char**)list->items + count : 0;  // src: GUESS (low)
            if (it == end)
                break;
            NiAVObject* child = (NiAVObject*)*(char**)it;  // src: GUESS (medium)
            if (child)
                _InterlockedIncrement((volatile long*)&child->_refCount);
            if (child && (char*)child->parent == (char*)arData->unk10) {
                NiNode* handler = (NiNode*)arData->unk08;  // src: GUESS (low)
                handler->AttachChild(child, true);
            }
            if (child && _InterlockedExchangeAdd((volatile long*)&child->_refCount, -1) == 1)
                ((NiRefObject*)child)->DeleteThis();
            ++it;
        }
        BSFadeNode* flagVal = (BSFadeNode*)BSFadeNode_FindParentFadeNode((long long*)arData->unk08);  // src: GUESS (low)
        if (flagVal) {
            char** childItem = 0;  // src: GUESS (low)
            if (*(int*)(*arpAttachObjsA + 0x10))
                childItem = *(char***)*arpAttachObjsA;
            for (;;) {
                unsigned long long count2 = *(unsigned int*)(*arpAttachObjsA + 0x10);  // src: GUESS (low)
                char** end2 = count2 ? *(char***)*arpAttachObjsA + count2 : 0;  // src: GUESS (low)
                if (childItem == end2)
                    break;
                BSShaderProperty_SetFadeNodeRecurse(*childItem, flagVal);
                ++childItem;
            }
        }
    }
    return TailCheck((char*)arData);
}
