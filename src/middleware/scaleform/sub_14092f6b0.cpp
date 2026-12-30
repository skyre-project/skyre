// name: GiftMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
// sub_14092f6b0: registers 10 Scaleform callbacks (PlaySound, UpdateItem3D, etc.) on the processor in rdx
#include "types/GMemoryHeap.h"
#include "types/GiftMenu.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_GStr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GStr_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860

extern "C" void PlayMenuAcceptSound(void* self);  // 140991e00
extern "C" void GiftMenu_UpdateItem3D(void* self);  // 14092f9b0
extern "C" void GiftMenu_RequestItemCardInfo(void* self);  // 14092fa10
extern "C" void UIMessageQueue_AddMessage_On_2fb00();  // 14092fb00
extern "C" void GiftMenu_ItemSelect(char* a1);  // 14092fb30
extern "C" void sub_14092fd70();
extern "C" void MenuConfirm_SetTrue();  // 140905d10
extern "C" void MenuConfirm_SetFalse();  // 140905d20
extern "C" void GiftMenu_ZoomItemModel(void* self);  // 14092fd90
extern "C" long long GiftMenu_QuantitySliderOpen(char* self);  // 14092ff80

extern "C" char str_14184ce08[];
extern "C" char str_14196f488[];
extern "C" char str_14196f498[];
extern "C" char str_14196f4b0[];
extern "C" char str_14196f4c0[];
extern "C" char str_141971b18[];
extern "C" char str_14196f4e8[];
extern "C" char str_14196f500[];
extern "C" char str_14196f518[];
extern "C" char str_14196f528[];

extern "C" GMemoryHeap* DAT_143275ae0;

namespace {

struct GStr {
    void* ptr;
    __forceinline GStr(const char* s) {
        GString_ctor_fc860(&ptr, s);
    }
    __forceinline ~GStr() {
        uintptr_t p = (uintptr_t)ptr & ~(uintptr_t)3;
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_GStr_p*)p)->unk08[0], -1) == 1) {
            GMemoryHeap* heap = GMemory_pGlobalHeap;
            heap->vtbl->Free(heap, (void*)p);
        }
    }
};

struct CallbackProcessor {
    virtual void v0();
    virtual void Process(const GStr& name, void* fn);
};

}  // namespace

extern "C" void sub_14092f6b0(GiftMenu* self, CallbackProcessor* processor /* src: GUESS (medium) */) {
    processor->Process(GStr(str_PlaySound), (void*)PlayMenuAcceptSound);
    processor->Process(GStr(str_UpdateItem3D), (void*)GiftMenu_UpdateItem3D);
    processor->Process(GStr(str_RequestItemCardInfo), (void*)GiftMenu_RequestItemCardInfo);
    processor->Process(GStr(str_CloseMenu), (void*)UIMessageQueue_AddMessage_On_2fb00);
    processor->Process(GStr(str_ItemSelect), (void*)GiftMenu_ItemSelect);
    processor->Process(GStr(str_DisabledItemSelect), (void*)sub_14092fd70);
    processor->Process(GStr(str_StartMouseRotation), (void*)MenuConfirm_SetTrue);
    processor->Process(GStr(str_StopMouseRotation), (void*)MenuConfirm_SetFalse);
    processor->Process(GStr(str_ZoomItemModel), (void*)GiftMenu_ZoomItemModel);
    processor->Process(GStr(str_QuantitySliderOpen), (void*)GiftMenu_QuantitySliderOpen);
}
