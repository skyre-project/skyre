// RaceSexMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RaceSexMenu.h
#include "types/MenuControls.h"
#include "types/IMenu.h"
#include "types/RaceSexMenu.h"
#include "types/MemoryManager.h"
#include "types/UIMessageQueue.h"
#include "types/NiObjectNET.h"
#include "types/PlayerCharacter.h"
#include "types/FixedStrings.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_140967950_unkD8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140967950_unkD8 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140967950_unkD8) == 0x30, "Struct_140967950_unkD8 layout");
}
struct MenuControls;

namespace {
// Struct_140967950_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140967950_handle {
    unsigned char _pad_0[0xD8];
    Struct_140967950_unkD8* fullName;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140967950_handle) == 0xE0, "Struct_140967950_handle layout");
}
extern "C" void TESCamera_ctor(char* a);  // 140558c80
extern "C" void AppResourceCaching_Resume();  // 14063bf70
extern "C" void MemoryManager_CompactCompactingStore(char* a);  // 140cdd740
extern "C" void Actor_GetSex(char* a);  // 140675bc0
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" void MemoryManager_CleanPools(char* a);  // 140cdd6b0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void sub_1403eaef0(void* p);
extern "C" void BSTArray_BGSHeadPart_BSTArrayHeapAllocator_dtor(void* p);  // 140390cf0
extern "C" void sub_140972570(void* p);
extern "C" void BSTArray_dtor_72740(void* p);  // 140972740
extern "C" char DAT_14197edb0[];
extern "C" char DAT_14197ee00[];
extern "C" char DAT_14197ed90[];
extern "C" unsigned long long DAT_143230778;
extern "C" char* DAT_1420af260;
extern "C" int DAT_1433363c4;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1418f02e0[];
extern "C" char DAT_1432584f8[];
extern "C" unsigned char DAT_143258470;
extern "C" MenuControls* DAT_1431dfd78;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void IAnimationGraphManagerHolder_SetGraphVariableBool(void* self, void* variableName, unsigned char value);  // 140553560
extern "C" bool IAnimationGraphManagerHolder_SetGraphVariable(void* self, void* graphVariableName, float value);  // 1405535a0
extern "C" __int64 RaceSexMenu_ReleasePreloadedAssets();  // 14096ada0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void TESCamera_dtor_58cf0(void* self);  // 140558cf0

// sub_140967950  name: RaceSexMenu::RaceSexMenu  // src: GUESS (confidence: high) (stores vtbl_14197edb0 (RTTI RaceSexMenu); ctor/dtor shape)
// RaceSexMenu::RaceSexMenu-style ctor: init fields, sub-objects, vtables, and once-guarded singleton calls.
RaceSexMenu* RaceSexMenu::Construct() {
    SKD_FN(140967950);
    Struct_140967950_handle* handle;  // src: GUESS (low) (sub-object id from DAT_143230778)
    char* expectedStr;  // src: GUESS (medium) (global string pointer DAT_1420af260)
    char* actualStr;  // src: GUESS (low) (result of vtable slot 5 on handle+0xD8)
    long long strDelta;  // src: GUESS (low) (offset from actualStr to expectedStr)
    int curChar;  // src: GUESS (low) (char read from actualStr)
    int diff;  // src: GUESS (low) (char difference, zero when equal)

    this->IMenu::Construct();  // src: GUESS (low)
    this->MenuEventHandler::_refCount = 0;
    *(short*)&this->registered = 0;
    *(void**)this = RaceSexMenu_vftable;
    *(void**)&static_cast<MenuEventHandler&>(*this) = RaceSexMenu_vftable_MenuEventHandler;
    EHVectorConstructorIterator(&this->headPartsByType[0], 0x18, 7, sub_1403eaef0, BSTArray_BGSHeadPart_BSTArrayHeapAllocator_dtor);  // src: GUESS (low)
    TESCamera_ctor((char*)&this->camera);  // src: GUESS (low)
    this->camera.__vftable = RaceSexCamera_vftable;
    *(unsigned long long*)&this->camera.unk38 = 0;
    *(int*)&this->camera.unk40 = 0;
    EHVectorConstructorIterator(&this->racesBySex[0], 0x18, 2, sub_140972570, BSTArray_dtor_72740);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor((char*)&this->unk170);  // src: GUESS (low)
    BSTArrayBase_ctor((char*)&this->unk170.size);  // src: GUESS (low)
    this->raceIndex = 0;
    *(int*)&this->lookAtOnGain = 0;
    *(short*)&this->unk19C = 0;
    this->unk19E = 1;
    this->isClosing = 0;
    *(int*)&this->unk1A2 = 0;
    AppResourceCaching_Resume();
    this->menuFlags = 0x709;
    this->inputContext = 3;
    this->depthPriority = 3;
    this->sex = ((int (*)(char*))Actor_GetSex)((char*)g_pPlayer);
    handle = (Struct_140967950_handle*)Actor_GetActorBase((char*)g_pPlayer);
    expectedStr = sPrisoner;
    actualStr = (*(char* (**)(char*))(handle->fullName)->unk28)((char*)&handle->fullName);
    strDelta = expectedStr - actualStr;
    // string compare: flag set when the two strings differ
    do {
        curChar = (unsigned char)actualStr[strDelta];
        diff = (unsigned char)*actualStr - curChar;
        if (diff)
            break;
        ++actualStr;
    } while (curChar);
    this->hasCustomName = diff != 0;
    *(float*)&this->unk194 = (float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_33;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_CleanPools((char*)&MemoryManager_Instance_cbuffer);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_CompactCompactingStore((char*)&MemoryManager_Instance_cbuffer);
    return this;  // src: GUESS (low)
}

// sub_140967b40  name: RaceSexMenu::~RaceSexMenu  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// RaceSexMenu ctor: sets vtables, initializes subobjects, registers handlers, tail-calls base init.
void RaceSexMenu::Construct_140967b40() {
    SKD_FN(140967b40);
    try {
        // first vtable at offset 0, second at 0x30 (the NiObjectNET-sized base subobject)
        *(void**)this = RaceSexMenu_vftable;
        *(void**)&static_cast<MenuEventHandler&>(*this) = RaceSexMenu_vftable_MenuEventHandler;
        ((void (*)(char* self))AppResourceCaching_Resume)((char*)this);
        // singleton lookup; the code uses it only as a raw byte base
        FixedStrings* singleton = FixedStrings_GetSingleton();  // src: GUESS (medium)
        IAnimationGraphManagerHolder_SetGraphVariableBool((char*)(*(PlayerCharacter**)&g_pPlayer) + 0x38, &singleton->isnpc, 0);
        IAnimationGraphManagerHolder_SetGraphVariable((char*)(*(PlayerCharacter**)&g_pPlayer) + 0x38, strLookAtOnGainC, this->lookAtOnGain);
        ((PlayerCharacter*)g_pPlayer)->actorState2.weaponState &= ~8u;
        g_pMenuControls->UnregisterHandler(&static_cast<MenuEventHandler&>(*this));
        (*(void (**)(void*, int))((char*)this->camera.__vftable + 8))(&this->camera, 0);
        RaceSexMenu_ReleasePreloadedAssets();
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->faderMenu, 3, 0);
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_CompactCompactingStore((char*)&MemoryManager_Instance_cbuffer);
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_CleanPools((char*)&MemoryManager_Instance_cbuffer);
        g_RaceSexMenu_flag_2 = 0;
        if (this->unk170.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->unk170);
            this->unk170.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->unk170.size);
        BSTArrayHeapAllocator_dtor(&this->unk170);
        CRT_EHVectorDestructorIterator(this->racesBySex, 0x18, 2, BSTArray_dtor_72740);
        this->camera.__vftable = RaceSexCamera_vftable;
        TESCamera_dtor_58cf0(&this->camera);
        CRT_EHVectorDestructorIterator(this->headPartsByType, 0x18, 7, (void (*)(void*))BSTArray_BGSHeadPart_BSTArrayHeapAllocator_dtor);
        *(void**)&static_cast<MenuEventHandler&>(*this) = MenuEventHandler_vftable;
    } catch (...) {
        throw;
    }
    this->IMenu::Destruct();
}
