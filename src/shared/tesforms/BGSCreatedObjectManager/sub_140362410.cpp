// name: PlayerCreatePotion_Execute  // src: EXE (script command table entry 142087370 "PlayerCreatePotion": its execute function)
// Script command handler: collects up to 3 items into a temporary array and dispatches them to the player/UI manager.
#include "types/ActorValueOwner.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct AlchemyItem;
struct EffectSetting;
struct TESForm;

namespace {
// Struct_140362410_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140362410_item {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140362410_item) == 0x1B, "Struct_140362410_item layout");
}

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" void EffectItem_dtor(void* a1);  // 140148380
extern "C" void TESForm_IsCreated(TESForm* a);  // 1401e6010
extern "C" unsigned int AddEffectToArray(void* self, EffectSetting* a2, float a3, int a4);  // 14036cb20
extern "C" void BGSCreatedObjectManager_AddPotion(void* self, void* a2, void* a3);  // 14063f270
extern "C" void BGSCreatedObjectManager_IncrementRef(void* self, AlchemyItem* obj);  // 14063f540
extern "C" void BGSCreatedObjectManager_DecrementRef(void* owner, AlchemyItem* form);  // 14063f650
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" char* DAT_143230778;
extern "C" char* DAT_14219e588;

namespace {
struct ArrayAllocBase {
    char* data;
    void* unk8;
    __forceinline ArrayAllocBase() {
        BSTArrayHeapAllocator_ctor(this);
    }
    __forceinline ~ArrayAllocBase() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct ArraySizeBase {
    unsigned int size;
    unsigned int pad;
    __forceinline ArraySizeBase() {
        BSTArrayBase_ctor(this);
    }
    __forceinline ~ArraySizeBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

// Temporary array of 0x28-byte items; destructor releases each element then the buffer.
struct TempItemArray : ArrayAllocBase, ArraySizeBase {
    __forceinline TempItemArray() {}
    __forceinline ~TempItemArray() {
        unsigned int count = size;
        char* ptr = data;
        if (ptr) {
            if (count) {
                uintptr_t n = count;
                do {
                    EffectItem_dtor(ptr);
                    ptr += 0x28;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_140362410(SCRIPT_PARAMETER* params /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* targetRef /* src: GUESS (low) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, void** outItem /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */) {
    // splitlocal_fix: retail stack record rsp+0x58..0x70 {v15 +0x0, v16 +0x8, v17 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v15[0x8 + 0x20];
    using slf_v15_t0 = void*;
    slf_v15_t0& item0 = *reinterpret_cast<slf_v15_t0*>(slf_v15 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v15_t0) <= 0x8, "splitlocal_fix: v15 overruns its retail slot");
    using slf_v15_t1 = void*;
    slf_v15_t1& item1 = *reinterpret_cast<slf_v15_t1*>(slf_v15 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v15_t1) <= 0x8, "splitlocal_fix: v16 overruns its retail slot");
    using slf_v15_t2 = void*;
    slf_v15_t2& item2 = *reinterpret_cast<slf_v15_t2*>(slf_v15 + 0x8 + 0x10);  // src: GUESS (low)
    static_assert(sizeof(slf_v15_t2) <= 0x8, "splitlocal_fix: v17 overruns its retail slot");
    item0 = nullptr;
    item1 = nullptr;
    item2 = nullptr;
    *outItem = nullptr;

    // Parse script parameters; the three out-slots receive up to three item refs.
    if (!Script_ParseParameters((char*)params, (char*)data, off, targetRef, (long long)sourceRef, script, (char*)ctx, &item0, &item1, &item2))
        return false;

    TempItemArray arr;

    ActorValueOwner* uiMgr = (ActorValueOwner*)(g_pPlayer + 0xB8);  // src: GUESS (low)
    float skillLevelA = uiMgr->GetActorValue(0x10);  // src: GUESS (low)
    ActorValueOwner* uiMgr2 = (ActorValueOwner*)(g_pPlayer + 0xB8);  // src: GUESS (low)
    float skillLevelB = uiMgr2->GetActorValue(0x10);  // src: GUESS (low)
    int roundedF2 = (int)(long long)skillLevelB + 1;  // src: GUESS (low)

    if (item0)
        AddEffectToArray(&arr, (EffectSetting*)item0, skillLevelA, roundedF2);
    if (item1)
        AddEffectToArray(&arr, (EffectSetting*)item1, skillLevelA, roundedF2);
    if (item2)
        AddEffectToArray(&arr, (EffectSetting*)item2, skillLevelA, roundedF2);

    if (arr.size) {
        outItem = nullptr;
        BGSCreatedObjectManager_AddPotion(BGSCreatedObjectManager_pInstance, &outItem, &arr);
        // Hand the created item to the player/UI manager, then release the creation ref.
        PlayerCharacter* player = (PlayerCharacter*)g_pPlayer;  // src: GUESS (medium)
        ((void (*)(char*, void**, int, int, long long))(*(const PlayerCharacter_vtbl**)(player))->AddObjectToContainer)((char*)player, outItem, 0, 1, 0);
        BGSCreatedObjectManager_IncrementRef(BGSCreatedObjectManager_pInstance, (AlchemyItem*)outItem);
        Struct_140362410_item* item = (Struct_140362410_item*)outItem;  // src: GUESS (medium)
        if (item) {
            typedef bool (*CheckFn)(char*);
            if (((CheckFn)TESForm_IsCreated)((char*)item) && item->formType == 0x2E)
                BGSCreatedObjectManager_DecrementRef(BGSCreatedObjectManager_pInstance, (AlchemyItem*)item);
        }
    }

    return true;
}
