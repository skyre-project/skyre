// HUDMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HUDMenu.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with HUDMenu.cpp.
#include "polymorphic_object.h"
#include "types/IMenu.h"
#include "types/HUDMenu.h"
#include <windows.h>
#include "types/ControlMap.h"
#include "global_names.h"  // global names
extern "C" char DAT_141976708[];
extern "C" char DAT_141976758[];
extern "C" char DAT_141976770[];
extern "C" char DAT_1419766f0[];
extern "C" char DAT_141929610[];
extern "C" char* DAT_143204b30;
extern "C" ControlMap* DAT_1431a5690;
extern "C" char DAT_1432566a3;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void BSTEventSource_UnregisterSink_74b50(void* a, void* b);  // 140774b50
extern "C" void BSTEventSource_BSRemoteGamepadEvent_UnregisterSink(void* a, void* b);  // 14093d020

// sub_140933000  name: HUDMenu::~HUDMenu  // src: FO4_PDB (order: between 140932540 and 140933180; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 314, here 374)
// HUDMenu-style destructor: resets vtables, releases handler array, unregisters sinks, tail-calls base dtor sub_14116ed80.
void HUDMenu::Destruct() {
    SKD_FN(140933000);
    // Vtables are set to the derived-class values first so virtual calls made below dispatch correctly.
    (*(void**)this) = HUDMenu_vftable;
    (*(void**)((char*)(this) + 0x30)) = HUDMenu_vftable_BSTEventSink;
    (*(void**)&static_cast<BSTEventSinkT<BSRemoteGamepadEvent>&>(*(this))) = HUDMenu_vftable_BSTEventSink_2;

    unsigned int count = this->objects.size;  // src: GUESS (high)
    void** it = count ? (void**)this->objects.data : 0;  // src: GUESS (medium)
    void** begin = (void**)this->objects.data;  // src: GUESS (medium)
    void** handlerBase = begin;  // src: GUESS (low)
    void** end = count ? (void**)((char*)begin + 8 * count) : 0;  // src: GUESS (medium)
    if (it != end) {
        // Call the first virtual slot (release) on each live object in the array.
        do {
            if (*it) {
                char* obj = (char*)*it;  // src: GUESS (medium)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
            }
            ++it;
        } while (it != end);
        handlerBase = (void**)this->objects.data;
    }
    if (handlerBase) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->objects);
        this->objects.size = 0;
    }

    BSTEventSource_BSRemoteGamepadEvent_UnregisterSink(g_Main_ctor_ptr + 0x98, &static_cast<BSTEventSinkT<BSRemoteGamepadEvent>&>(*this));
    BSTEventSource_UnregisterSink_74b50(&ControlMap_pInstance->sinks, &static_cast<BSTEventSinkT<UserEventEnabledEvent>&>(*this));
    g_HUDMenu_dtor_33000_flag = 0;

    // Bit 6 of the flags at +0x80 gates release of the GFx value at +0x78.
    if ((this->root.type >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(this->root.objectInterface, (char*)&this->root, (int*)this->root.value);
        this->root.objectInterface = 0;
    }
    if (this->objects.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->objects);
        this->objects.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->objects.size);
    BSTArrayHeapAllocator_dtor(&this->objects);

    (*(void**)&static_cast<BSTEventSinkT<BSRemoteGamepadEvent>&>(*(this))) = BSTEventSink_BSRemoteGamepadEvent_vftable;
    (*(void**)((char*)(this) + 0x30)) = BSTEventSink_UserEventEnabledEvent_vftable;
    this->IMenu::Destruct();
}
