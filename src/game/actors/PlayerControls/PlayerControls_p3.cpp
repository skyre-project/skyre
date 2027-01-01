// PlayerControls: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerControls.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with PlayerControls.cpp.
#include "types/ScriptEventSourceHolder.h"
#include "types/PlayerControls.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void BSTEventSource_MenuOpenCloseEvent_UnregisterSink(char* self, void* a2);  // 1403cd9e0
extern "C" void BSTEventSource_MenuModeChangeEvent_UnregisterSink(char* self, void* item);  // 1405ebbd0
extern "C" void BSTEventSource_UnregisterSink_45140(char* self, void* entry);  // 140645140
extern "C" void PlayerControls_UnregisterHandlers(void* self_);  // 1407b1000
extern "C" void BSTEventSource_TESFurnitureEvent_UnregisterSink(char* self, void* p);  // 1407b5680
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" char vtbl_14185ec08[];
extern "C" char vtbl_1418fd5d8[];
extern "C" char vtbl_14190d2a8[];
extern "C" char vtbl_141935058[];
extern "C" char vtbl_141935070[];
extern "C" char vtbl_141935088[];
extern "C" char vtbl_1419350a0[];
extern "C" char vtbl_1419350b8[];
extern "C" char* DAT_14219e5c0;
extern "C" PlayerControls* DAT_1431a5698;
extern "C" char* DAT_143204b30;
namespace {
struct ArrayMember {
    void* data;
    uint64_t pad;
    uint32_t size;
    uint32_t cap;

    __forceinline void Clear() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }

    __forceinline ~ArrayMember() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    }
};

struct BaseSinks {
    void* vt0;
    void* vt1;
    void* vt2;
    void* vt3;

    __forceinline ~BaseSinks() {
        vt3 = vtbl_141935058;
        PlayerControls_pInstance = nullptr;
        vt2 = vtbl_1418fd5d8;
        vt1 = vtbl_14185ec08;
        vt0 = vtbl_14190d2a8;
    }
};

struct Manager : BaseSinks {
    char pad20[0x38];
    ArrayMember arr58;
    ArrayMember arr70;
    ArrayMember arr88;
    char padA0[0xB0];
    ArrayMember arr150;

    __forceinline ~Manager() {
        vt0 = vtbl_141935070;
        vt1 = vtbl_141935088;
        vt2 = vtbl_1419350a0;
        vt3 = vtbl_1419350b8;

        PlayerControls_UnregisterHandlers(this);

        arr88.Clear();
        arr70.Clear();
        arr58.Clear();

        BSTEventSource_MenuModeChangeEvent_UnregisterSink(UI_pInstance + 0x60, &vt2);
        BSTEventSource_MenuOpenCloseEvent_UnregisterSink(UI_pInstance + 0x8, &vt1);
        BSTEventSource_UnregisterSink_45140(g_Main_ctor_ptr, this);
        // ScriptEventSourceHolder::GetSingleton()
        char* evSrc = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
        BSTEventSource_TESFurnitureEvent_UnregisterSink(evSrc + 0x528, &vt3);
    }
};
}

// sub_1407ad6e0  name: PlayerControls::~PlayerControls  // src: EXE (stores the vtables PlayerControls -> BSTEventSink<InputEvent *> into its object in this order (RTTI))
// Singleton event sink manager destructor
void PlayerControls::Destruct() {
    SKD_FN(1407ad6e0);
    ((Manager*)this)->Manager::~Manager();
}
