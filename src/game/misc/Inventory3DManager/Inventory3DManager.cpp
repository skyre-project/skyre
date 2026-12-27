// Inventory3DManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Inventory3DManager.h
#include "types/_enums.h"
#include "types/NiAVObject.h"
#include "types/NiUpdateData.h"
#include "types/UI3DSceneManager.h"
#include "polymorphic_object.h"
#include "types/Struct_14093e620.h"
#include "types/Struct_14093e5a0.h"
#include "types/InputEvent.h"
#include "types/TESModel.h"
#include "types/TESBoundObject.h"
#include "types/UserEvents.h"
#include "types/NewInventoryMenuItemLoadTask.h"
#include "types/MemoryManager.h"
#include "types/TESObjectREFR.h"
#include "types/Inventory3DManager.h"
#include <stddef.h>
#include <intrin.h>
#include "types/TESModelTextureSwap.h"
#include "types/TESForm.h"
#include "types/NiNode.h"
#include <math.h>
#include "types/NiRefObject.h"
#include "types/Struct_1407e16e0.h"
#include "types/Struct_1402cdb80.h"
#include "skd_ints.h"
#include "types/Struct_140228200.h"
#include "types/InventoryEntryData.h"
#include "types/NiSwitchNode.h"
#include "types/BSFadeNode.h"
#include "types/NiObject.h"
#include <windows.h>
#include "types/BaseExtraList.h"
#include "types/ExtraDataList.h"
#include "types/TESObjectWEAP.h"
#include "types/TESObjectBOOK.h"

namespace {
// Struct_14093d990_g_pPlayer: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14093d990_g_pPlayer {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
}

namespace {
// Struct_14093e360_models_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14093e360_models_el {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    unsigned char _pad_18[0x8];         // 18
};
}

namespace {
// Struct_14093e430_ptr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14093e430_ptr {
    unsigned char _pad_0[0x78];
    float unk78;  // 78
};
}

namespace {
// Struct_14093ec80_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14093ec80_table_el {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    unsigned char _pad_18[0x8];         // 18
};
}

namespace {
}

namespace {
// Struct_14093f730_refCountedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093f730_refCountedObj {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14093f730_refCountedObj) == 0x10, "Struct_14093f730_refCountedObj layout");
}

namespace {
// Struct_14093dae0_list_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093dae0_list_el {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_14093dae0_list_el) == 0x20, "Struct_14093dae0_list_el layout");
}

namespace {
// Struct_14093dae0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093dae0_item {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_14093dae0_item) == 0x10, "Struct_14093dae0_item layout");
}

namespace {
// Struct_14093e1c0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093e1c0_refObj {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14093e1c0_refObj) == 0x10, "Struct_14093e1c0_refObj layout");
}
struct IOManager;
struct MenuControls;
struct PlayerControls;
struct UI3DSceneManager;

// Opaque_14093d990_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14093d990_unusedArg3;

namespace {
}

namespace {
// Struct_14093e1c0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093e1c0_entry {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_14093e1c0_entry) == 0xF8, "Struct_14093e1c0_entry layout");
}

namespace {
}
extern "C" void* MenuControls_RegisterHandler(void* a, char* b);  // 14095f4b0
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/TESObject.h"
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" UI3DSceneManager* DAT_143230a00;
extern "C" int DAT_1433363c4;
extern "C" int DAT_1433363c8;
extern "C" float DAT_1420bad30;
extern "C" float DAT_1420bad48;
extern "C" float DAT_1420bad60;
extern "C" float DAT_1420bad78;
extern "C" float DAT_1420bad90;
extern "C" float DAT_1420bada8;
extern "C" float DAT_1420badc0;
extern "C" float DAT_1420badd8;
extern "C" float DAT_141974188;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_143230778[];
extern "C" MenuControls* DAT_1431dfd78;
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" long long UI3DSceneManager_DrawUIElements(void* a, unsigned int b, int c, int d);  // 1409899c0
extern "C" int DAT_1420d69d4;
extern "C" unsigned int DAT_143275610;
extern "C" void Inventory3DManager_UnloadInventoryItem(char* a);  // 14093e1c0
extern "C" void Inventory3DManager_UnloadModel(char* a, char* b);  // 14093eb20
extern "C" char TESForm_IsCreated(char* a);  // 1401e6010
struct ProcessLists;
extern "C" void BGSCreatedObjectManager_DecrementRef(long long param_1, long long* param_2);  // 14063f650
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" long long MenuControls_UnregisterHandler(void* a, void* b);  // 14095f580
extern "C" char DAT_1421a4278[];
extern "C" unsigned DAT_1421a4280[];
extern "C" int DAT_1421a4270;
extern "C" int DAT_1421a426c;
extern "C" long long DAT_14219e588;
namespace {
struct LockGuard {
    void* l;
    LockGuard(void* p) : l(p) { BSReadWriteLock_LockForWrite((volatile unsigned long*)p); }
    ~LockGuard() { BSReadWriteLock_UnlockForWrite((char*)l); }
};
}
extern "C" unsigned char DAT_143257cd8;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char* sub_14093e6b0(char* a1, TESForm* a2);
extern "C" void ExtraDataList_SetCount(char* p, int a);  // 140160760
extern "C" void ProcessLists_KillInterfaceTempEffects(ProcessLists* self);  // 140785240
extern "C" void Inventory3DManager_SetupItemForDisplay(char* a1, char* a2, char* a3);  // 14093ec80
extern "C" unsigned char BSModelDB_GetCached(char* p, void** slot);  // 140fc93d0
extern "C" void TESModelTextureSwap_SwapTextures(TESModelTextureSwap* a, NiNode* b);  // 1401ed800
extern "C" void ExtraDataList_DuplicateExtraListForContainer(char* list, char* a3);  // 14015a520
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void BSQueuedResourceCollectionBase_ctor_c8380(void* p, int a, int b);  // 140fc8380
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" void BSTSmartPointer_NewInventoryMenuItemLoadTask_assign(char** slot, void* task);  // 14093f670
extern "C" void QueuedFile_QueueMe(void* p);  // 140fc7a60
extern "C" void NiPointer_Release_9adc0(void* p);  // 14019adc0
extern "C" void MemSwapViaTemp(void* dst, void* src, void* tmp, unsigned size);  // 140ce0f40
extern "C" unsigned char byte_1420bad18;
extern "C" void* qword_14219e570;
extern "C" char DAT_14180b9f8[];
extern "C" char DAT_14180ba98[];
extern "C" char DAT_141977920[];
extern "C" char DAT_1419779c0[];
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" IOManager* DAT_14331f570;
extern "C" ProcessLists* DAT_14219e570;
extern "C" void BaseExtraList_RemoveAll(char* self, unsigned char flag);  // 140156a90
extern "C" unsigned long long IOManager_TryCancelTask(long long* param_1, long long* param_2, void* param_3);  // 140fc2f60
extern "C" bool sub_140cf97b0(char* self);
extern "C" UserEvents* DAT_1432048d0;
extern "C" void* DAT_143204b30;
extern "C" float DAT_1420bae68;
extern "C" float DAT_14327560c;
extern "C" void* DAT_141b5c730;
extern "C" float DAT_1420bae80;
extern "C" PlayerControls* DAT_1431a5698;
extern "C" void PlayerControls_ProcessLookInput(void* rcx, float* rdx);  // 1407aeba0
extern "C" void ExtraDataList_dtor_57470(void*);  // 140157470
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c
extern "C" void sub_14093f8d0(void* p, int z, unsigned int n);
extern "C" char DAT_1419778d8[];
extern "C" char DAT_1418f02e0[];
extern "C" Inventory3DManager* DAT_1432309f8;
namespace {
struct Entry {
    uint8_t* ptr0;
    uint64_t unk08;
    uint8_t* ptr10;
    uint64_t unk18;
};

struct SmallArray {
    int32_t cap;
    int32_t pad;
    union {
        Entry* heap;
        Entry local[1];
    };

    __forceinline Entry* data() {
        return (cap < 0) ? local : heap;
    }
};
}
namespace {
// Struct_14093e360_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093e360_node {
    unsigned char _pad_0[0xA0];
    unsigned int unkA0;  // A0
};
static_assert(sizeof(Struct_14093e360_node) == 0xA4, "Struct_14093e360_node layout");
}
extern "C" unsigned DAT_14331c458;
extern "C" unsigned DAT_14331c45c;
extern "C" unsigned DAT_14331c460;
extern "C" char DAT_1420ced98[];
namespace {
struct Transform36 {
    uint32_t data[9];
};

struct Entry32 {
    uint64_t pad0;
    uint64_t pad8;
    char* ptr;
    uint64_t pad18;
};
}
namespace {
struct Entry_14093e430 {
    uint64_t pad0;
    uint64_t pad1;
    char* ptr;
    uint64_t pad3;
};
}
struct BGSMenuDisplayObject;
struct NiNode;
struct TESForm;
namespace {
// Struct_14093eb20_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093eb20_resolved {
    unsigned char _pad_0[0x120];
    char* unk120;  // 120
    unsigned char _pad_128[0xD8];
    char* unk200;  // 200
};
static_assert(sizeof(Struct_14093eb20_resolved) == 0x208, "Struct_14093eb20_resolved layout");
}
namespace {
// Struct_14093eb20_ownerBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093eb20_ownerBase {
    unsigned char _pad_0[0x109];
    unsigned char unk109;  // 109
    unsigned char _pad_10A[0x6];
};
static_assert(sizeof(Struct_14093eb20_ownerBase) == 0x110, "Struct_14093eb20_ownerBase layout");
}
namespace {
// Struct_14093eb20_req: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14093eb20_req {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14093eb20_req) == 0x20, "Struct_14093eb20_req layout");
}
extern "C" BGSMenuDisplayObject* BGSMenuDisplayObject_GetFormAsMenuDisplayObject(TESForm* p);
extern "C" unsigned long UI3DSceneManager_DetachChild_8ac60(UI3DSceneManager* rcx, NiNode* rdx, int r8);
extern "C" unsigned long sub_140eec430(void* p);
extern "C" void ExtraDataList_LockedReset(void* self, unsigned char b);
namespace {
// Struct_14093e6b0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093e6b0_base {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x105];
    long long unk120;  // 120
    unsigned char _pad_128[0xD8];
    long long unk200;  // 200
};
static_assert(sizeof(Struct_14093e6b0_base) == 0x208, "Struct_14093e6b0_base layout");
}

// sub_14093d990  name: Inventory3DManager::Begin3D  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14093d990: init render-target/aspect data on object, allocate 0xA0 sub-object, tail-call sub_14095f4b0.
void* Inventory3DManager::Begin3D(unsigned handle /* src: GUESS (medium) */) {
    SKD_FN(14093d990);
    Struct_1407e16e0* unusedArg1;  // src: GUESS (low)
    Struct_1402cdb80* unusedArg2;  // src: GUESS (low)
    Opaque_14093d990_unusedArg3* unusedArg3;  // src: GUESS (low)
    this->currentLightScheme = handle;
    UI3DSceneManager_pInstance->PushLightScheme(handle);
    float scaleX = fInventory3DItemPosX_Interface;  // src: GUESS (low)
    float scaleY = fInventory3DItemPosY_Interface;  // src: GUESS (low)
    float scaleZ = fInventory3DItemPosZ_Interface;  // src: GUESS (low)
    float scaleW = fInventory3DItemPosScale_Interface;  // src: GUESS (low)
    // Wide vs. narrow aspect selects a different preset set.
    if ((float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_33 / (float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_34 > kFloat_1p333333) {
        scaleX = fInventory3DItemPosXWide_Interface;
        scaleY = fInventory3DItemPosYWide_Interface;
        scaleZ = fInventory3DItemPosZWide_Interface;
        scaleW = fInventory3DItemPosScaleWide_Interface;
    }
    this->itemPos.x = scaleX;
    this->itemPos.y = scaleY;
    this->itemPos.z = scaleZ;
    this->itemScale = scaleW;
    *(int*)&this->itemPosCopy.x = *(int*)&this->itemPos.x;
    *(int*)&this->itemPosCopy.y = *(int*)&this->itemPos.y;
    *(int*)&this->itemPosCopy.z = *(int*)&this->itemPos.z;
    *(int*)&this->itemScaleCopy = *(int*)&this->itemScale;
    // One-time init guard for the memory manager (state 2 = done).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    TESObjectREFR* subObject = (TESObjectREFR*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, false);  // src: GUESS (medium)
    if (subObject)
        subObject = subObject->Construct(unusedArg1, unusedArg2, (Opaque_1402dd7d0_handleArg4*)unusedArg3);
    this->tempRef = subObject;  // attached sub-object, stored at +0x38
    ((TESForm*)subObject)->SetTemporary();
    this->tempRef->SetOwner((TESForm*)((Struct_14093d990_g_pPlayer*)(*(char**)g_pPlayer))->unk40);
    *(u64*)&this->zoomDistance = 0;  // src: GUESS (confidence: medium) (read off the code: member u64)
    *(char*)&this->enableUserInput = 1;
    return MenuControls_RegisterHandler(g_pMenuControls, (char*)this);
}

// sub_14093dae0  name: Inventory3DManager::Render  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14093dae0: post-update hook; conditional sub_140ee0930 call, then tail-call sub_1409899c0.
long long Inventory3DManager::Render() {
    SKD_FN(14093dae0);
    Struct_14093dae0_item* item = (Struct_14093dae0_item*)this->loadTask;  // src: GUESS (low)
    if (item && item->unk0C == 5)
        this->FinishItemLoadTask();
    this->UpdateZoom();
    g_Inventory3DManager_Render_int = 0;  // busy flag cleared around the update
    if (!this->loadTask && this->loadedModelCount) {
        Struct_14093dae0_list_el* list;  // src: GUESS (low)
        NiUpdateData update;
        update.time = (float)appTimer * 0.001f;  // the timer counts milliseconds
        update.flags = 1;  // the controllers as well: what moves in the model
        if (this->loadedModels.unk00 < 0)
            list = (Struct_14093dae0_list_el*)&this->loadedModels.unk08;
        else
            list = (Struct_14093dae0_list_el*)this->loadedModels.unk08;
        unsigned int count = this->loadedModelCount;  // src: GUESS (medium)
        NiAVObject_Update((void**)list[(size_t)(count - 1)].unk10, &update);
    }
    g_Inventory3DManager_Render_int = 1;
    return UI3DSceneManager_DrawUIElements(UI3DSceneManager_pInstance, this->currentLightScheme, 0, 0);
}

// sub_14093dba0  name: Inventory3DManager::End3D  // src: COMMONLIB (CommonLibSSE-po3)
// Tears down a1's entry array and slot table, then tail-calls sub_14095f580.
long long Inventory3DManager::End3D() {
    SKD_FN(14093dba0);
    this->UnloadInventoryItem();
    char* entry;  // src: GUESS (medium) iterator over entry array start
    if (this->loadedModelCount) {
        entry = (char*)&this->loadedModels.unk08;
        if (this->loadedModels.unk00 >= 0)
            entry = (char*)this->loadedModels.unk08;
    } else {
        entry = 0;
    }
    unsigned long long count;  // src: GUESS (medium) entry count
    for (;;) {
        count = this->loadedModelCount;
        char* end;  // src: GUESS (medium) one past last entry
        if ((unsigned)count) {
            char* base = (char*)&this->loadedModels.unk08;  // src: GUESS (medium) inline or heap storage
            if (this->loadedModels.unk00 >= 0)
                base = (char*)this->loadedModels.unk08;
            end = base + 0x20 * count;
        } else {
            end = 0;
        }
        if (entry == end)
            break;
        Inventory3DManager_UnloadModel((char*)this, entry);
        entry += 0x20;
    }
    int flags = this->loadedModels.unk00;  // src: GUESS (medium) storage mode, negative = heap
    char** slots = (char**)&this->loadedModels.unk08;  // src: GUESS (medium) slot table
    char* data = (char*)&this->loadedModels.unk08;  // src: GUESS (medium) storage pointer
    if (flags >= 0)
        data = *slots;
    if (data) {
        if (flags >= 0)
            slots = (char**)*slots;
        if ((unsigned)count) {
            u64 remaining = this->loadedModelCount;  // src: GUESS (medium) slots left to release
            do {
                NiRefObject* refCount = (NiRefObject*)slots[2];  // src: GUESS (medium) refcounted handle
                if (refCount && _InterlockedExchangeAdd((volatile long*)&refCount->_refCount, -1) == 1)
                    refCount->DeleteThis();
                char* form = slots[0];  // src: GUESS (low) form pointer in slot
                if (form && TESForm_IsCreated(form) && form[0x1a] == 0x2e)
                    BGSCreatedObjectManager_DecrementRef(BGSCreatedObjectManager_pInstance, (long long*)form);
                slots += 4;
                --remaining;
            } while (remaining);
        }
        this->loadedModelCount = 0;
    }
    unsigned outKey;  // src: GUESS (low) out parameter of sub_1402f60c0
    unsigned* rec = this->tempRef->GetHandle(&outKey);  // src: GUESS (low) record lookup result
    if (*rec) {
        LockGuard lg(BSPointerHandleManager_5_HandleManagerLock);
        unsigned formIndex = *rec & 0xFFFFF;  // src: GUESS (low) index part of key
        unsigned typeBits = *rec & 0x3F00000;  // src: GUESS (low) type bits of key
        unsigned* slot = &BSPointerHandleManager_5_HandleEntries[4 * formIndex];  // src: GUESS (low) slot in table
        unsigned slotVal = *slot;  // src: GUESS (low) slot word
        if ((slotVal & 0x4000000) != 0 && (slotVal & 0x3F00000) == typeBits) {
            *slot = slotVal & 0xFBFFFFFF;
            *(unsigned*)(*((char**)slot + 1) + 8) &= 0x3FFu;
            NiRefObject* ptr = (NiRefObject*)*(volatile long**)((char**)slot + 1);  // src: GUESS (low) refcounted pointer in slot
            if (ptr) {
                *((char**)slot + 1) = 0;
                if (((_InterlockedExchangeAdd((volatile long*)&ptr->_refCount, -1) - 1) & 0x3FF) == 0)
                    ptr->DeleteThis();
            }
            unsigned newIndex;  // src: GUESS (low) index written into slot
            if (g_BSPointerHandleManager_GetHandle_int_2 == -1) {
                g_BSPointerHandleManager_GetHandle_int = formIndex;
                newIndex = formIndex & 0xFFFFF;
            } else {
                unsigned* prevSlot = &BSPointerHandleManager_5_HandleEntries[4 * g_BSPointerHandleManager_GetHandle_int_2];  // src: GUESS (low) previous head slot
                newIndex = formIndex & 0xFFFFF;
                *prevSlot &= 0xFFF00000;
                *prevSlot |= formIndex & 0xFFFFF;
            }
            *slot &= 0xFFF00000;
            *slot |= newIndex;
            g_BSPointerHandleManager_GetHandle_int_2 = formIndex;
        }
    }
    this->tempRef = nullptr;
    UI3DSceneManager_pInstance->PopLightScheme(this->currentLightScheme);
    this->currentLightScheme = 0;
    g_Inventory3DManager_flag = 0;
    return MenuControls_UnregisterHandler(g_pMenuControls, this);
}

namespace item_models {

const unsigned int kNone = 0xFFFFFFFF;
const unsigned int kHidden = 1;  // src: COMMONLIB (NiAVObject::Flag)

struct LoadedModel {  // LoadedInventoryModel; src: COMMONLIB
    TESForm* item;
    TESForm* model;
    NiAVObject* node;
    float boundRadius;
};
static_assert(sizeof(LoadedModel) == 0x20, "retail layout");

// The first seven stand in the manager itself.
__forceinline LoadedModel* Models(Inventory3DManager* manager) {
    const bool isAllocated = manager->loadedModels.unk00 >= 0;
    return isAllocated ? (LoadedModel*)manager->loadedModels.unk08 : (LoadedModel*)&manager->loadedModels.unk08;
}

__forceinline unsigned int FindModel(Inventory3DManager* manager, const TESForm* model, unsigned int numLoaded) {
    unsigned int found = kNone;
    for (unsigned int i = 0; i < numLoaded && found == kNone; ++i)
        if (Models(manager)[i].model == model)
            found = i;
    return found;
}

// A spell, a shout or a magic effect has a model, but is no thing that could lie around.
__forceinline bool IsMagic(const TESForm* form) {
    const unsigned char type = (unsigned char)form->formType;
    return type == (unsigned char)FormType::kSpell || type == (unsigned char)FormType::kShout || type == (unsigned char)FormType::kMagicEffect;
}

// The manager's own reference stands for the item that is shown.
__forceinline TESObjectREFR* PrepareReference(Inventory3DManager* manager, TESForm* model) {
    ExtraDataList_SetCount((char*)&manager->tempRef->extraList, 100);
    TESObjectREFR* const reference = manager->tempRef;
    reference->SetObjectReference((TESBoundObject*)model);
    return reference;
}

struct LoadTask {  // NewInventoryMenuItemLoadTask
    void* vtbl;
    unsigned char _pad_8[0x30];
    void* resourcesVtbl;
    unsigned char _pad_40[0x18];
    unsigned int capacity;
    unsigned char _pad_5C[0x14];
    unsigned int size;
    unsigned char _pad_74[4];
    TESForm* item;
    TESForm* model;
    TESObjectREFR* reference;

    static __forceinline LoadTask* Of(void* task) { return (LoadTask*)task; }
    static __forceinline LoadTask* New(TESForm* item, TESForm* model, TESObjectREFR* reference) {
        LoadTask* const task = (LoadTask*)MemoryManager_Allocate_0b9f0(sizeof(LoadTask));
        if (!task)
            return nullptr;
        BSQueuedResourceCollectionBase_ctor_c8380(task, 3, 0);
        task->vtbl = BSQueuedResourceCollection_BSResource_EntryDB_BSModelDB_DBTraits_1_vftable;
        task->resourcesVtbl = BSQueuedResourceCollection_BSResource_EntryDB_BSModelDB_DBTraits_1_vftable_BSResource_IEntryDB_PostFlushNotify;
        task->capacity = 0x80000000;  // has a place of its own
        BSTArrayBase_ctor((char*)&task->size);
        task->vtbl = NewInventoryMenuItemLoadTask_vftable;
        task->resourcesVtbl = NewInventoryMenuItemLoadTask_vftable_BSResource_IEntryDB_PostFlushNotify;
        task->item = item;
        task->model = model;
        task->reference = reference;
        return task;
    }
};
static_assert(sizeof(LoadTask) == 0x90 && offsetof(LoadTask, item) == 0x78, "retail layout");

struct CachedModel {
    void* entry;
    __forceinline CachedModel() : entry(nullptr) {}
    __forceinline ~CachedModel() { NiPointer_Release_9adc0(&entry); }
};

__forceinline void ShowCopy(Inventory3DManager* manager, TESForm* form, TESForm* model, TESObjectREFR* reference, char* extra) {
    NiAVObject* const copy = ((TESBoundObject*)model)->Clone3D_4A(reference);
    void* holder = copy;
    if (copy)
        _InterlockedIncrement((volatile long*)&copy->_refCount);
    TESModel* const wanted = reference ? (TESModel*)reference->GetTESModel() : nullptr;
    TESModelTextureSwap* const textures = wanted ? (TESModelTextureSwap*)wanted->GetAsModelTextureSwap() : nullptr;
    if (textures)
        TESModelTextureSwap_SwapTextures(textures, (NiNode*)copy);
    manager->AddLoadedModel(form, model, &holder);
    Inventory3DManager_SetupItemForDisplay((char*)manager, (char*)form, extra);
    if (copy && _InterlockedExchangeAdd((volatile long*)&copy->_refCount, -1) == 1)
        copy->DeleteThis();
}

__forceinline void LoadInBackground(Inventory3DManager* manager, TESForm* form, TESForm* model, TESObjectREFR* reference, char* extra) {
    if (extra && !IsMagic(form))
        ExtraDataList_DuplicateExtraListForContainer((char*)&manager->originalExtra, extra);
    BSTSmartPointer_NewInventoryMenuItemLoadTask_assign((char**)&manager->loadTask, LoadTask::New(form, model, reference));
    QueuedFile_QueueMe(manager->loadTask);
}

}  // namespace item_models

// sub_14093de00  name: Inventory3DManager::LoadInventoryItem  // src: COMMONLIB (CommonLibSSE-po3)
// Shows an item in the inventory. If its model is loaded it is shown at once: the one on display stays, another one of the list trades places with it.
// Otherwise the model is taken from the cache, or a task loads it in the background.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned Inventory3DManager::LoadInventoryItem(TESForm* form /* src: GUESS (medium) */, char* extra /* src: GUESS (medium) */) {
    SKD_FN(14093de00);
    using namespace item_models;
    const TagScope tag(0x46);
    if (!bShowInventory3D_Interface || !form) return tag.old;
    if (this->loadTask && LoadTask::Of(this->loadTask)->item == form) return tag.old;  // is on its way

    TESForm* const model = (TESForm*)sub_14093e6b0((char*)this, form);
    TESObjectREFR* const reference = this->tempRef && !IsMagic(form) ? PrepareReference(this, model) : nullptr;
    if (!model) return tag.old;

    const unsigned int numLoaded = this->loadedModelCount;
    const unsigned int found = FindModel(this, model, numLoaded);
    if (found != kNone) {
        const LoadedModel* const models = Models(this);
        const bool isShown = models[numLoaded - 1].node == models[found].node && !(Models(this)[found].node->flags & kHidden);
        if (isShown) {
            ProcessLists_KillInterfaceTempEffects((ProcessLists*)qword_14219e570);
            Inventory3DManager_SetupItemForDisplay((char*)this, (char*)form, extra);
            return tag.old;
        }
    }

    Inventory3DManager_UnloadInventoryItem((char*)this);
    if (found != kNone) {
        Models(this)[found].node->flags &= ~kHidden;
        char temporary[40];
        MemSwapViaTemp(&Models(this)[found], &Models(this)[this->loadedModelCount - 1], temporary, sizeof(LoadedModel));
        Inventory3DManager_SetupItemForDisplay((char*)this, (char*)form, extra);
        return tag.old;
    }
    char* const path = ((TESObject*)model)->GetModelFileName(reference);
    CachedModel cached;
    if (BSModelDB_GetCached(path, (void**)&cached.entry))
        ShowCopy(this, form, model, reference, extra);
    else
        LoadInBackground(this, form, model, reference, extra);
    return tag.old;
}

// sub_14093e1c0  name: Inventory3DManager::UnloadInventoryItem  // src: COMMONLIB (CommonLibSSE-po3)
unsigned int Inventory3DManager::UnloadInventoryItem() {
    SKD_FN(14093e1c0);
    NewInventoryMenuItemLoadTask* job = this->loadTask;  // src: GUESS (medium) (passed to ProcessJob as the job)
    if (job) {
        IOManager_TryCancelTask((long long*)pIOManager, (long long*)job, 0);  // BSTaskManager::ProcessJob
        Struct_14093e1c0_refObj* refObj = (Struct_14093e1c0_refObj*)this->loadTask;  // src: GUESS (medium) (refcounted object, vtbl slot 0 is release)
        if (refObj) {
            this->loadTask = nullptr;
            // refcount at +8; last reference drops the object
            if (_InterlockedExchangeAdd((volatile long*)&refObj->unk08, -1) == 1)
                ((PolymorphicObject*)refObj)->DeletingDtor(1);
        }
    } else if (this->loadedModelCount) {
        char* entryBase = (char*)&this->loadedModels.unk08;  // src: GUESS (medium) (inline array base)
        if (this->loadedModels.unk00 >= 0)
            entryBase = (char*)this->loadedModels.unk08;  // heap-allocated array pointer
        unsigned long long lastIdx = (unsigned long long)(unsigned int)((int)this->loadedModelCount - 1);  // src: GUESS (medium) (last entry index)
        Struct_14093e1c0_entry* entry = (Struct_14093e1c0_entry*)*(char**)(entryBase + (lastIdx << 5) + 0x10);  // src: GUESS (medium) (entry object)
        entry->unkF4 |= 1u;
    }
    BSReadWriteLock_LockForWrite((volatile unsigned long*)&this->originalExtra._lock);  // BSReadWriteLock::LockForWrite
    BaseExtraList_RemoveAll((char*)&this->originalExtra, 1);  // BaseExtraList::RemoveAll
    if ((unsigned long long)this != 0xFFFFFFFFFFFFFFA8ULL)
        BSReadWriteLock_UnlockForWrite((char*)&this->originalExtra._lock);  // BSReadWriteLock::UnlockForWrite
    return ((unsigned int (*)(void* p))ProcessLists_KillInterfaceTempEffects)(ProcessLists_pInstance);  // Inventory3DManager::ReleaseAllItemRefs
}

// sub_14093e530  name: Inventory3DManager::CanProcess  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of MenuEventHandler; 15 of 15 other functions with a known name in this slot have it)
bool Inventory3DManager::IsObjectDisplayable(int* obj /* src: GUESS (low) */) {
    SKD_FN(14093e530);
    bool result = false;  // src: GUESS (medium) (default return value)
    if (*((char*)&this->enableUserInput)) {
        UserEvents* globals = g_pUserEvents;  // src: GUESS (low) (global singleton base)
        void* vtblObj = ((InputEvent*)obj)->QUserEvent();  // src: GUESS (low) (object returned by vtable slot 0x10)
        if (*(long long*)vtblObj == (long long)globals->rotate.data)
            return true;
        // MenuBase::IsGamepadActive gates the second check
        if (obj[3] == 1 && !sub_140cf97b0((char*)g_Main_ctor_ptr))
            return true;
    }
    return result;
}

// sub_14093e5a0  name: Inventory3DManager::ProcessThumbstick  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of MenuEventHandler; CommonLib's name; its number is 0x3: this build has two more slots here, the order follows from the event types the functions read)
// sub_14093e5a0: builds a perpendicular 2D vector from (a2+0x28, a2+0x2c) scaled by a global and calls sub_14093f1c0; returns 1.
char Inventory3DManager::ProcessThumbstick(Struct_14093e5a0* src /* src: GUESS (medium) */) {
    SKD_FN(14093e5a0);
    Inventory3DManager* out /* src: GUESS (low) */ = this;
    float scale = fInventory3DItemRotSpeed_Interface * g_TweenMenuCameraState_Update_float;  // src: GUESS (medium)
    float x, y;  // src: GUESS (medium)
    // Rotate the (0x28, 0x2c) pair by 90 degrees, zeroing the component along the dominant axis.
    if (fabsf(src->unk28) <= fabsf(src->unk2C)) {
        x = 0.0f;
        y = -(src->unk2C * scale);
    } else {
        y = 0.0f;
        x = -(src->unk28 * scale);
    }
    float perp[2];  // src: GUESS (medium)
    perp[0] = x;
    perp[1] = y;
    // Hand the rotated pair to the setter (Inventory3DManager::RotateModel per known names).
    out->RotateModel(perp);
    return 1;
}

// sub_14093e620  name: Inventory3DManager::ProcessMouseMove  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of MenuEventHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// sub_14093e620: if guard byte set, scale two int fields at +0x28/+0x2c into a float pair, call two helpers, return true
char Inventory3DManager::ProcessMouseMove(Struct_14093e620* mouseDelta /* src: GUESS (low) */) {
    SKD_FN(14093e620);
    // splitlocal_fix: retail stack record rsp+0x40..0x48 {v4 +0x0, v5 +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v4[0x0 + 0x10];
    using slf_v4_t0 = float;
    slf_v4_t0& scaledX = *reinterpret_cast<slf_v4_t0*>(slf_v4 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v4_t0) <= 0x4, "splitlocal_fix: v4 overruns its retail slot");
    using slf_v4_t1 = float;
    slf_v4_t1& scaledY = *reinterpret_cast<slf_v4_t1*>(slf_v4 + 0x0 + 0x4);  // src: GUESS (medium)
    static_assert(sizeof(slf_v4_t1) <= 0x4, "splitlocal_fix: v5 overruns its retail slot");
    if (!(g_Inventory3DManager_flag))
        return 0;
    float scale = fInventory3DItemRotMouseSpeed_Interface * g_TweenMenuCameraState_Update_float;  // src: GUESS (medium)
    scaledX = -((float)mouseDelta->unk28 * scale);
    scaledY = (float)mouseDelta->unk2C * scale;
    PlayerControls_ProcessLookInput(PlayerControls_pInstance, &scaledX);
    this->RotateModel(&scaledX);
    return 1;
}

// sub_14093f730  name: Inventory3DManager::~Inventory3DManager  // src: COMMONLIB (vtable slot 0x0: ~Inventory3DManager() override)
Inventory3DManager* Inventory3DManager::DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(14093f730);
    Inventory3DManager* self /* src: GUESS (high) */ = this;
    *(void**)self = Inventory3DManager_vftable;
    // Refcounted member at +0x158; the last release runs its virtual deleter (slot 0).
    Struct_14093f730_refCountedObj* refCountedObj = (Struct_14093f730_refCountedObj*)this->loadTask;  // src: GUESS (medium)
    if (refCountedObj && _InterlockedExchangeAdd((volatile long*)&refCountedObj->unk08, -1) == 1)
        ((PolymorphicObject*)refCountedObj)->DeletingDtor(1);
    // Inline buffer at +0x68 is used when the flag at +0x60 is non-negative, otherwise the heap pointer at +0x68.
    char* entryBuffer = (char*)&self->loadedModels.unk08;  // src: GUESS (medium)
    if (self->loadedModels.unk00 >= 0)
        entryBuffer = (char*)self->loadedModels.unk08;
    int* entryCount = (int*)&self->loadedModelCount;  // src: GUESS (low)
    if (entryBuffer) {
        // Release the entry range and its owned buffer, then reset the count.
        sub_14093f8d0(&self->loadedModels, 0, *entryCount);  // src: GUESS (low)  ReleaseEntryRange
        BSTSmallArrayHeapAllocatorCore_Deallocate((int*)&self->loadedModels);  // src: GUESS (low)  ReleaseOwnedBuffer
        *entryCount = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    ExtraDataList_dtor_57470(&self->originalExtra);  // src: GUESS (low)
    *(void**)self = MenuEventHandler_vftable;
    g_pInventory3DManager = 0;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized((char*)self, 0x168);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}

// sub_14093ddd0  name: Inventory3DManager::LoadInventoryItem  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14093ddd0: forwards list node elements (*a2 and *a2[1] if present) to sub_14093de00
void Inventory3DManager::LoadInventoryItem_14093ddd0(InventoryEntryData* inventoryEntryData) {
    SKD_FN(14093ddd0);
    if (inventoryEntryData) {
        Struct_140228200* next = (Struct_140228200*)inventoryEntryData->extraLists;
        if (next)
            this->LoadInventoryItem((TESForm*)inventoryEntryData->object, (char*)next->unk00);
        else
            this->LoadInventoryItem((TESForm*)inventoryEntryData->object, nullptr);
    }
}

// sub_14093e2a0  name: Inventory3DManager::ToggleItemZoom  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14093e2a0: starts or reverses a transition timer on the last active entry if eligible
bool Inventory3DManager::ToggleItemZoom() {
    SKD_FN(14093e2a0);
    if (!this->enableUserInput || this->startedZoom || this->loadedModelCount == 0) {
        return false;
    }

    SmallArray* arr = (SmallArray*)&this->loadedModels.unk00;
    uint32_t idx = this->loadedModelCount - 1;

    if ((arr->data()[idx].ptr10[0xF4] & 1) != 0) {
        return false;
    }

    if (arr->data()[idx].ptr0[0x1A] == 0x1F) {
        return false;
    }

    float val = this->zoomProgress;
    if (val == 0.0f) {
        this->zoomDistance = 1.0f;
        this->startedZoom = true;
        return true;
    }

    if (val == 1.0f) {
        this->zoomDistance = -1.0f;
        this->startedZoom = true;
        return true;
    }

    return false;
}

// sub_14093e360  name: Inventory3DManager::GetModelTranslate  // src: FO4_PDB (?GetModelTranslate@Inventory3DManager@@QEBA?AVNiPoint3@@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 3.3)
// sub_14093e360: world position (+0xa0) of the last loaded inventory model, the zero point without one (a book opens from there)
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
unsigned* Inventory3DManager::GetModelTranslate(unsigned* out /* src: GUESS (high) point */) {
    SKD_FN(14093e360);
    if (this->loadTask == nullptr && this->loadedModelCount != 0) {
        char* models = (char*)&this->loadedModels.unk08;  // src: GUESS (medium) small array of 0x20-byte loaded models, inline when +0x60 is negative
        if (this->loadedModels.unk00 >= 0)
            models = *(char**)models;
        unsigned last = this->loadedModelCount - 1;  // src: GUESS (high)
        Struct_14093e360_node* node = (Struct_14093e360_node*)((Struct_14093e360_models_el*)models)[(unsigned long long)last].unk10;  // src: GUESS (medium) 3D of the last model
        unsigned* p = &node->unkA0;
        out[0] = p[0];
        out[1] = p[1];
        out[2] = p[2];
    } else {
        out[0] = NiPoint3_ZERO;
        out[1] = g_HighProcessData_ctor_float;
        out[2] = g_HighProcessData_ctor_float_2;
    }
    return out;
}

// sub_14093e3d0  name: Inventory3DManager::GetModelRotation  // src: FO4_PDB (?GetModelRotation@Inventory3DManager@@QEBA?AVNiMatrix3@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 3.9 above the next one)
// sub_14093e3d0: copies active 36-byte transform or identity transform into out-param
void* Inventory3DManager::GetModelRotation(void* out__p) {
    SKD_FN(14093e3d0);
    Transform36* out = (Transform36*)out__p;
    const Transform36* src;
    if (!this->loadTask && this->loadedModelCount) {
        Entry32* base = (Entry32*)&this->loadedModels.unk08;
        if (this->loadedModels.unk00 >= 0) {
            base = *(Entry32**)base;
        }
        src = (const Transform36*)(base[this->loadedModelCount - 1].ptr + 0x7C);
    } else {
        src = (const Transform36*)NiMatrix3_IDENTITY;
    }
    *out = *src;
    return out;
}

// sub_14093e430  name: Inventory3DManager::GetModelScale  // src: FO4_PDB (?GetModelScale@Inventory3DManager@@QEBAMXZ, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 5.1)
// sub_14093e430: returns float at +0x78 of the last entry (stride 0x20) in the small-array at +0x60/+0x68, or 1.0f
float Inventory3DManager::GetModelScale() {
    SKD_FN(14093e430);
    if (this->loadTask == nullptr) {
        uint32_t count = this->loadedModelCount;
        if (count != 0) {
            Entry_14093e430* base = this->loadedModels.unk00 < 0
                                        ? (Entry_14093e430*)(&this->loadedModels.unk08)
                                        : (Entry_14093e430*)this->loadedModels.unk08;
            return ((Struct_14093e430_ptr*)(base[count - 1].ptr))->unk78;
        }
    }
    return 1.0f;
}

// sub_14093eb20  name: Inventory3DManager::UnloadModel  // src: FO4_PDB (?UnloadModel@Inventory3DManager@@IEAAXAEAULoadedInventoryModel@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14093eb20: type-switch object resolve, flag clear, refcounted dispatch and release
__int64 Inventory3DManager::UnloadModel(void* req__p) {
    SKD_FN(14093eb20);
    Struct_14093eb20_req* req /* src: GUESS (low) */ = (Struct_14093eb20_req*)req__p;
    Struct_14093eb20_resolved* resolved = (Struct_14093eb20_resolved*)req->unk00;  // src: GUESS (medium) base form from req+0
    unsigned char formType = ((TESForm*)resolved)->formType;  // src: GUESS (medium) form type byte at +0x1a
    if (formType == 0x16 || formType == 0x77 || formType == 0x12) {
        BSFadeNode* handler = (BSFadeNode*)BGSMenuDisplayObject_GetFormAsMenuDisplayObject((TESForm*)req->unk00);  // src: GUESS (medium) [retyped handler -> BSFadeNode: GUESS (confidence: medium), read off the code]
        if (handler)
            resolved = (Struct_14093eb20_resolved*)handler->AsSwitchNode();
        else
            resolved = 0;
    } else if (formType == 0x29) {
        resolved = (Struct_14093eb20_resolved*)resolved->unk200;
    } else if (formType == 0x1b) {
        resolved = (Struct_14093eb20_resolved*)resolved->unk120;
    }

    NiObject* owner = (NiObject*)req->unk10;  // src: GUESS (medium) refcounted owner
    if (owner) {
        BSFadeNode* ownerBase = owner->AsFadeNode();  // src: GUESS (low)
        if (ownerBase)
            ownerBase->flags02 &= 0xef;  // clear flag bit
    }

    if (resolved) {
        unsigned char typeCode = ((TESForm*)req->unk00)->formType;  // src: GUESS (medium)
        TESObjectREFR* arg;  // src: GUESS (low)
        if (typeCode == 0x16 || typeCode == 0x77 || typeCode == 0x12) {
            arg = 0;
        } else {
            if (typeCode == 0x1b)
                goto LABEL_22;
            ((TESObjectREFR*)(*(void**)&this->tempRef))->SetObjectReference((TESBoundObject*)resolved);
            arg = (TESObjectREFR*)*(void**)&this->tempRef;
        }
        ((TESObject*)resolved)->UnClone3D(arg);
    }
LABEL_22:
    UI3DSceneManager_DetachChild_8ac60(UI3DSceneManager_pInstance, (NiNode*)req->unk10, req->unk18);

    NiObject* rcPtr = (NiObject*)req->unk10;  // src: GUESS (medium) refcount holder copy
    if (rcPtr)
        _InterlockedIncrement((volatile long*)&rcPtr->_refCount);
    __int64 ret = sub_140eec430(&rcPtr);  // src: GUESS (low) return value of the bind call

    NiObject* rcCopy = rcPtr;  // src: GUESS (medium)
    if (rcPtr) {
        ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&rcPtr->_refCount, 0xFFFFFFFF);  // src: GUESS (low) refcount after decrement
        if ((int)ret == 1)
            ret = ((__int64 (*)(__int64))(*(NiObject_vtbl**)rcCopy)->DeleteThis)((long long)rcCopy);
    }

    volatile long* rcOld = (volatile long*)req->unk10;  // src: GUESS (medium)
    if (rcOld) {
        req->unk10 = 0;
        if (_InterlockedExchangeAdd(rcOld + 2, 0xFFFFFFFF) == 1)
            return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)rcOld)->DeleteThis)(rcOld);
    }
    return ret;  // src: GUESS (low)
}

// sub_14093ec80  name: Inventory3DManager::SetupItemForDisplay  // src: LE_MAP (?SetupItemForDisplay@Inventory3DManager@@IAEXPAVTESForm@@PAVExtraDataList@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 4.8)
// sub_14093ec80: if table count != 0, fetch last entry; if valid, dispatch sub_1402f6180, sub_140242020, then sub_140160760(+0x70, 100).
void Inventory3DManager::SetupItemForDisplay(TESForm* item /* src: GUESS (low) */, BaseExtraList* target /* src: GUESS (low) */) {
    SKD_FN(14093ec80);
    if (this->loadedModelCount == 0)
        return;
    char* table = (char*)&this->loadedModels.unk08;  // src: GUESS (low)
    if (this->loadedModels.unk00 >= 0)
        table = *(char**)table;
    unsigned lastIndex = this->loadedModelCount - 1;  // src: GUESS (medium)
    BSFadeNode* entry = (BSFadeNode*)(((Struct_14093ec80_table_el*)table)[(unsigned long long)lastIndex].unk10);  // src: GUESS (medium)
    if (!entry)
        return;
    if (!item)
        return;
    TESObjectREFR* dispatcher = (TESObjectREFR*)*(char**)&this->tempRef;  // src: GUESS (low)
    if (!dispatcher)
        return;
    unsigned char formType = item->formType;  // src: GUESS (low)
    if (formType == 0x16 || formType == 0x77 || formType == 0x12)  // rejected form types
        return;
    BaseExtraList* slot = (BaseExtraList*)&this->originalExtra;  // src: GUESS (low)
    if (target)
        slot = target;
    dispatcher->AttachEnchantmentVisuals(entry, (TESBoundObject*)item, slot);
    ExtraDataList_LockedReset(&this->originalExtra, true);
    ExtraDataList* extra = (ExtraDataList*)&this->tempRef->extraList;  // src: GUESS (low)
    if (extra)
        extra->SetCount(100);
}

// sub_14093e4f0  name: Inventory3DManager::SetModelScreenPosition  // src: LE_MAP (?SetModelScreenPosition@Inventory3DManager@@QAEXABVNiPoint3@@M@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.9, 2.2 above the next one)
// sub_14093e4f0 (47 bytes, leaf): set the target triple (+0x20..+0x28, copied from a2) and the target scalar (+0x30,
// xmm2) and snap the current values to them (+0x14..+0x1c = the triple, +0x2c = the scalar).
// Retail: mov eax,[rdx]; mov [rcx+0x20],eax; .. ; movss [rcx+0x30],xmm2; then +0x20->+0x14, +0x24->+0x18, +0x28->+0x1c,
// +0x30->+0x2c. Returns the scalar's bits in eax (Hex-Rays `result`).
unsigned Inventory3DManager::SetModelScreenPosition(const unsigned* triple /* src: GUESS (medium) */, float scalar /* src: GUESS (medium) */) {
    SKD_FN(14093e4f0);
    *(unsigned int*)&this->itemPos.x = triple[0];
    *(unsigned int*)&this->itemPos.y = triple[1];
    *(unsigned int*)&this->itemPos.z = triple[2];
    this->itemScale = scalar;
    this->itemPosCopy.x = this->itemPos.x;
    this->itemPosCopy.y = this->itemPos.y;
    this->itemPosCopy.z = this->itemPos.z;
    unsigned bits = *(unsigned int*)&this->itemScale;  // src: GUESS (high) (scalar's bit pattern, returned)
    *(unsigned int*)&this->itemScaleCopy = bits;
    return bits;  // src: GUESS (low)
}

// sub_14093e6b0  name: Inventory3DManager::GetBoundObj  // src: FO4_PDB (?GetBoundObj@Inventory3DManager@@IEBAPEAVTESBoundObject@@PEAVTESForm@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.2, 3.2 above the next one)
// sub_14093e6b0: switch on byte at +0x1a of a2; dispatch to helper/vfunc or return a field/self.
TESForm* Inventory3DManager::GetBoundObj(TESForm* obj /* src: GUESS (medium) */) {
    SKD_FN(14093e6b0);
    TESForm* base = obj;  // src: GUESS (medium) byte-offset view of obj
    unsigned char typeByte = base->formType;  // src: GUESS (medium) form type byte at +0x1a
    void* typedComponent = 0;  // src: GUESS (medium) result of TESForm::GetTypedComponent
    switch (typeByte) {
    case 0x16:
    case 0x77:
    case 0x12:
        typedComponent = BGSMenuDisplayObject_GetFormAsMenuDisplayObject(obj);
        if (typedComponent)
            return (TESForm*)((*(long long (**)(void*))(*(char**)typedComponent + 0x20))(typedComponent));
        break;
    case 0x29:
        return (TESForm*)(((*(long long*)&((TESObjectWEAP*)base)->firstPersonModelObject)));
    case 0x1b:
        return (TESForm*)(((*(long long*)&((TESObjectBOOK*)base)->inventoryModel)));
    default:
        return obj;
    }
    return (TESForm*)typedComponent;
}
