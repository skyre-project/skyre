// UISaveLoadManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UISaveLoadManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with UISaveLoadManager.cpp.
#include "polymorphic_object.h"
#include "types/Struct_14098f170.h"
#include "types/bgs__saveload__Request.h"
#include "types/MemoryManager.h"
#include "types/UISaveLoadManager.h"
#include "types/BSUIMessageData.h"
#include <windows.h>
#include <stddef.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BGSSaveLoadManager.h"
#include "global_names.h"  // global names
#include "skd_ints.h"
namespace {
// Struct_14098f170_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098f170_ref {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14098f170_ref) == 0x10, "Struct_14098f170_ref layout");
}
struct BGSSaveLoadManager;
// Opaque_14098f170_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14098f170_unusedArg;
struct Provider;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14196f560[];
struct MemoryManager;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void GFxValue_ctor_75550(void*);  // 140575550
extern "C" void GFxValue_Release(void*);  // 140575960
extern "C" bgs__saveload__Request* BGSSaveLoadRequest_ctor(bgs__saveload__Request* self, int flags, int id);  // 140632b30
extern "C" void BGSSaveLoadManager_QueueRequest(BGSSaveLoadManager* global, void* pp);  // 1406259e0
extern "C" void MainMenu_FillCharacterList(char* self, Struct_14098f170* source);  // 14098f600
extern "C" void UISaveLoadManager_RequestSaveList(UISaveLoadManager* self, void* movieObject, int flag);  // 14098f910
extern "C" void UISaveLoadManager_PopulateEntryList(UISaveLoadManager* self, Struct_14098f170* movieObject);  // 14098fb90
struct BSScaleformExternalTexture;
struct NiTexture;
extern "C" long long BSScaleformExternalTexture_SetTexture(BSScaleformExternalTexture* a, NiTexture*);  // 14116f4f0
extern "C" void BSTextureDB_PurgeUnusedTextures(void* a);  // 140fd6590
extern "C" long long BGSSaveLoadManager_QueueSaveLoadTask(BGSSaveLoadManager* a, unsigned int b);  // 140625850
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890

// sub_14098f170  name: UISaveLoadManager::Menu_HandleUIResponse  // src: GUESS (confidence: medium) (switches on msg+0x20 kind, dispatches to menu handlers, shared by MainMenu and JournalMenu::ProcessM)
// sub_14098f170: switch on a2->+0x20 response kind; dispatches to handlers, returns handled flag.
char UISaveLoadManager::UISaveLoadManager_Menu_HandleUIResponse(BSUIMessageData* msg /* src: GUESS (medium) */, Struct_14098f170* target /* src: GUESS (low) */) {
    SKD_FN(14098f170);  // src: GUESS (confidence: low) (read off the code: target -> Struct_14098f170)
    char handled;  // src: GUESS (high)
    bgs__saveload__Request* handle;  // src: GUESS (medium)
    void* released;  // src: GUESS (medium)
    Opaque_14098f170_unusedArg* unusedArg;  // src: GUESS (low)
    // ONE FxResponseArgs<0> (retail rsp+38h): vtable (+0x0), GFxValue[1] (+0x8), count (+0x20);
    // sub_14117a9d0 reads the array and count through &fx (they were separate locals)
    struct {
        void* vtbl;
        char gfxArgs[24];
        int argCount;
    } fx;  // src: GUESS (medium)
    static_assert(offsetof(decltype(fx), gfxArgs) == 0x8 && offsetof(decltype(fx), argCount) == 0x20 && sizeof(fx) == 0x28,
                  "FxResponseArgs<0> layout");
    // splitlocal_fix: retail stack record rsp+0x78..0x90 {ref +0x0, alloc +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_rec[0x8 + 0x20];  // src: GUESS (low)
    using rec_t0 = void*;  // src: GUESS (low)
    rec_t0& ref = *reinterpret_cast<rec_t0*>(slf_rec + 0x8 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(rec_t0) <= 0x10, "splitlocal_fix: ref overruns its retail slot");
    using rec_t1 = void*;  // src: GUESS (low)
    rec_t1& alloc = *reinterpret_cast<rec_t1*>(slf_rec + 0x8 + 0x10);  // src: GUESS (medium)
    static_assert(sizeof(rec_t1) <= 0x8, "splitlocal_fix: alloc overruns its retail slot");
    switch ((*(int*)&msg->data)) {
    case 1:
    case 2:
    case 7:
    case 8:
    case 9:
    case 0xA:
    case 0xC:
        fx.vtbl = FxResponseArgs_0_vftable;
        EHVectorConstructorIterator(fx.gfxArgs, 0x18, 1, GFxValue_ctor_75550, GFxValue_Release);
        fx.argCount = 1;
        FxValue_AssignAndInvokeCall(target->movieView, msg->fixedStr.data, (Provider*)&fx, unusedArg);
        CRT_EHVectorDestructorIterator(fx.gfxArgs, 0x18, 1, GFxValue_Release);
        handled = 1;
        break;
    case 3:
        UISaveLoadManager_RequestSaveList(this, target, 0);
        handled = 1;
        break;
    case 4:
        UISaveLoadManager_PopulateEntryList(this, target);
        handled = 1;
        break;
    case 5:
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        handle = (bgs__saveload__Request*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
        alloc = handle;
        if (handle)
            handle = BGSSaveLoadRequest_ctor(handle, 0x50000008, 1);
        ref = handle;
        if (handle)
            _InterlockedIncrement((volatile long*)&handle->_refCount);
        BGSSaveLoadManager_QueueRequest(pSaveLoadManager, &ref);
        released = ref;
        if (!ref || _InterlockedExchangeAdd((volatile long*)((Struct_14098f170_ref*)ref)->refCount, -1) != 1) {
            handled = 1;
        } else {
            ((PolymorphicObject*)released)->DeletingDtor(1);
            handled = 1;
        }
        break;
    case 6:
        MainMenu_FillCharacterList((char*)this, target);
        handled = 1;
        break;
    default:
        handled = 0;
        break;
    }
    return handled;  // src: GUESS (low)
}

// sub_14098f390  name: UISaveLoadManager::Shutdown  // src: LE_MAP (matched by reading the code, confidence: high: clears screenshot, list and loading state from menu destructors; LE map places it just before ResetSaveList)
// sub_14098f390: reset object state at +0x30..+0x61, run init calls, release +0x30 if bit 6 of +0x38 set.
long long UISaveLoadManager::Reset() {
    SKD_FN(14098f390);
    BSScaleformExternalTexture_SetTexture((BSScaleformExternalTexture*)&this->screenshotTexture, 0);
    BSTextureDB_PurgeUnusedTextures(0);
    BGSSaveLoadManager_QueueSaveLoadTask(pSaveLoadManager, 0x10008000u);
    this->lastBatchUpdateTime = 0;
    this->nextSaveIndex = 0;
    this->loadingSaves = false;
    unsigned int v = this->entryList.type;
    s64 result = v >> 6;
    if (result & 1) {
        GFxValue_ObjectInterface_ObjectRelease(this->entryList.objectInterface, &this->entryList, (int*)this->entryList.value);
        this->entryList.objectInterface = 0;
    }
    this->entryList.type = 0;
    return result;
}
