// sub_140362610: script command handler for form type 0x29 / 0x1A
// name: PlayerEnchantObject_Execute  // src: EXE (script command table entry 1420873c0 "PlayerEnchantObject": its execute function)
#include "types/EnchantmentItem.h"
#include "types/ActorValueOwner.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include "types/ExtraDataList.h"
#include "types/BaseExtraList.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct BGSCreatedObjectManager;
struct BaseExtraList;
struct EffectSetting;
struct EnchantmentItem;

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void EffectItem_dtor(void* a1);  // 140148380
extern "C" int EnchantmentItem_GetCharge(EnchantmentItem* self);  // 14014e210
extern "C" BaseExtraList* ExtraDataList_ctor(void* self);  // 140157420
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" unsigned int sub_14036ca70(void* array, EffectSetting* a2, float a3, int a4);
extern "C" EnchantmentItem* BGSCreatedObjectManager_AddWeaponEnchantment(BGSCreatedObjectManager* self, void* a2);  // 14063f130
extern "C" EnchantmentItem* BGSCreatedObjectManager_AddArmorEnchantment(void* self, void* arEffectDataA);  // 14063f1d0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" char* DAT_143230778;
extern "C" char* DAT_14219e588;

namespace {

struct ArrAlloc {
    void* data;
    uint64_t cap;
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrBase {
    uint32_t size;
    uint32_t pad;
    __forceinline ArrBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct LocalArr : ArrAlloc, ArrBase {
    __forceinline LocalArr() : ArrAlloc(), ArrBase() {}
    __forceinline ~LocalArr() {
        uint32_t count = size;
        char* p = (char*)data;
        if (p) {
            if (count) {
                uint64_t n = count;
                do {
                    EffectItem_dtor(p);
                    p += 0x28;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct AllocObj {
    char pad[0x20];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}
    __forceinline AllocObj() { ExtraDataList_ctor(this); }
};

}  // namespace

extern "C" bool sub_140362610(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* reference /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* outObj /* src: GUESS (medium) */, unsigned* off /* src: GUESS (high) */) {
    // splitlocal_fix: retail stack record rsp+0x58..0x70 {v19 +0x0, v20 +0x8, v21 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v19[0x8 + 0x20];
    using slf_v19_t0 = TESBoundObject*;
    slf_v19_t0& form = *reinterpret_cast<slf_v19_t0*>(slf_v19 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v19_t0) <= 0x8, "splitlocal_fix: v19 overruns its retail slot");
    using slf_v19_t1 = void*;
    slf_v19_t1& enchA = *reinterpret_cast<slf_v19_t1*>(slf_v19 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v19_t1) <= 0x8, "splitlocal_fix: v20 overruns its retail slot");
    using slf_v19_t2 = void*;
    slf_v19_t2& enchB = *reinterpret_cast<slf_v19_t2*>(slf_v19 + 0x8 + 0x10);  // src: GUESS (low)
    static_assert(sizeof(slf_v19_t2) <= 0x8, "splitlocal_fix: v21 overruns its retail slot");
    form = nullptr;
    enchA = nullptr;
    enchB = nullptr;
    *outObj = 0;

    if (!Script_ParseParameters((char*)self, (char*)data, off, reference, (long long)secondRef, script, (char*)ctx, &form, &enchA, &enchB))  // src: GUESS (low)
        return false;

    if (form) {
        uint8_t kind = form->formType;  // src: GUESS (low) [retyped form -> TESBoundObject: GUESS (confidence: medium), read off the code]
        if (kind == 0x29 || kind == 0x1A) {
            LocalArr arr;  // src: GUESS (medium) (collected enchantment entries)
            ActorValueOwner* mgr = (ActorValueOwner*)(g_pPlayer + 0xB8);  // src: GUESS (medium) (settings manager)
            float fval = mgr->GetActorValue(0x17);
            if (enchA)
                sub_14036ca70(&arr, (EffectSetting*)enchA, fval, 0);  // src: GUESS (low)
            if (enchB)
                sub_14036ca70(&arr, (EffectSetting*)enchB, fval, 0);  // src: GUESS (low)
            if (arr.size) {
                EnchantmentItem* res;
                if (form->formType == 0x29)
                    res = BGSCreatedObjectManager_AddWeaponEnchantment((BGSCreatedObjectManager*)BGSCreatedObjectManager_pInstance, &arr);
                else
                    res = BGSCreatedObjectManager_AddArmorEnchantment(BGSCreatedObjectManager_pInstance, &arr);

                BaseExtraList* raw = (BaseExtraList*)MemoryManager_Allocate_0b9f0(0x20);
                outObj = (double*)raw;
                ExtraDataList* obj = (ExtraDataList*)(raw ? (char*)((ExtraDataList*)raw)->Construct() : nullptr);  // src: GUESS (medium) (new extra data list)

                uint16_t len = EnchantmentItem_GetCharge(res);
                obj->SetEnchantmentData((unsigned long long)res, len * 10, 0);

                PlayerCharacter* g = (PlayerCharacter*)g_pPlayer;
                g->AddObjectToContainer(form, obj, 1, 0);
            }
        }
    }
    return true;
}
