// name: AddItem_Execute  // src: EXE (script command table entry 14207eb30 "AddItem": its execute function)
// sub_14034d090 -- the AddItem script / console command (Execute(paramInfo, args, thisObj, containingObj, script, locals,
// result, opcodeOffset)). Parses (item, count, flag) with sub_140344ca0, then with a target ref (a3):
//   * builds a scrap array of 0x28-byte {form, count, extra} entries (reserve 16):
//       leveled item (form type 0x35): sub_1401e90f0 resolves the list at the ref's level (sub_140300b90);
//       form list (0x5b): every form of the list (+0x20 data, +0x30 count) whose vfunc 0x138 (bound object) is true;
//       otherwise the form itself when vfunc 0x138 is true and the count is non-zero;
//   * adds them to the ref's inventory (sub_14023bee0, flag == 1 = silent), and for an actor that is not the player
//     (type 0x3e, DAT_143230778) runs sub_1406ae1c0; sub_14098dea0(ref, 0) refreshes it.
// Returns false only when the parameters do not parse. Hit by `player.additem` (an unwritten trap stub until 2026-11-11).
#include "types/BGSListForm.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/TESBoundObject.h"
#include "global_names.h"  // global names
struct ContainerEntryRecord;
struct TESBoundObject;
struct TESForm;
struct TESLeveledList;
struct TESObjectREFR;

namespace {
// Struct_14034d090_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14034d090_item {
    unsigned char _pad_0[0x1A];
    unsigned char type;  // 1A  src: GUESS (low)
    unsigned char _pad_1B[0x5];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    unsigned int leveledList;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14034d090_item) == 0x38, "Struct_14034d090_item layout");
}

extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" char* DAT_143230778;  // the player

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, long long a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" void TESLeveledList_CalculateCurrentFormList(TESLeveledList* list, unsigned short level, unsigned short count, void* out, int a5, unsigned char a6);  // 1401e90f0
extern "C" char* BSTArrayBase_ctor(void* size);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* size, void* functor, unsigned int n, unsigned int elemSize);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* size);  // 140ce0ca0
extern "C" char* ContainerItemExtra_ctor(void* extra);  // 140155d10
extern "C" void TESLeveledList_AddCalcedObject(void* arr, void* form, int count, ContainerEntryRecord* extra);  // 1401e98e0
extern "C" long long InventoryChanges_AddObjectsToReference(void* arr, TESForm* ref, char silent);  // 14023bee0
extern "C" void SendUIMessage_SendInventoryUpdateMessage(TESObjectREFR* self, const TESBoundObject* b);  // 14098dea0

namespace {
struct ScrapArray {  // BSScrapArray: {allocator data, items, capacity} + size (its own u32 at +0x18)
    void* unk0;
    char* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};
struct Functor {
    void* vt;
    void* arr;
};
struct Entry {  // 0x28: form, count, an extra-data block (sub_140155d10: two nulls and 1.0f)
    char* form;
    unsigned count;
    unsigned pad;
    char extra[0x18];
};
static_assert(sizeof(Entry) == 0x28, "AddItem entry");

__forceinline bool IsBound(char* form) {  // vfunc 0x138
    return (*(bool (**)(char*))(*(char**)form + 0x138))(form);
}
}

extern "C" bool sub_14034d090(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* args, TESObjectREFR* ref, TESObjectREFR* containing, Script* script, ScriptLocals* locals, double* result, unsigned* opcodeOffset) {
    (void)result;
    Struct_14034d090_item* item = 0;
    unsigned count = 0;
    unsigned silent = 0;
    if (!Script_ParseParameters((char*)self, (char*)args, opcodeOffset, (long long)ref, (long long)containing, script, (char*)locals, (char**)&item, &count, &silent))
        return false;
    if (!ref)
        return true;
    unsigned short level = ref->GetCalcLevel(false);
    ScrapArray arr;
    arr.unk0 = 0;
    arr.data = 0;
    arr.cap = 0;
    BSTArrayBase_ctor(&arr.size);
    {
        Functor f = {vtbl_1417efb40, &arr};
        BSTArrayBase_InitialReserve(&arr.size, &f, 0x10, 0x28);
        f.vt = vtbl_1417e1408;
    }
    unsigned char type = item->type;
    if (type == 0x35) {
        TESLeveledList_CalculateCurrentFormList((TESLeveledList*)&item->leveledList, level, count, &arr, 0, 1);
    } else if (type == 0x5b) {
        if (count) {
            char** it = ((BGSListForm*)item)->forms.size ? (char**)((BGSListForm*)item)->forms.data : 0;
            for (;;) {
                unsigned n = ((BGSListForm*)item)->forms.size;
                char** end = n ? (char**)((BGSListForm*)item)->forms.data + n : 0;
                if (it == end)
                    break;
                TESBoundObject* form = (TESBoundObject*)*it;
                if (IsBound((char*)form))
                    TESLeveledList_AddCalcedObject(&arr, form, count, 0);
                ++it;
            }
        }
    } else if (IsBound((char*)item) && item && count) {
        Entry e;
        e.form = 0;
        e.count = 0;
        ContainerItemExtra_ctor(e.extra);
        e.form = (char*)item;
        e.count = count;
        Functor f = {vtbl_1417efb40, &arr};
        unsigned idx = BSTArrayBase_AddUninitialized(&arr.size, &f, arr.cap, 0x28);
        if (idx != 0xFFFFFFFFu)
            *(Entry*)(arr.data + 0x28ull * idx) = e;
    }
    InventoryChanges_AddObjectsToReference(&arr, ref, silent == 1);
    TESObjectREFR* actor = (TESObjectREFR*)(ref->formType == 0x3e ? ((char*)ref) : 0);
    if (actor && ((char*)ref) != g_pPlayer)
        ((Actor*)ref)->ReDressIfNeeded();
    SendUIMessage_SendInventoryUpdateMessage(ref, 0);
    if (arr.data) {
        BSScrapArrayAllocator_Deallocate(&arr);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr.size);
    return true;
}
