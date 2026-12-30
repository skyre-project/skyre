// MenuModeChangeListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MenuModeChangeListener.h
#include "types/MenuModeChangeListener.h"
#include "types/MemoryManager.h"
#include "types/_A0x64c0a5c9__MenuModeChangeListener.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "skd.h"
#include "types/InterfaceStrings.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_1405e80d0_formA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e80d0_formA {
    unsigned char _pad_0[0x30];
    unsigned char soundCategory[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e80d0_formA) == 0x38, "Struct_1405e80d0_formA layout");
}
namespace {
// Struct_1405e80d0_formB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e80d0_formB {
    unsigned char _pad_0[0x30];
    unsigned char soundCategory[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e80d0_formB) == 0x38, "Struct_1405e80d0_formB layout");
}
// Opaque_1405e80d0_cacheSlotCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e80d0_cacheSlotCopy;
namespace {
// Struct_1405e80d0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405e80d0_ctx {
    void* menuName;                        // 00  src: GUESS (medium)
    char isOpening;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1405e80d0_ctx) == 0x10, "Struct_1405e80d0_ctx layout");
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();
extern "C" void sub_140ccb0a0(void* a, void* b);
extern "C" unsigned int BSAudioUtil_ClampFadeTimeSeconds(float x);
struct MemoryManager;
extern "C" char* InitPointerHolder(void* a, void* b);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" bool UI_GetMenuOpen_69530(void* self, void* p2);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
extern "C" void BSSoundCategoryHandle_Pause(void* a, unsigned short v);
extern "C" void BSSoundCategoryHandle_UnPause(void* a, unsigned short v);
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile long DAT_1432119b8;
extern "C" float DAT_1420b4b08;
extern "C" float DAT_1420b4b20;
extern "C" unsigned int DAT_1420b4b98;
extern "C" unsigned int DAT_1420b4bb0;

// sub_1405e80d0  name: MenuModeChangeListener::ProcessEvent  // src: COMMONLIB (BSTEventSink<MenuModeChangeEvent>::ProcessEvent, slot 1 of vtable 1418fd5f0 by the exe's RTTI)
// sub_1405e80d0: gated cache-slot init/teardown on a1+8 with paired sub-object updates; returns 0.
BSEventNotifyControl MenuModeChangeListener::ProcessEvent(void* ctx__p) {
    SKD_FN(1405e80d0);
    _A0x64c0a5c9__MenuModeChangeListener* slotOwner /* src: GUESS (medium) */ = (_A0x64c0a5c9__MenuModeChangeListener*)this;
    Struct_1405e80d0_ctx* ctx /* src: GUESS (medium) */ = (Struct_1405e80d0_ctx*)ctx__p;
    char* formPtr;  // src: GUESS (low)
    char* newObj;  // src: GUESS (medium)
    Opaque_1405e80d0_cacheSlotCopy* cacheSlotCopy;  // src: GUESS (medium)
    char onBufA[8];  // src: GUESS (low)
    char offBufA[8];  // src: GUESS (low)
    char offBufB[16];  // src: GUESS (low)
    unsigned short onValue;  // src: GUESS (low)
    unsigned short offValue;  // src: GUESS (low)
    unsigned int flagWord;  // src: GUESS (low)
    Opaque_1405e80d0_cacheSlotCopy* oldObj;  // src: GUESS (medium)
    Struct_1405e80d0_formA* formA;  // src: GUESS (medium)
    Struct_1405e80d0_formB* formB;  // src: GUESS (medium)
    // Gate: skip unless the global gate passes and ctx's form is not one of the excluded singletons.
    if (!UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->dialogueMenu) || (formPtr = (char*)ctx->menuName,
                                                                                    formPtr != g_pInterfaceStrings->barterMenu.data && formPtr != g_pInterfaceStrings->containerMenu.data && formPtr != g_pInterfaceStrings->giftMenu.data && formPtr != g_pInterfaceStrings->trainingMenu.data)) {
        formA = (Struct_1405e80d0_formA*)BGSDefaultObjectManager_GetDefaultObject(0x8b);
        formB = (Struct_1405e80d0_formB*)BGSDefaultObjectManager_GetDefaultObject(0x8c);
        if (ctx->isOpening) {
            // Activate branch: create the cache object on first use, then push values to both forms.
            if (!slotOwner->menuModeScope) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                newObj = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, 0);
                cacheSlotCopy = (Opaque_1405e80d0_cacheSlotCopy*)newObj;
                if (newObj)
                    _InterlockedIncrement(&g_MenuModeChangeListener_ProcessEvent_int);
                slotOwner->menuModeScope = newObj;
            }
            onValue = BSAudioUtil_ClampFadeTimeSeconds(fMenuModeFadeOutTime_Audio);
            if (formA) {
                InitPointerHolder(&cacheSlotCopy, &formA->soundCategory);
                BSSoundCategoryHandle_Pause(&cacheSlotCopy, onValue);
            }
            if (formB) {
                InitPointerHolder(onBufA, &formB->soundCategory);
                BSSoundCategoryHandle_Pause(onBufA, 0);
            }
            flagWord = uAudioThreadSleepTimeMenuMode_Audio;
        } else {
            // Deactivate branch: push the off values and release the cache object if present.
            offValue = BSAudioUtil_ClampFadeTimeSeconds(fMenuModeFadeInTime_Audio);
            if (formA) {
                InitPointerHolder(offBufA, &formA->soundCategory);
                BSSoundCategoryHandle_UnPause(offBufA, offValue);
            }
            if (formB) {
                InitPointerHolder(offBufB, &formB->soundCategory);
                BSSoundCategoryHandle_UnPause(offBufB, 0);
            }
            oldObj = (Opaque_1405e80d0_cacheSlotCopy*)*(char**)&slotOwner->menuModeScope;
            if (oldObj) {
                _InterlockedDecrement(&g_MenuModeChangeListener_ProcessEvent_int);
                operator_delete_sized(oldObj, 1);
                slotOwner->menuModeScope = nullptr;
            }
            flagWord = uAudioThreadSleepTimeGameMode_Audio;
        }
        {
            unsigned long long audio = BSAudioManager_GetSingleton_ca610();
            sub_140ccb0a0((char*)audio, (char*)(unsigned long long)flagWord);
        }
    }
    return BSEventNotifyControl::kContinue;
}
