// name: GiftMenu::~GiftMenu  // src: COMMONLIB (vtable slot 0x0: ~GiftMenu() override)
// sub_140930f20: GiftMenu scalar deleting destructor
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char vtbl_141975538[];
extern "C" char* DAT_143230018;
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void SendHUDMessage_PopHUDMode(char* a);  // 1409350a0
extern "C" void UIBlurManager_DecrementBlurCount(char* a);  // 14098caa0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void IMenu_dtor_6ed80(void** self);  // 14116ed80
extern "C" void crt_global_delete(__int64 aw1);  // 141177a80

namespace {
struct Arr58 {
    void* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t pad14;
    __forceinline ~Arr58() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    }
};

struct GFxVal30 {
    void* p0;
    uint32_t type;
    uint32_t padC;
    int* p10;
    uint64_t pad18;
    uint64_t pad20;
    __forceinline ~GFxVal30() {
        if ((unsigned char)(type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, p10);
            p0 = nullptr;
        }
    }
};

struct IMenuBase {
    void* vtbl;
    char pad8[0x28];
    __forceinline ~IMenuBase() {
        IMenu_dtor_6ed80(&vtbl);
    }
};

struct GiftMenu : IMenuBase {
    GFxVal30 val30;
    Arr58 arr58;
    __forceinline ~GiftMenu() {
        vtbl = vtbl_141975538;
        SendHUDMessage_PopHUDMode("InventoryMode");
        UIBlurManager_DecrementBlurCount(g_pUIBlurManager);
    }
};
}

extern "C" void* sub_140930f20(GiftMenu* self, unsigned int flags) {
    self->GiftMenu::~GiftMenu();
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* heap = GMemory_pGlobalHeap;
            heap->vtbl->Free(heap, self);
            return self;
        }
        ((void (*)(void*, uint64_t))crt_global_delete)(self, 0x80);
    }
    return self;
}
