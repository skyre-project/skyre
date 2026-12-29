// name: RemoveItem_Execute  // src: EXE (script command table entry 142080430 "RemoveItem": its execute function)
// sub_14034d330: Console/Script RemoveItem command implementation
#include "types/TESObjectMISC.h"
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/InventoryChanges.h"
#include "types/BaseExtraList.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct PlayerCharacter;

namespace {
struct LNode;
struct IAllocatorFunctor {
    void* vt;
    void* data;
};
}

extern "C" void ExtraCannotWear_ctor(char* list, bool set);  // 1401604f0
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" void* TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" unsigned long long InventoryChanges_GetLeveledCalculatedBaseObject(InventoryChanges* self, void* target);  // 140233e80
extern "C" BaseExtraList* InventoryChanges_WearingObject(LNode** list, void* key, unsigned char flagA, unsigned char flagB);  // 140234260
extern "C" char Script_GetItemCountConditionFunction(TESObjectREFR* a1, char* a2, void* a3, unsigned long long* a4);  // 140331740
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void MagicTarget_Dispel_d0db0(void** obj, TESBoundObject* key, unsigned char flag);  // 1405d0db0
extern "C" void AIProcess_ProcessRemoveWorn(char* self, void** child, unsigned char postHook);  // 1407202f0
extern "C" void HUDMenu_ShowPlayerItemMessage(TESBoundObject* item, unsigned n, bool added, bool notify, const char* name);  // 140935d60
extern "C" void SendUIMessage_SendInventoryUpdateMessage(TESObjectREFR* a, TESBoundObject* b);  // 14098dea0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void* RTDynamicCast_a97da(void* ptr, long offset, void* fromType, void* toType, int isRef);  // 1415a97da

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" PlayerCharacter* DAT_143230778;

namespace {

struct ArrayAlloc {
    void** data;
    unsigned int cap;
    unsigned int pad;
    __forceinline ArrayAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrayAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrayBase {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrayBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct TempArray : ArrayAlloc, ArrayBase {
    __forceinline TempArray() {}
    __forceinline ~TempArray() {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->data);
            this->size = 0;
        }
    }
};

struct FunctorGuard : IAllocatorFunctor {
    __forceinline FunctorGuard(void* a) {
        this->vt = vtbl_1417e16e8;
        this->data = a;
    }
    __forceinline ~FunctorGuard() {
        this->vt = vtbl_1417e1408;
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14034d330(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* scriptBuffer /* src: GUESS (medium) */, TESObjectREFR* container /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* scriptObj /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (medium) */, double* a7, unsigned* readOffset /* src: GUESS (medium) */) {
    (void)a7;
    unsigned char* itemForm = nullptr;
    int silentFlag = 0;
    int removeCount = 0;

    if (!Script_ParseParameters((char*)self, (char*)scriptBuffer, readOffset, container, (long long)secondRef, scriptObj, (long long)locals, &itemForm, &removeCount, &silentFlag))
        return false;

    if (!container || !itemForm)
        return true;

    TempArray arr;

    bool isBound = (*(bool (**)(void*))(*(uintptr_t*)itemForm + 0x138))(itemForm);
    void* item = isBound ? itemForm : nullptr;
    TESObjectMISC* form = (TESObjectMISC*)itemForm;

    if (form->formType == 0x35) {
        InventoryChanges* extra = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&container->extraList);
        if (extra)
            item = (void*)InventoryChanges_GetLeveledCalculatedBaseObject(extra, form);
        form = (TESObjectMISC*)itemForm;
    }

    if (item) {
        FunctorGuard func(&arr.data);
        unsigned idx = BSTArrayBase_AddUninitialized(&arr.size, &func, arr.cap, 8);
        if (idx != 0xFFFFFFFF)
            arr.data[idx] = item;
    } else if (form->formType == 0x5B) {
        uint32_t count = *(uint32_t*)&static_cast<TESFullName&>(*form);
        void** it = count ? *(void***)&form->boundData.boundMin.x : nullptr;
        while (true) {
            uint32_t curCount = *(uint32_t*)&static_cast<TESFullName&>(*form);
            void** end = curCount ? (*(void***)&form->boundData.boundMin.x + curCount) : nullptr;
            if (it == end)
                break;
            void* elem = *it;
            if ((*(bool (**)(void*))(*(uintptr_t*)elem + 0x138))(elem)) {
                FunctorGuard func(&arr.data);
                unsigned idx = BSTArrayBase_AddUninitialized(&arr.size, &func, arr.cap, 8);
                if (idx != 0xFFFFFFFF)
                    arr.data[idx] = elem;
            }
            ++it;
        }
    }

    unsigned int curSize = arr.size;
    void** it = curSize ? arr.data : nullptr;

    while (true) {
        void** end = curSize ? (arr.data + curSize) : nullptr;
        if (it == end)
            break;

        TESBoundObject* curItem = (TESBoundObject*)(*it);
        ptrdiff_t idx = it - arr.data;
        unsigned int rem = curSize - (unsigned int)idx - 1;
        unsigned int moveCnt = 1;
        if (rem < 1)
            moveCnt = rem;
        curSize -= moveCnt;
        BSTArrayBase_MoveItems(&arr.size, (char*)arr.data, idx, curSize, moveCnt, 8);
        if (--arr.size)
            it = arr.data + (unsigned int)idx;
        else
            it = nullptr;

        int countToRemove = removeCount;
        Actor* actor = (Actor*)RTDynamicCast_a97da(container, 0, desc_1420de278, desc_1420df628, 0);
        if (actor) {
            double dCount = countToRemove;
            Script_GetItemCountConditionFunction(container, (char*)curItem, nullptr, (unsigned long long*)&dCount);
            if (dCount < (double)countToRemove)
                countToRemove = dCount;

            BaseExtraList* extraList = nullptr;
            if (actor->WearingObject(curItem)) {
                InventoryChanges* invChanges = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)container);
                if (invChanges) {
                    extraList = InventoryChanges_WearingObject((LNode**)invChanges, curItem, 0, 0);
                    if (extraList)
                        ExtraCannotWear_ctor((char*)extraList, false);
                }
            }

            if (countToRemove > 0) {
                bool flag = actor->WearingObject(curItem);
                if (flag)
                    MagicTarget_Dispel_d0db0((void**)&static_cast<MagicTarget&>(*actor), curItem, 1);

                char handleOut[4];
                actor->RemoveItem((unsigned int*)handleOut, curItem, countToRemove, 0, (long long)extraList, (long long)nullptr, (long long)nullptr, (long long)nullptr);

                if (((char*)actor) == (char*)g_pPlayer && silentFlag == 0) {
                    HUDMenu_ShowPlayerItemMessage(curItem, countToRemove, false, true, nullptr);
                } else if (flag && actor->currentProcess != nullptr) {
                    if (actor->Get3D2() != nullptr) {
                        AIProcess_ProcessRemoveWorn((char*)actor->currentProcess, (void**)actor, 0);
                    }
                }
            }
        } else {
            char handleOut[4];
            container->RemoveItem((unsigned int*)handleOut, curItem, countToRemove, 0, (long long)nullptr, (long long)nullptr, (long long)nullptr, (long long)nullptr);
        }
        curSize = arr.size;
    }

    SendUIMessage_SendInventoryUpdateMessage(container, nullptr);
    return true;
}
