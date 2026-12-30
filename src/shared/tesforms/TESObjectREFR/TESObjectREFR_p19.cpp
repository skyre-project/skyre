// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 19: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "types/NiRefObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ExtraMissingRefIDs.h"
#include "types/LinkedRefListNode.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "mem_tag_scope_core_tls.h"
#include "field_vcall_fixed_strings_ref.h"
#include <stdint.h>
#include <string.h>
#include <math.h>
#include "types/BaseExtraList.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/ExtraDataList.h"
#include "types/BGSRefAlias.h"
#include "types/TESQuest.h"

namespace {
// Struct_RefHold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefHold_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
namespace {
// Struct_1402e4d50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e4d50_this {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
}
namespace {
// Struct_1402e4d50_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e4d50_ref {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x5C];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_1402e4d50_ref2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e4d50_ref2 {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x5C];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_1402e4d50_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e4d50_found {
    unsigned char _pad_0[0x4];
    float delay;  // 04  src: GUESS (low)
};
}
namespace {
// Struct_1402e4d50_node2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e4d50_node2 {
    unsigned int handle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* next;  // 08  src: GUESS (medium)
};
}
extern "C" char DAT_1418293f0[];
extern "C" char* ExtraDataList_GetOrCreateMissingIDExtra(char* self);  // 1401671c0
extern "C" void sub_140167c20(void* self, long long* visitor);
extern "C" void* ExtraDataList_GetActivateData(void* self, TESForm* form);  // 1401680a0
extern "C" void ExtraDataList_RemoveActivateRecord(BaseExtraList* self, TESObjectREFR* param_2, long long param_3, long long param_4);  // 140168590
extern "C" char* ExtraDataList_GetActivateRefChildren(void* self);  // 140168b00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void sub_140189530(char* self, unsigned int a, float b);
extern "C" void TESObjectREFR_GetEnableStateChildList(char* a);  // 1403033d0
namespace {
struct RefHold {
    char* p;
    __forceinline ~RefHold() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefHold_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefHold_p*)p)->unk20[0])->DeleteThis();
    }
};
}
namespace {
struct AddExtra {
    void* vt;
    unsigned v;
};
}
extern "C" __int64 ExtraDataList_AddAliasToExtraInstanceArray(void* self, TESQuest* a2, BGSRefAlias* a3, __int64 a4);  // 1401728e0

// sub_1402e4d50  name: TESObjectREFR::RemoveParentsFromPersistentChildren  // src: FO4_PDB (order: between 1402e48c0 and 1402e5060; position, no other candidate close, 2 direct neighbours paired; FO4 size 359, here 411)
void TESObjectREFR::RemoveParentsFromPersistentChildren() {
    SKD_FN(1402e4d50);
    TESForm* self = (TESForm*)this;
    LinkedRefListNode* node = (LinkedRefListNode*)ExtraDataList_GetActivateRefChildren(((Struct_1402e4d50_this*)self)->extraList);  // src: GUESS (medium)
    while (node) {
        if (!node->next && !node->item)
            break;
        char* refObj = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)node->item, &refObj);
        RefHold hold = {0};  // src: GUESS (medium)
        Struct_1402e4d50_ref* ref = (Struct_1402e4d50_ref*)refObj;  // src: GUESS (medium)
        hold.p = (char*)ref;
        if (ref && ((unsigned char)(ref->formFlags >> 10) & 1)) {
            Struct_1402e4d50_found* found = (Struct_1402e4d50_found*)ExtraDataList_GetActivateData(&ref->extraList, self);  // src: GUESS (medium)
            if (found) {
                ExtraMissingRefIDs* extraList = (ExtraMissingRefIDs*)ExtraDataList_GetOrCreateMissingIDExtra((char*)&ref->extraList);  // src: GUESS (medium)
                sub_140189530((char*)extraList, self->formID, found->delay);
            }
            ((void (*)(void*, long long))ExtraDataList_RemoveActivateRecord)(&ref->extraList, (long long)self);
        }
        node = node->next;
    }

    Struct_1402e4d50_node2* node2 = (Struct_1402e4d50_node2*)((char* (*)(char*))TESObjectREFR_GetEnableStateChildList)((char*)self);  // src: GUESS (medium)
    while (node2) {
        if (!node2->next && !node2->handle)
            break;
        char* refObj2 = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)node2, &refObj2);
        RefHold hold = {0};  // src: GUESS (medium)
        Struct_1402e4d50_ref2* ref2 = (Struct_1402e4d50_ref2*)refObj2;  // src: GUESS (medium)
        hold.p = (char*)ref2;
        if (ref2 && ((unsigned char)(ref2->formFlags >> 10) & 1))
            *(unsigned*)&((ExtraMissingRefIDs*)(ExtraDataList_GetOrCreateMissingIDExtra((char*)&ref2->extraList)))->enableParentFormID = self->formID;
        node2 = (Struct_1402e4d50_node2*)node2->next;
    }

    AddExtra extra;  // src: GUESS (medium)
    extra.vt = AddExtraMissingRefIDFunctor_vftable;
    extra.v = self->formID;
    sub_140167c20(((Struct_1402e4d50_this*)self)->extraList, (long long*)&extra);
}

// sub_1402e6810  name: TESObjectREFR::AddQuestAlias  // src: LE_MAP (order: between 1402e6780 and 1402e6ab0, callees or strings agree)
__int64 TESObjectREFR::AddQuestAlias(TESQuest* quest /* src: GUESS (low) */, BGSRefAlias* refAlias /* src: GUESS (low) */, __int64 arg4 /* src: GUESS (low) */) {
    SKD_FN(1402e6810);
    TESForm* self = (TESForm*)this;
    // slot 0x0A (AddChange) called with the 0x80000000 flag; cast kept so the return width stays as compiled
    __int64 result = ((__int64 (*)(void*, unsigned int))(*(const TESForm_vtbl**)self)->AddChange)(self, 0x80000000u);
    ExtraDataList* subObj = (ExtraDataList*)((Struct_1402e4d50_this*)self)->extraList;  // src: GUESS (medium)
    if (subObj != 0)
        return ExtraDataList_AddAliasToExtraInstanceArray(subObj, quest, refAlias, arg4);
    return result;
}
